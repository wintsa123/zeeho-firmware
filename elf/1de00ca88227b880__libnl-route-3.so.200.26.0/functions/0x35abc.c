// 功能：将调用转交给 rtnl_link_ipgre_get_pmtudisc，不传入参数。
// 名称：rtnl_link_get_pmtudisc
// 地址：0x35abc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_get_pmtudisc(void)

{
  rtnl_link_ipgre_get_pmtudisc();
  return;
}
