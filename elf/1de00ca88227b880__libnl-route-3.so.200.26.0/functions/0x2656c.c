// 功能：实现 _FINI_54：处理相关业务逻辑；调用 rtnl_tc_unregister，操作全局量 DAT_000726a4。
// 名称：_FINI_54
// 地址：0x2656c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_54(void)

{
  rtnl_tc_unregister(&DAT_000726a4);
  rtnl_tc_unregister(0x726d8);
  return;
}
