// 功能：实现 rtnl_pktloc_lookup：查询、读取或获取所需数据；调用 FUN_00043774、FUN_000436cc，根据条件分支处理。
// 名称：rtnl_pktloc_lookup
// 地址：0x438f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_pktloc_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_00043774();
  if (iVar1 < 0) {
    return;
  }
  FUN_000436cc(param_1,param_2,extraout_r2,param_4);
  return;
}
