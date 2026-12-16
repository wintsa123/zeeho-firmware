// 功能：实现 nl80211_remain_on_channel：处理相关业务逻辑；调用 FUN_0001e034、__alloc_skb、genlmsg_put、kfree_skb、nla_put_64bit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_remain_on_channel
// 地址：0x1e1a8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_remain_on_channel(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30 [4];

  piVar5 = (int *)param_2[6];
  uVar7 = param_2[7];
  if ((*(int *)(param_2[5] + 0x98) != 0) && (iVar4 = *(int *)(param_2[5] + 0x15c), iVar4 != 0)) {
    uVar6 = *(uint *)(iVar4 + 4);
    if ((*(int *)(*piVar5 + 0xf0) == 0) || (-1 < piVar5[0x59] << 10)) {
      return 0xffffffa1;
    }
    if ((9 < uVar6) && (uVar6 <= *(ushort *)(piVar5 + 0x77))) {
      uVar1 = FUN_0001e034(piVar5,param_2,local_30);
      if (uVar1 != 0) {
        return uVar1;
      }
      iVar4 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      iVar2 = genlmsg_put(iVar4,param_2[1],*param_2,&_LANCHOR0,0,0x37);
      if (iVar2 != 0) {
        uVar6 = (**(code **)(*piVar5 + 0xf0))(piVar5 + 0x50,uVar7,local_30[0],uVar6,&local_40);
        if (uVar6 != 0) {
          kfree_skb(iVar4);
          return uVar6;
        }
        local_38 = local_40;
        uStack_34 = uStack_3c;
        iVar3 = nla_put_64bit(iVar4,0x58,8,&local_38,0xe5);
        if (iVar3 == 0) {
          *(int *)(iVar2 + -0x14) = *(int *)(iVar4 + 0x9c) - (iVar2 + -0x14);
          uVar6 = netlink_unicast(___netdev_alloc_skb,iVar4,param_2[1],0x40);
          return uVar6 & (int)uVar6 >> 0x1f;
        }
      }
      kfree_skb(iVar4);
      return 0xffffff97;
    }
  }
  return 0xffffffea;
}
