// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00074600
// 地址：0x74600
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074600(pthread_mutex_t *param_1)

{
  pthread_mutex_lock(param_1);
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  pthread_mutex_unlock(param_1);
  return;
}
