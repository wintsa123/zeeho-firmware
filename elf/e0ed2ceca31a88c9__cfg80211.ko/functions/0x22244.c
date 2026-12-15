// 功能：实现 nl80211_get_station：查询、读取或获取所需数据；调用 __memzero、__alloc_skb、FUN_00021850、netlink_unicast、kfree_skb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_get_station
// 地址：0x22244
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_station(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_368 [844];

  piVar4 = (int *)param_2[6];
  uVar5 = param_2[7];
  __memzero(auStack_368,0x348);
  if (*(int *)(param_2[5] + 0x18) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(param_2[5] + 0x18) + 4;
    if (*(code **)(*piVar4 + 0x44) == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (**(code **)(*piVar4 + 0x44))(piVar4 + 0x50,uVar5,iVar3,auStack_368);
      if (uVar1 == 0) {
        iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
        if (iVar2 == 0) {
          uVar1 = 0xfffffff4;
        }
        else {
          iVar3 = FUN_00021850(iVar2,0x13,param_2[1],*param_2,0,piVar4,uVar5,iVar3,auStack_368);
          if (-1 < iVar3) {
            uVar1 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
            return uVar1 & (int)uVar1 >> 0x1f;
          }
          uVar1 = 0xffffff97;
          kfree_skb(iVar2);
        }
      }
    }
  }
  return uVar1;
}
