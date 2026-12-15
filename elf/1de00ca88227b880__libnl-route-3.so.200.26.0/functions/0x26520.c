// 功能：实现 _FINI_49：处理相关业务逻辑；调用 rtnl_tc_unregister，操作全局量 DAT_000724e4、DAT_00072518。
// 名称：_FINI_49
// 地址：0x26520
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_49(void)

{
  rtnl_tc_unregister(&DAT_000724e4);
  rtnl_tc_unregister(&DAT_00072518);
  return;
}
