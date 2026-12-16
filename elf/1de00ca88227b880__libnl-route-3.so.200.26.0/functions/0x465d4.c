// 功能：实现 rtnl_netem_get_reorder_correlation：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_netem_get_reorder_correlation
// 地址：0x465d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_get_reorder_correlation(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(iVar1 + 0x18) << 0x15 < 0) {
    return *(undefined4 *)(iVar1 + 0x2c);
  }
  return 0xfffffff3;
}
