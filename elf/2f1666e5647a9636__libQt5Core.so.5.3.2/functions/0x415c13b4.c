// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x415c13be，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_415c13b4
// 地址：0x415c13b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c13b4(code *UNRECOVERED_JUMPTABLE,undefined4 *param_2,undefined4 *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x415c13be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)*param_2,*(undefined4 *)*param_3);
  return;
}
