// 功能：返回表达式 0xff - ((0xff - param_2) * (0xff - param_1) >> 8) 的值。
// 名称：FUN_41b67bb0
// 地址：0x41b67bb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b67bb0(int param_1,int param_2)

{
  return 0xff - ((0xff - param_2) * (0xff - param_1) >> 8);
}
