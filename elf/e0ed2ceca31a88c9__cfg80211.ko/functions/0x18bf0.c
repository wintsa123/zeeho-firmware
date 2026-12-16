// 功能：实现 cfg80211_ft_event：处理相关业务逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、netlink_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：cfg80211_ft_event
// 地址：0x18bf0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_ft_event(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;

  iVar5 = **(int **)(param_1 + 0x1cc);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18cea);
    (*pcVar1)();
  }
  if ((param_2[2] != 0) &&
     (iVar3 = __alloc_skb(param_2[4] + 0x77U & 0xfffffffc,0x24000c0,0,0xffffffff), iVar3 != 0)) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x61);
    if (iVar4 != 0) {
      local_1c = *(undefined4 *)(iVar5 + -0x108);
      iVar5 = nla_put(iVar3,1,4,&local_1c);
      if (iVar5 == 0) {
        local_1c = *(undefined4 *)(param_1 + 0xc0);
        iVar5 = nla_put(iVar3,3,4,&local_1c);
        if ((((iVar5 == 0) && (iVar5 = nla_put(iVar3,6,6,param_2[2]), iVar5 == 0)) &&
            ((*param_2 == 0 || (iVar5 = nla_put(iVar3,0x2a,param_2[1]), iVar5 == 0)))) &&
           ((param_2[3] == 0 || (iVar5 = nla_put(iVar3,0xb2,param_2[4]), iVar5 == 0)))) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar2 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar5 = DAT_00035410 + 3;
            *(int *)(iVar3 + 0x28) = iVar5;
            netlink_broadcast(uVar2,iVar3,0,iVar5,0x24000c0);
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
    }
    kfree_skb(iVar3);
  }
  return;
}
