// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_00486548、DAT_00478528，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002c16fc
// 地址：0x2c16fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002c16fc(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  bool bVar4;

  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  bVar4 = (int **)DAT_00478528 != &DAT_00478528;
  if (bVar4) {
    iVar3 = *DAT_00478528;
    DAT_00486560 = DAT_00486560 + -1;
    piVar1 = DAT_00478528;
    DAT_00478528 = (int *)*DAT_00478528;
  }
  else {
    iVar3 = extraout_r1;
    piVar1 = (int *)0x0;
  }
  if (bVar4) {
    *(int ***)(iVar3 + 4) = &DAT_00478528;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar1);
  }
  return;
}
