// 功能：实现 direct_config_get_int_value：查询、读取或获取所需数据；调用 direct_map_lookup、strtoll，操作全局量 DAT_000354ec，根据条件分支处理，读写参数对象字段。
// 名称：direct_config_get_int_value
// 地址：0x16fb4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined8 direct_config_get_int_value(undefined4 param_1)

{
  undefined4 extraout_r0;
  int iVar1;
  undefined4 extraout_r1;

  iVar1 = direct_map_lookup(DAT_000354ec,param_1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x80) == 0)) {
    return 0;
  }
  strtoll(*(char **)(*(int *)(*(int *)(iVar1 + 0x80) + 8) + 0xc),(char **)0x0,10);
  return CONCAT44(extraout_r1,extraout_r0);
}
