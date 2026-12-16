// 功能：将调用转交给 __str2type。
// 名称：rtnl_link_inet_str2devconf
// 地址：0x32ef0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_inet_str2devconf(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006eff8,0x1c);
  return;
}
