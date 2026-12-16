// 功能：实现 rtnl_class_dsmark_get_bitmask：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_class_dsmark_get_bitmask
// 地址：0x44404
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_class_dsmark_get_bitmask(void)

{
  byte *pbVar1;

  pbVar1 = (byte *)rtnl_tc_data();
  if (pbVar1 == (byte *)0x0) {
    return 0xfffffffb;
  }
  if (*(int *)(pbVar1 + 4) << 0x1f < 0) {
    return (uint)*pbVar1;
  }
  return 0xfffffff3;
}
