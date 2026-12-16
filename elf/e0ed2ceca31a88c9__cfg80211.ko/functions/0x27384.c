// 功能：实现 nl80211_send_beacon_hint_event：设置、写入或发送数据；调用 __alloc_skb、genlmsg_put、get_wiphy_idx、nla_put、FUN_00019e50，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_send_beacon_hint_event
// 地址：0x27384
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_send_beacon_hint_event(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 local_24 [2];

  iVar1 = __alloc_skb(0xf40,0x2080020,0,0xffffffff);
  if (iVar1 != 0) {
    iVar2 = genlmsg_put(iVar1,0,0,&_LANCHOR0,0,0x2a);
    if (iVar2 != 0) {
      local_24[0] = get_wiphy_idx(param_1);
      iVar3 = nla_put(iVar1,1,4,local_24);
      if (iVar3 == 0) {
        psVar6 = *(short **)(iVar1 + 0x9c);
        uVar5 = nla_put(iVar1,0x3a,0,0);
        uVar5 = uVar5 >> 0x1f;
        if (psVar6 == (short *)0x0) {
          uVar5 = 1;
        }
        if ((uVar5 == 0) && (iVar3 = FUN_00019e50(iVar1,param_2), iVar3 == 0)) {
          *psVar6 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar6;
          psVar6 = *(short **)(iVar1 + 0x9c);
          iVar3 = nla_put(iVar1,0x3b,0,0);
          if ((psVar6 != (short *)0x0 && -1 < iVar3) &&
             (iVar3 = FUN_00019e50(iVar1,param_3), iVar3 == 0)) {
            *psVar6 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar6;
            *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
            genlmsg_multicast_allns(&_LANCHOR0,iVar1,0,2,0x2080020);
            return;
          }
        }
      }
      uVar5 = iVar2 - 0x14;
      if (uVar5 != 0) {
        uVar4 = *(uint *)(iVar1 + 0xa8);
        if (uVar5 < uVar4) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar4 = *(uint *)(iVar1 + 0xa8);
        }
        skb_trim(iVar1,uVar5 - uVar4);
      }
    }
    kfree_skb(iVar1);
  }
  return;
}
