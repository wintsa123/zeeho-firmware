// 功能：实现 nl80211_probe_client：处理相关业务逻辑；调用 __alloc_skb、genlmsg_put、nla_put_64bit、netlink_unicast、kfree_skb，操作全局量 LAB_00018e44，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_probe_client
// 地址：0x18dc0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_probe_client(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  piVar4 = (int *)param_2[6];
  iVar5 = param_2[7];
  iVar3 = *(int *)(*(int *)(iVar5 + 0x1cc) + 4);
  if (iVar3 != 3 && iVar3 != 9) {
    return 0xffffffa1;
  }
  if (*(int *)(param_2[5] + 0x18) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(*piVar4 + 300) == 0) {
    return 0xffffffa1;
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  iVar1 = genlmsg_put(iVar3,param_2[1],*param_2,&_LANCHOR0,0,0x54);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*piVar4 + 300))
                      (piVar4 + 0x50,iVar5,*(int *)(param_2[5] + 0x18) + 4,&local_30);
    if (uVar2 != 0) goto LAB_00018e44;
    local_28 = local_30;
    uStack_24 = uStack_2c;
    iVar5 = nla_put_64bit(iVar3,0x58,8,&local_28,0xe5);
    if (iVar5 == 0) {
      *(int *)(iVar1 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar1 + -0x14);
      uVar2 = netlink_unicast(___netdev_alloc_skb,iVar3,param_2[1],0x40);
      return uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  uVar2 = 0xffffff97;
LAB_00018e44:
  kfree_skb(iVar3);
  return uVar2;
}
