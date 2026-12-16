// 功能：将调用转交给 rtnl_tc_unregister。
// 名称：_FINI_14
// 地址：0x26300
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_14(void)

{
  rtnl_tc_unregister(0x70ee8);
  return;
}
