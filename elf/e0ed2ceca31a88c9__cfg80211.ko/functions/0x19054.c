// 功能：实现 nl80211_get_protocol_features：查询、读取或获取所需数据；调用 __alloc_skb、genlmsg_put、nla_put、netlink_unicast、kfree_skb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_get_protocol_features
// 地址：0x19054
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_protocol_features(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_1c [2];

  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,0x5f);
    if (iVar2 != 0) {
      local_1c[0] = 1;
      iVar3 = nla_put(iVar1,0xad,4,local_1c);
      if (iVar3 == 0) {
        *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
        uVar4 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
        return uVar4 & (int)uVar4 >> 0x1f;
      }
    }
    kfree_skb(iVar1);
    uVar4 = 0xffffff97;
  }
  return uVar4;
}
