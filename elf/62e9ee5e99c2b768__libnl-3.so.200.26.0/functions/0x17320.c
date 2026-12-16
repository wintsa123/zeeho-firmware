// 功能：返回表达式 *param_1 - 4 的值。
// 名称：nla_len
// 地址：0x17320
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_len(ushort *param_1)

{
  return *param_1 - 4;
}
