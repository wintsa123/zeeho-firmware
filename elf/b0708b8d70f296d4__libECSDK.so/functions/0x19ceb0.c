// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_001b146c、FUN_001b1494、FUN_0019cdbc，操作全局量 DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019ceb0
// 地址：0x19ceb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019ceb0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int __fd;
  undefined4 *puVar2;
  int iVar3;

  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)piVar1[7];
    __fd = piVar1[8];
    pthread_mutex_lock((pthread_mutex_t *)piVar1[3]);
    iVar3 = piVar1[4];
    piVar1[4] = 1;
    pthread_mutex_unlock((pthread_mutex_t *)piVar1[3]);
    if (iVar3 == 0) {
      FUN_001b146c(*piVar1);
    }
    else {
      if (*piVar1 != 0) {
        FUN_001b1494(piVar1);
      }
      FUN_0019cdbc(piVar1 + 3);
      (*DAT_003624e0)(*param_2);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_001989fc(*puVar2,__fd);
    }
    close(__fd);
  }
  *param_2 = 0;
  (*DAT_003624e0)(*param_1);
  *param_1 = 0;
  return;
}
