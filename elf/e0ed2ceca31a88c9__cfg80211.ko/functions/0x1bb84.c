// 功能：实现 nl80211_get_wiphy：查询、读取或获取所需数据；调用 memset、__alloc_skb、FUN_0001a2bc、kfree_skb、netlink_unicast，根据条件分支处理，返回处理结果。
// 名称：nl80211_get_wiphy
// 地址：0x1bb84
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_wiphy(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [32];

  uVar4 = param_2[6];
  memset(auStack_30,0,0x20);
  iVar1 = __alloc_skb(0x1010,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = FUN_0001a2bc(uVar4,3,iVar1,param_2[1],*param_2,0,auStack_30);
    if (iVar2 < 0) {
      kfree_skb(iVar1);
      uVar3 = 0xffffff97;
    }
    else {
      uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}
