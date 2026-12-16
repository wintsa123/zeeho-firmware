// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000a63b2，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000a639e
// 地址：0xa639e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a639e(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe0) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000a63b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0xe4));
  return;
}
