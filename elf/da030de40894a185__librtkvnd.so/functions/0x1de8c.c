// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0001de8c
// 地址：0x1de8c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001de8c(void)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;

  FUN_0001c3a0("h5_conf_retrans_timeout_handler");
  if (DAT_00048ea4 != '\0') {
    bw_debug(stdout,"h5_conf_retrans_timeout_handler H5 is cleanuping, EXIT here!");
    return;
  }
  FUN_0001c3a0("Wait H5 Conf Resp timeout, %d times",DAT_00048e4c);
  if (DAT_00048e4c < 0x15e) {
    local_18 = CONCAT13(local_18._3_1_,0x14fc03);
    iVar1 = skb_alloc_and_init(0xf,&local_18,3);
    if (iVar1 == 0) {
      bw_debug(stdout,"skb_alloc_and_init fail!");
    }
    else {
      FUN_0001c3a0("H5: --->>>send conf req");
      h5_enqueue(iVar1);
      iVar1 = eventfd_write(DAT_00048eac,1);
      if (iVar1 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
      }
    }
    DAT_00048e4c = DAT_00048e4c + 1;
    return;
  }
  if (DAT_00048e20 != 2) {
    FUN_0001c3a0("rtk_notify_hw_h5_init_result %d",3);
    local_18 = 0xee03040e;
    local_14 = 0x3fc;
    iVar1 = skb_alloc_and_init(4,&local_18,6);
    if (iVar1 == 0) {
      bw_debug(stdout,"%s, rx_skb alloc fail!","rtk_notify_hw_h5_init_result");
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
      RtbQueueTail(DAT_00048e08,iVar1);
      pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    }
  }
  h5_stop_conf_retrans_timer();
  return;
}
