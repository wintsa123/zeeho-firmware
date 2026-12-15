// 功能：实现 rtnl_class_dsmark_get_value：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_class_dsmark_get_value
// 地址：0x44444
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_class_dsmark_get_value(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(iVar1 + 4) << 0x1e < 0) {
    return (uint)*(byte *)(iVar1 + 1);
  }
  return 0xfffffff3;
}
