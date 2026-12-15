// 功能：返回表达式 *(ushort *)(param_1 + 2) & 0x3fff 的值。
// 名称：nla_type
// 地址：0x17314
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ushort nla_type(int param_1)

{
  return *(ushort *)(param_1 + 2) & 0x3fff;
}
