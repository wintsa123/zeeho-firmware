// 功能：实现 nl80211_send_ibss_bssid：设置、写入或发送数据；调用 __alloc_skb、genlmsg_put、nla_put、netlink_broadcast、warn_slowpath_null，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：nl80211_send_ibss_bssid
// 地址：0x27128
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_ibss_bssid(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_24;

  iVar2 = __alloc_skb(0xf40,param_4,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x2b);
    if (iVar3 != 0) {
      local_24 = *(undefined4 *)(param_1 + 0x38);
      iVar4 = nla_put(iVar2,1,4,&local_24);
      if (iVar4 == 0) {
        local_24 = *(undefined4 *)(param_2 + 0xc0);
        iVar4 = nla_put(iVar2,3,4,&local_24);
        if ((iVar4 == 0) && (iVar4 = nla_put(iVar2,6,6,param_3), iVar4 == 0)) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,param_4);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      uVar6 = iVar3 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar2 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}
