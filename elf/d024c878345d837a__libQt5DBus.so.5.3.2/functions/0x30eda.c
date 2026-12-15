// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030e88、FUN_00022f08，读写参数对象字段，返回处理结果。
// 名称：FUN_00030eda
// 地址：0x30eda
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00030eda(int param_1)

{
  FUN_00030e88(param_1 + 0xc);
  FUN_00022f08(param_1 + 4);
  FUN_00022f08(param_1);
  return param_1;
}
