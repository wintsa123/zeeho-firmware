// 功能：将调用转交给 __flags2str，不传入参数。
// 名称：rtnl_route_nh_flags2str
// 地址：0x43054
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_flags2str(void)

{
  __flags2str();
  return;
}
