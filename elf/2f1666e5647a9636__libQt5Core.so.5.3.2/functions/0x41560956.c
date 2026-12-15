// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41570f20，读写参数对象字段，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_41560956
// 地址：0x41560956
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41560956(int *param_1,undefined4 param_2)

{
  FUN_41570f20();
                    /* WARNING: Could not recover jumptable at 0x41576500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1,param_2);
  return;
}
