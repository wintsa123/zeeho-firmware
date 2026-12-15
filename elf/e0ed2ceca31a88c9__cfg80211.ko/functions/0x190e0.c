// 功能：实现 cfg80211_vendor_cmd_reply：处理相关业务逻辑；调用 __memzero、warn_slowpath_null、kfree_skb、netlink_unicast，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_vendor_cmd_reply
// 地址：0x190e0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cfg80211_vendor_cmd_reply(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;

  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  psVar4 = *(short **)(param_1 + 0x20);
  __memzero(param_1 + 0x18,0x30,param_3,param_4,param_4);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2d6c);
    kfree_skb(param_1);
    return 0xffffffea;
  }
  *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
  *(int *)(iVar3 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar3 + -0x14);
  uVar1 = netlink_unicast(___netdev_alloc_skb,param_1,*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 4),
                          0x40);
  return uVar1 & (int)uVar1 >> 0x1f;
}
