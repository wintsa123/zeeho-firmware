// 功能：将调用转交给 __str2type。
// 名称：rtnl_neigh_str2flag
// 地址：0x41390
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_str2flag(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006f6b0,7);
  return;
}
