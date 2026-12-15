// 功能：将调用转交给 rtnl_link_register_info。
// 名称：_INIT_24
// 地址：0x267b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_24(void)

{
  rtnl_link_register_info(&DAT_000713a0);
  return;
}
