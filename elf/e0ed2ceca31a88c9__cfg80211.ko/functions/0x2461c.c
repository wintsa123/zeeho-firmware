// 功能：实现 nl80211_get_reg_do：查询、读取或获取所需数据；调用 __alloc_skb、genlmsg_put、reg_last_request_cell_base、nla_put、FUN_000241b0，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_00024738，根据条件分支处理。
// 名称：nl80211_get_reg_do
// 地址：0x2461c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_reg_do(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_24 [2];

  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    return 0xffffff97;
  }
  iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,0x1f);
  if (iVar2 == 0) goto LAB_00024738;
  if (*(int *)(param_2[5] + 4) == 0) {
    iVar7 = reg_last_request_cell_base();
    iVar4 = 0;
    if (iVar7 == 0) {
LAB_000246f8:
      iVar4 = cfg80211_regdomain;
      goto LAB_000246b8;
    }
LAB_0002470c:
    local_24[0] = 1;
    iVar7 = nla_put(iVar1,0x9a,4,local_24);
    if (iVar7 == 0) goto LAB_000246b6;
  }
  else {
    uVar3 = FUN_000241b0();
    if (0xfffff000 < uVar3) {
      kfree_skb(iVar1);
      return uVar3;
    }
    iVar7 = uVar3 + 0x140;
    uVar3 = (*(uint *)(uVar3 + 0x168) & 0xff) >> 7;
    iVar4 = get_wiphy_regdom(iVar7);
    if (iVar4 != 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      warn_slowpath_null("net/wireless/nl80211.c",0x17fc);
      kfree_skb(iVar1);
      return 0xffffffea;
    }
    if (iVar4 == 0) {
LAB_000246b0:
      if ((iVar7 == 0) && (iVar7 = reg_last_request_cell_base(), iVar7 != 0)) goto LAB_0002470c;
LAB_000246b6:
      if (iVar4 == 0) goto LAB_000246f8;
LAB_000246b8:
      iVar4 = FUN_00021444(iVar4,iVar1);
      if (iVar4 == 0) {
        *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
        uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
        return uVar3 & (int)uVar3 >> 0x1f;
      }
    }
    else {
      local_24[0] = get_wiphy_idx(iVar7);
      iVar5 = nla_put(iVar1,1,4,local_24);
      if (iVar5 == 0) goto LAB_000246b0;
    }
  }
  uVar3 = iVar2 - 0x14;
  if (uVar3 != 0) {
    uVar6 = *(uint *)(iVar1 + 0xa8);
    if (uVar3 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar1 + 0xa8);
    }
    skb_trim(iVar1,uVar3 - uVar6);
  }
LAB_00024738:
  kfree_skb(iVar1);
  return 0xffffffa6;
}
