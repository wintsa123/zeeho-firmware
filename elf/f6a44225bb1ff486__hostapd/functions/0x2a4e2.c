// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a4f6、0x60c，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0002a4e2
// 地址：0x2a4e2
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a4e2(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x608) + 0x48);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002a4f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x60c));
  return;
}
