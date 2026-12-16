// 功能：返回表达式 param_1 != 0 的值。
// 名称：nla_get_flag
// 地址：0x17a6c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nla_get_flag(int param_1)

{
  return param_1 != 0;
}
