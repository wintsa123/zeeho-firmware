// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：eloop_unregister_read_sock
// 地址：0x1b134
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_unregister_read_sock(undefined4 param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000343e8);
  eloop_unregister_sock(param_1,0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000343e8);
  return;
}
