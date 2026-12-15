// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f194，使用字符串 "ip addr add %address%/%bnmask%[[ broadcast %b…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006f43c
// 地址：0x6f43c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006f43c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0006f194("ip addr add %address%/%bnmask%[[ broadcast %broadcast%]] dev %iface%[[ peer %pointopoint%]][[ label %label%]]"
                       ,param_1,param_2);
  iVar2 = FUN_0006f194("ip link set[[ mtu %mtu%]][[ addr %hwaddress%]] %iface% up",param_1,param_2);
  iVar3 = FUN_0006f194("[[ip route add default via %gateway% dev %iface%[[ metric %metric%]]]]",
                       param_1,param_2);
  iVar3 = iVar3 + iVar1 + iVar2;
  if (iVar3 != 3) {
    iVar3 = 0;
  }
  return iVar3;
}
