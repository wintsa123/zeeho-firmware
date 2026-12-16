// 功能：实现 rtnl_qdisc_mqprio_get_shaper：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_mqprio_get_shaper
// 地址：0x45dcc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_qdisc_mqprio_get_shaper(void)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x158) << 0x1a < 0) {
    return (uint)*(ushort *)(iVar1 + 0x54);
  }
  return 0xfffffff2;
}
