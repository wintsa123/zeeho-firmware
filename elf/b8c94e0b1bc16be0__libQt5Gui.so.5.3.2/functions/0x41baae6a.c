// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41baae10，读写参数对象字段，返回处理结果。
// 名称：FUN_41baae6a
// 地址：0x41baae6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41baae6a(int param_1)

{
  FUN_41baae10(param_1 + 0xc);
  return *(int *)(*(int *)(param_1 + 0xc) + 4) + -1;
}
