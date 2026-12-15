// 功能：实现 nl80211_radar_notify：处理相关业务逻辑；调用 __alloc_skb、genlmsg_put、nla_put、FUN_0001cf28、netlink_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB_000276be，根据条件分支处理。
// 名称：nl80211_radar_notify
// 地址：0x27608
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_radar_notify(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int local_28;
  undefined4 local_24;

  iVar3 = __alloc_skb(0xf40,param_5,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x5e);
  if (iVar4 == 0) goto LAB_000276be;
  local_28 = *(int *)(param_1 + 0x38);
  iVar5 = nla_put(iVar3,1,4,&local_28);
  if (iVar5 == 0) {
    if (param_4 == 0) {
LAB_00027698:
      local_28 = param_3;
      iVar5 = nla_put(iVar3,0xa8,4,&local_28);
      if ((iVar5 == 0) && (iVar5 = FUN_0001cf28(iVar3,param_2), iVar5 == 0)) {
        *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
        uVar2 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar4 = DAT_00035410 + 3;
          *(int *)(iVar3 + 0x28) = iVar4;
          netlink_broadcast(uVar2,iVar3,0,iVar4,param_5);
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
    else {
      local_28 = *(int *)(param_4 + 0xc0);
      piVar8 = *(int **)(param_4 + 0x1cc);
      iVar5 = nla_put(iVar3,3,4,&local_28);
      if (iVar5 == 0) {
        iVar5 = *piVar8;
        if (iVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0x27728);
          (*pcVar1)();
        }
        local_24 = *(undefined4 *)(iVar5 + -0x108);
        local_28 = piVar8[5];
        iVar5 = nla_put_64bit(iVar3,0x99,8,&local_28,0xe5);
        if (iVar5 == 0) goto LAB_00027698;
      }
    }
  }
  uVar7 = iVar4 - 0x14;
  if (uVar7 != 0) {
    uVar6 = *(uint *)(iVar3 + 0xa8);
    if (uVar7 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar3 + 0xa8);
    }
    skb_trim(iVar3,uVar7 - uVar6);
  }
LAB_000276be:
  kfree_skb(iVar3);
  return;
}
