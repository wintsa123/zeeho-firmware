// 功能：将调用转交给 __type2str，不传入参数。
// 名称：rtnl_scope2str
// 地址：0x4a6d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_scope2str(void)

{
  __type2str();
  return;
}
