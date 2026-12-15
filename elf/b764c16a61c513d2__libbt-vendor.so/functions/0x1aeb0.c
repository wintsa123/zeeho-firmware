// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：hci_h5_cleanup
// 地址：0x1aeb0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void hci_h5_cleanup(void)

{
  FUN_00019070("hci_h5_cleanup");
  DAT_0003d38c = 1;
  h5_free_data_retrans_timer();
  h5_free_sync_retrans_timer();
  h5_free_conf_retrans_timer();
  h5_free_wait_controller_baudrate_ready_timer();
  h5_free_hw_init_ready_timer();
  if (DAT_0003d390 != '\0') {
    DAT_0003d390 = '\0';
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d33c);
    pthread_cond_signal((pthread_cond_t *)&DAT_0003d358);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d33c);
    pthread_join(DAT_0003d388,(void **)0x0);
  }
  if (DAT_0003d3b4 != '\0') {
    DAT_0003d3b4 = '\0';
    h5_retransfer_signal_event(0x200);
    pthread_join(DAT_0003d338,(void **)0x0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_0003d2f0);
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_0003d33c);
  pthread_cond_destroy((pthread_cond_t *)&DAT_0003d308);
  pthread_cond_destroy((pthread_cond_t *)&DAT_0003d358);
  RtbQueueFree(DAT_0003d29c);
  RtbQueueFree(DAT_0003d2a0);
  RtbQueueFree(DAT_0003d2a4);
  DAT_0003d394 = 0;
  DAT_0003d2cc = 0;
  return;
}
