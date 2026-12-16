// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e25938，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41e20464
// 地址：0x41e20464
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e20464(undefined4 param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41e25938();
  iVar1 = *(int *)(iVar1 + 0xb8);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x2394) = 2;
                    /* WARNING: Could not recover jumptable at 0x41e20486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1 + 0x2394,param_3);
  return;
}
