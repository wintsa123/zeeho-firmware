// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00037708
// 地址：0x37708
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00037708(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  uVar1 = FUN_00036d80(param_1[7],param_2);
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
