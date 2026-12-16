// 功能：将调用转交给 rtnl_link_unregister_info。
// 名称：_FINI_37
// 地址：0x26434
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_37(void)

{
  rtnl_link_unregister_info(&DAT_00071ccc);
  return;
}
