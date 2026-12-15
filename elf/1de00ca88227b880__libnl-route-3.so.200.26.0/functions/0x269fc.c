// 功能：实现 _INIT_60：初始化、分配或创建对象并建立所需关联；调用 rtnl_tc_register，操作全局量 DAT_000726a4。
// 名称：_INIT_60
// 地址：0x269fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_60(void)

{
  rtnl_tc_register(&DAT_000726a4);
  rtnl_tc_register(0x726d8);
  return;
}
