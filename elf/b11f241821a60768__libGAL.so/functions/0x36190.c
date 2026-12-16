// 功能：调用 pthread_mutex_unlock 释放互斥锁。
// 名称：gcoOS_ReleaseMutex
// 地址：0x36190
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_ReleaseMutex(undefined4 param_1,pthread_mutex_t *param_2)

{
  pthread_mutex_unlock(param_2);
  return 0;
}
