// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009863a、FUN_00080c24，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000974de
// 地址：0x974de
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000974de(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_0009863a(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_00080c24();
  }
                    /* WARNING: Could not recover jumptable at 0x000974ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
