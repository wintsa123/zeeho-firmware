// 功能：实现 _INIT_54：初始化、分配或创建对象并建立所需关联；调用 rtnl_tc_register，操作全局量 DAT_00072444、DAT_00072478。
// 名称：_INIT_54
// 地址：0x26994
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_54(void)

{
  rtnl_tc_register(&DAT_00072444);
  rtnl_tc_register(&DAT_00072478);
  return;
}
