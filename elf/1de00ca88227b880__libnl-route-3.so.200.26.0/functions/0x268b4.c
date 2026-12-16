// 功能：将调用转交给 rtnl_link_register_info。
// 名称：_INIT_43
// 地址：0x268b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_43(void)

{
  rtnl_link_register_info(0x71d14);
  return;
}
