// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c8b0、FUN_41b2c8e0、FUN_41b2cb4e、FUN_41b2cbe8、FUN_41b2cbaa，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2cc24
// 地址：0x41b2cc24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2cc24(int param_1)

{
  FUN_41b2c8b0(param_1 + 0x1c);
  FUN_41b2c8b0(param_1 + 0x18);
  FUN_41b2c8e0(param_1 + 0xc);
  FUN_41b2cb4e(param_1 + 8);
  FUN_41b2cbe8(param_1 + 4);
  FUN_41b2cbaa(param_1);
  return param_1;
}
