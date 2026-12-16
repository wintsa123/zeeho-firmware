// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f194，使用字符串 "ip tunnel add %iface% mode sit remote %endpoi…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006f4ec
// 地址：0x6f4ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006f4ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_0006f194("ip tunnel add %iface% mode sit remote %endpoint%[[ local %local%]][[ ttl %ttl%]]"
                       ,param_1,param_2);
  iVar2 = FUN_0006f194("ip link set %iface% up",param_1,param_2);
  iVar3 = FUN_0006f194("ip addr add %address%/%netmask% dev %iface%",param_1,param_2);
  iVar4 = FUN_0006f194("[[ip route add ::/0 via %gateway% dev %iface%]]",param_1,param_2);
  iVar4 = iVar4 + iVar1 + iVar2 + iVar3;
  if (iVar4 != 4) {
    iVar4 = 0;
  }
  return iVar4;
}
