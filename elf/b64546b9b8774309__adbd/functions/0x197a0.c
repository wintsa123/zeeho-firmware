// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_000197a0
// 地址：0x197a0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000197a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e34d8);
  *param_1 = (int)&DAT_000e23bc;
  puVar1 = DAT_000e23c0;
  iVar2 = DAT_000e2410 + 1;
  param_1[2] = DAT_000e2410;
  DAT_000e2410 = iVar2;
  param_1[1] = (int)puVar1;
  *puVar1 = param_1;
  *(int **)(*param_1 + 4) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e34d8);
  return;
}
