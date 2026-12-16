// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2caa8、FUN_41ad6ade，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4ceca
// 地址：0x41b4ceca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4ceca(int param_1)

{
  FUN_41b2caa8(param_1 + 4);
  FUN_41ad6ade(param_1);
  return param_1;
}
