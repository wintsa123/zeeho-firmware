// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：handler_clearQueue
// 地址：0x170c7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void handler_clearQueue(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x40));
  ecQueue_flush_complete(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x40));
  return;
}
