// 功能：实现 nl80211_common_reg_change_event：处理相关业务逻辑；调用 __alloc_skb、genlmsg_put、nla_put、strlen、wiphy_idx_to_wiphy，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_00026bde，根据条件分支处理。
// 名称：nl80211_common_reg_change_event
// 地址：0x26ae4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_common_reg_change_event(undefined1 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  int local_1c [2];

  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_1);
  if (iVar3 == 0) goto LAB_00026bde;
  local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)*(undefined4 *)(param_2 + 0xc));
  iVar4 = nla_put(iVar2,0x30,1,local_1c);
  if (iVar4 == 0) {
    sVar1 = *(short *)(param_2 + 0x14);
    if (sVar1 == 0x3030) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,1);
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
    }
    else if (sVar1 == 0x3939) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,2);
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
    }
    else if ((sVar1 == 0x3839) || (*(char *)(param_2 + 0x1c) != '\0')) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,3);
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
    }
    else {
      local_1c[0] = (uint)local_1c[0]._1_3_ << 8;
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
      if (iVar4 != 0) goto LAB_00026bca;
      sVar6 = strlen((char *)(param_2 + 0x14));
      iVar4 = nla_put(iVar2,0x21,sVar6 + 1,(char *)(param_2 + 0x14));
    }
    if (iVar4 == 0) {
      if ((*(int *)(param_2 + 8) == -1) || (iVar4 = wiphy_idx_to_wiphy(), iVar4 == 0)) {
LAB_00026b94:
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        genlmsg_multicast_allns(&_LANCHOR0,iVar2,0,2,0x2080020);
        return;
      }
      local_1c[0] = *(int *)(param_2 + 8);
      iVar5 = nla_put(iVar2,1,4,local_1c);
      if ((iVar5 == 0) &&
         ((-1 < *(int *)(iVar4 + 0x28) << 0x18 || (iVar4 = nla_put(iVar2,0xd8,0,0), iVar4 == 0))))
      goto LAB_00026b94;
    }
  }
LAB_00026bca:
  uVar8 = iVar3 - 0x14;
  if (uVar8 != 0) {
    uVar7 = *(uint *)(iVar2 + 0xa8);
    if (uVar8 < uVar7) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar7 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar8 - uVar7);
  }
LAB_00026bde:
  kfree_skb(iVar2);
  return;
}
