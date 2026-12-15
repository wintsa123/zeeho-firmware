// 功能：实现 cfg80211_nan_func_terminated：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、__alloc_skb、genlmsg_put、nla_put，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_00019006，根据条件分支处理。
// 名称：cfg80211_nan_func_terminated
// 地址：0x18eb4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_nan_func_terminated
               (int *param_1,int param_2,undefined1 param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int local_28;
  undefined4 local_24;

  iVar6 = *param_1;
  if (iVar6 == 0) {
LAB_00019006:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19006);
    (*pcVar1)();
  }
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2bb7);
    return;
  }
  iVar3 = __alloc_skb(0xf40,param_7,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x76);
  if (iVar4 != 0) {
    local_28 = *(int *)(iVar6 + -0x108);
    iVar6 = nla_put(iVar3,1,4,&local_28);
    if (iVar6 == 0) {
      if (param_1[4] != 0) {
        local_28 = *(int *)(param_1[4] + 0xc0);
        iVar6 = nla_put(iVar3,3,4,&local_28);
        if (iVar6 != 0) goto LAB_00018f54;
      }
      if (*param_1 == 0) goto LAB_00019006;
      local_24 = *(undefined4 *)(*param_1 + -0x108);
      local_28 = param_1[5];
      iVar6 = nla_put_64bit(iVar3,0x99,8,&local_28,0xe5);
      if (iVar6 == 0) {
        local_28 = param_5;
        local_24 = param_6;
        iVar6 = nla_put_64bit(iVar3,0x58,8,&local_28,0xe5);
        if (iVar6 == 0) {
          psVar7 = *(short **)(iVar3 + 0x9c);
          uVar5 = nla_put(iVar3,0xf0,0,0);
          uVar5 = uVar5 >> 0x1f;
          if (psVar7 == (short *)0x0) {
            uVar5 = 1;
          }
          if (uVar5 == 0) {
            local_28 = CONCAT31(local_28._1_3_,(char)param_2);
            iVar6 = nla_put(iVar3,0xf,1,&local_28);
            if (iVar6 == 0) {
              local_28 = CONCAT31(local_28._1_3_,param_3);
              iVar6 = nla_put(iVar3,0x10,1,&local_28);
              if (iVar6 == 0) {
                *psVar7 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar7;
                *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
                uVar2 = ___netdev_alloc_skb;
                if (param_1[0x33] != 0) {
                  netlink_unicast(___netdev_alloc_skb,iVar3,param_1[0x33],0x40);
                  return;
                }
                if (5 < DAT_0003540c) {
                  iVar6 = DAT_00035410 + 5;
                  *(int *)(iVar3 + 0x28) = iVar6;
                  netlink_broadcast(uVar2,iVar3,0,iVar6,param_7);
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
        }
      }
    }
  }
LAB_00018f54:
  kfree_skb(iVar3);
  return;
}
