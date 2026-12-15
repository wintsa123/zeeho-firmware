// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00017a14、FUN_00033ffc、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017ac0
// 地址：0x17ac0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00017ac0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x80));
  iVar1 = FUN_00017a14(param_2,param_3);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    FUN_00033ffc(param_1,iVar1,0x40);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x80));
  return;
}
