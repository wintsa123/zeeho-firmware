// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1dab8、FUN_41b1da2e、FUN_41b1d9e8、FUN_41ad6ade，读写参数对象字段，返回处理结果。
// 名称：FUN_41b1dace
// 地址：0x41b1dace
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1dace(int param_1)

{
  FUN_41b1dab8(*(undefined4 *)(param_1 + 0x10));
  FUN_41b1da2e(param_1 + 0xc);
  FUN_41b1d9e8(param_1 + 8);
  FUN_41ad6ade(param_1 + 4);
  return param_1;
}
