// 功能：返回表达式 param_1 + *(int *)(param_1 + 4) * 0x18 + *(int *)(param_1 + 0xc) 的值。
// 名称：FUN_41bba6ae
// 地址：0x41bba6ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bba6ae(int param_1)

{
  return param_1 + *(int *)(param_1 + 4) * 0x18 + *(int *)(param_1 + 0xc);
}
