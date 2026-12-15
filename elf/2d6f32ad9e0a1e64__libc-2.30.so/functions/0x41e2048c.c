// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e25938，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41e2048c
// 地址：0x41e2048c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2048c(undefined4 param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41e25938();
  if (*(int *)(iVar1 + 0xb8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41e204aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(iVar1 + 0xb8) + 0x2394,param_3);
  return;
}
