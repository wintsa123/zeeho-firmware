// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b0ea、FUN_00022f08，读写参数对象字段。
// 名称：FUN_0002b11c
// 地址：0x2b11c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002b11c(int param_1)

{
  FUN_0002b0ea(param_1 + 0xc);
  FUN_00022f08(param_1 + 8);
  return;
}
