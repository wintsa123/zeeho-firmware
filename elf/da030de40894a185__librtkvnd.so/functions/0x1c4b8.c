// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0001c4b8
// 地址：0x1c4b8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001c4b8(void)

{
  FUN_0001c3a0("h5_wait_ct_baundrate_ready_timeout_handler");
  if (DAT_00048ea4 == '\0') {
    FUN_0001c3a0("No Controller retransfer, baudrate of controller ready");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
    RtbQueueTail(DAT_00048e08,DAT_00048e2c);
    pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    DAT_00048e2c = 0;
  }
  else {
    bw_debug(stdout,"h5_wait_controller_baudrate_ready_timeout_handler H5 is cleanuping, EXIT here!"
            );
    if (DAT_00048e2c != 0) {
      skb_free(&DAT_00048e2c);
      return;
    }
  }
  return;
}
