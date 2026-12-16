// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_00489268、DAT_00478714，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002efd14
// 地址：0x2efd14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002efd14(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  bool bVar4;

  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
  bVar4 = (int **)DAT_00478714 != &DAT_00478714;
  if (bVar4) {
    iVar3 = *DAT_00478714;
    DAT_00489280 = DAT_00489280 + -1;
    piVar1 = DAT_00478714;
    DAT_00478714 = (int *)*DAT_00478714;
  }
  else {
    iVar3 = extraout_r1;
    piVar1 = (int *)0x0;
  }
  if (bVar4) {
    *(int ***)(iVar3 + 4) = &DAT_00478714;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar1);
  }
  return;
}
