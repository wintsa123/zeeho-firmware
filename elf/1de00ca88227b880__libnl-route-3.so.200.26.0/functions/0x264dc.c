// 功能：实现 _FINI_46：处理相关业务逻辑；调用 rtnl_tc_unregister，操作全局量 DAT_00072354。
// 名称：_FINI_46
// 地址：0x264dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_46(void)

{
  rtnl_tc_unregister(&DAT_00072354);
  rtnl_tc_unregister(0x72388);
  return;
}
