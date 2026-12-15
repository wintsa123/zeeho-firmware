// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x41966756，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41966744
// 地址：0x41966744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41966744(code *UNRECOVERED_JUMPTABLE,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)*param_2;
  if (iVar1 != 0) {
    iVar1 = iVar1 + 8;
  }
  iVar2 = *(int *)*param_3;
  if (iVar2 != 0) {
    iVar2 = iVar2 + 8;
  }
                    /* WARNING: Could not recover jumptable at 0x41966756. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,iVar2);
  return;
}
