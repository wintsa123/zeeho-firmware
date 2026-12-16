// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：RtbQueueTail
// 地址：0x18e50
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbQueueTail(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  ListAddToTail(param_2,param_1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return;
}
