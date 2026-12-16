// 功能：将调用转交给 __str2type。
// 名称：rtnl_str2scope
// 地址：0x4a6ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_str2scope(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006fb40,5);
  return;
}
