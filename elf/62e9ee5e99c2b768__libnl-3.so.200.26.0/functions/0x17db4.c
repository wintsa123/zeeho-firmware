// 功能：返回表达式 (uint)(int)*(short *)(param_1 + 2) >> 0x1f 的值。
// 名称：nla_is_nested
// 地址：0x17db4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nla_is_nested(int param_1)

{
  return (uint)(int)*(short *)(param_1 + 2) >> 0x1f;
}
