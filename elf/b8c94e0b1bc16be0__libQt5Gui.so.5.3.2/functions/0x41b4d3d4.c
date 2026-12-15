// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2d32e、FUN_41b2cde6，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4d3d4
// 地址：0x41b4d3d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4d3d4(int param_1,int param_2)

{
  FUN_41b2d32e();
  FUN_41b2cde6(param_1 + 4,param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return param_1;
}
