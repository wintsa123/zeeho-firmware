// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419813f0、FUN_41981f92、FUN_41981f7c，读写参数对象字段，返回处理结果。
// 名称：FUN_41981484
// 地址：0x41981484
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41981484(int param_1)

{
  FUN_419813f0();
  FUN_41981f92(param_1 + 4);
  FUN_41981f7c(param_1);
  return param_1;
}
