// 功能：调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00017ff4
// 地址：0x17ff4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017ff4(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return param_1;
}
