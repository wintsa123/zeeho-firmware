// 功能：将调用转交给 rtnl_link_set_type，不传入参数。
// 名称：rtnl_link_set_info_type
// 地址：0x2f414
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_info_type(void)

{
  rtnl_link_set_type();
  return;
}
