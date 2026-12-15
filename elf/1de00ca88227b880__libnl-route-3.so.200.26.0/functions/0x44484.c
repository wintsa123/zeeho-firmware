// 功能：实现 rtnl_qdisc_dsmark_get_indices：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_dsmark_get_indices
// 地址：0x44484
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_qdisc_dsmark_get_indices(void)

{
  ushort *puVar1;

  puVar1 = (ushort *)rtnl_tc_data();
  if (puVar1 == (ushort *)0x0) {
    return 0xfffffffb;
  }
  if (*(int *)(puVar1 + 4) << 0x1f < 0) {
    return (uint)*puVar1;
  }
  return 0xfffffff3;
}
