// 功能：返回表达式 param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x10 的值。
// 名称：FUN_41b9cf1e
// 地址：0x41b9cf1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b9cf1e(int param_1)

{
  return param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x10;
}
