// 功能：返回表达式 (int)*(short *)(TACchtype_ + param_1 * 2) 的值。
// 名称：TACchtype
// 地址：0x11abc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int TACchtype(int param_1)

{
  return (int)*(short *)(TACchtype_ + param_1 * 2);
}
