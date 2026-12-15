// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003289c、FUN_000327ee、FUN_00022f08，读写参数对象字段，返回处理结果。
// 名称：FUN_000328c6
// 地址：0x328c6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000328c6(int param_1)

{
  FUN_0003289c(param_1 + 0xc);
  FUN_000327ee(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  FUN_00022f08(param_1);
  return param_1;
}
