// 功能：实现 _FINI_45：处理相关业务逻辑；调用 rtnl_tc_unregister，操作全局量 DAT_000722ec。
// 名称：_FINI_45
// 地址：0x264c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_45(void)

{
  rtnl_tc_unregister(&DAT_000722ec);
  rtnl_tc_unregister(0x72320);
  return;
}
