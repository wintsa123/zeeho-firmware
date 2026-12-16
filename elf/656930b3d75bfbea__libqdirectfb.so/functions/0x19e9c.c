// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00019eb8，反编译提示：通过 *param_1 + 100 处的函数指针间接调用。
// 名称：FUN_00019e9c
// 地址：0x19e9c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_00019e9c(int *param_1)

{
  (**(code **)(*param_1 + 100))();
  (**(code **)(*param_1 + 0x68))(param_1);
                    /* WARNING: Could not recover jumptable at 0x00019eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x6c))(param_1);
  return;
}
