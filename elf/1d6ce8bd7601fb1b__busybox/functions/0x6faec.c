// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a4274，根据条件分支处理，包含循环遍历，使用常量 0x0006fafc。
// 名称：FUN_0006faec
// 地址：0x6faec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006faec(int param_1)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  piVar2 = &DAT_000a4274;
  do {
    iVar1 = *piVar2;
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
  } while (*(int *)(iVar1 + 8) != param_1);
                    /* WARNING: Could not recover jumptable at 0x0006fafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
