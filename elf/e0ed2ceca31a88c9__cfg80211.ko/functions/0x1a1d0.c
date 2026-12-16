// 功能：实现 cfg80211_crit_proto_stopped：处理相关业务逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、nla_put_64bit，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_0001a2a2，根据条件分支处理。
// 名称：cfg80211_crit_proto_stopped
// 地址：0x1a1d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_crit_proto_stopped(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_20;
  undefined4 local_1c;

  iVar5 = *param_1;
  if (iVar5 == 0) {
LAB_0001a2a2:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1a2a2);
    (*pcVar1)();
  }
  iVar7 = *(int *)(iVar5 + -0x30);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar5 + -0x30) = 0;
    iVar2 = __alloc_skb(0xf40,param_2,0,0xffffffff);
    if (iVar2 != 0) {
      iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,99);
      if (iVar3 != 0) {
        local_20 = *(int *)(iVar5 + -0x108);
        iVar5 = nla_put(iVar2,1,4,&local_20);
        if (iVar5 == 0) {
          if (*param_1 == 0) goto LAB_0001a2a2;
          local_1c = *(undefined4 *)(*param_1 + -0x108);
          local_20 = param_1[5];
          iVar5 = nla_put_64bit(iVar2,0x99,8,&local_20,0xe5);
          if (iVar5 == 0) {
            *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
            netlink_unicast(___netdev_alloc_skb,iVar2,iVar7,0x40);
            return;
          }
        }
        uVar6 = iVar3 - 0x14;
        if (uVar6 != 0) {
          uVar4 = *(uint *)(iVar2 + 0xa8);
          if (uVar6 < uVar4) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar4 = *(uint *)(iVar2 + 0xa8);
          }
          skb_trim(iVar2,uVar6 - uVar4);
        }
      }
      kfree_skb(iVar2);
      return;
    }
  }
  return;
}
