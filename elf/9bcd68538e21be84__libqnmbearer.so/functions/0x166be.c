// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001668e、FUN_00012fc4，读写参数对象字段，返回处理结果。
// 名称：FUN_000166be
// 地址：0x166be
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_000166be(int param_1)

{
  FUN_0001668e(param_1 + 0x10);
  FUN_00012fc4(param_1 + 8);
  FUN_00012fc4(param_1 + 4);
  return param_1;
}
