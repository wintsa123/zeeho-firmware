// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x000296ea、0x60c，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000296d6
// 地址：0x296d6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000296d6(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x608) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000296ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x60c));
  return;
}
