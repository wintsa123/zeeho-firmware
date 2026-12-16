// 功能：实现 cfg80211_probe_status：处理相关业务逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、nla_put_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：cfg80211_probe_status
// 地址：0x1c3b8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_probe_status
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
               undefined4 param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c4bc);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,param_6,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x54);
    if (iVar4 != 0) {
      local_30 = *(undefined4 *)(iVar7 + -0x108);
      iVar7 = nla_put(iVar3,1,4,&local_30);
      if (iVar7 == 0) {
        local_30 = *(undefined4 *)(param_1 + 0xc0);
        iVar7 = nla_put(iVar3,3,4,&local_30);
        if ((((iVar7 == 0) && (iVar7 = nla_put(iVar3,6,6,param_2), iVar7 == 0)) &&
            (local_30 = param_3, local_2c = param_4,
            iVar7 = nla_put_64bit(iVar3,0x58,8,&local_30,0xe5), iVar7 == 0)) &&
           ((param_5 == '\0' || (iVar7 = nla_put(iVar3,0x5c,0,0), iVar7 == 0)))) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar2 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar7 = DAT_00035410 + 3;
            *(int *)(iVar3 + 0x28) = iVar7;
            netlink_broadcast(uVar2,iVar3,0,iVar7,param_6);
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
      uVar6 = iVar4 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar3 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar3 + 0xa8);
        }
        skb_trim(iVar3,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar3);
  }
  return;
}
