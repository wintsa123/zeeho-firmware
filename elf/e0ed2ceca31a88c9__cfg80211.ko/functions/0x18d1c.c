// 功能：实现 nl80211_get_power_save：设置、写入或发送数据；调用 __alloc_skb、genlmsg_put、nla_put、netlink_unicast、kfree_skb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_get_power_save
// 地址：0x18d1c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_power_save(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_1c [2];

  iVar4 = *(int *)(param_2[7] + 0x1cc);
  if (*(int *)(*(int *)param_2[6] + 0x100) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,0x3e);
      if (iVar2 != 0) {
        local_1c[0] = (uint)*(byte *)(iVar4 + 0xb2);
        iVar4 = nla_put(iVar1,0x5d,4,local_1c);
        if (iVar4 == 0) {
          *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
          uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
          return uVar3 & (int)uVar3 >> 0x1f;
        }
      }
      kfree_skb(iVar1);
      uVar3 = 0xffffff97;
    }
  }
  return uVar3;
}
