// 功能：实现 _INIT_10：初始化、分配或创建对象并建立所需关联；调用 rtnl_tc_type_register、nl_cache_mngt_register，操作全局量 DAT_00070cc8、DAT_00070c3c。
// 名称：_INIT_10
// 地址：0x266f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_10(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  rtnl_tc_type_register(&DAT_00070cc8);
  nl_cache_mngt_register(&DAT_00070c3c,extraout_r1,extraout_r2,in_r3);
  return;
}
