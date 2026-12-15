// 功能：将调用转交给 nla_put。
// 名称：nla_put_flag
// 地址：0x17a64
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_flag(undefined4 param_1,undefined4 param_2)

{
  nla_put(param_1,param_2,0);
  return;
}
