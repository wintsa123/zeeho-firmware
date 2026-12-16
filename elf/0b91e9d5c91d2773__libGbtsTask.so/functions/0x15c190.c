// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrSchedTimerCancel、CsrSchedTimerSet、__stack_chk_fail，操作全局量 DAT_0015c2f9，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c190
// 地址：0x15c190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c190(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x28) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  uVar3 = CsrSchedTimerSet(*(undefined4 *)(param_1 + 0x24),&DAT_0015c2f9,0,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
