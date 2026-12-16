// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aefca0、FUN_41af01fc、FUN_41ad6ade，读写参数对象字段，返回处理结果。
// 名称：FUN_41af02b8
// 地址：0x41af02b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41af02b8(int param_1)

{
  FUN_41aefca0();
  FUN_41af01fc();
  FUN_41ad6ade(param_1 + 8);
  return param_1;
}
