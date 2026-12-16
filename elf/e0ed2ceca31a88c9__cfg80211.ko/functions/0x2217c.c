// 功能：实现 cfg80211_del_sta_sinfo：处理相关业务逻辑；调用 software_udf、memset、__alloc_skb、FUN_00021850、kfree_skb，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：cfg80211_del_sta_sinfo
// 地址：0x2217c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_del_sta_sinfo(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_368 [840];

  iVar4 = **(int **)(param_1 + 0x1cc);
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2223a);
    (*pcVar1)();
  }
  if (param_3 == (undefined1 *)0x0) {
    param_3 = auStack_368;
  }
  memset(auStack_368,0,0x348);
  iVar3 = __alloc_skb(0xf40,param_4,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_00021850(iVar3,0x14,0,0,0,iVar4 + -0x140,param_1,param_2,param_3);
    uVar2 = ___netdev_alloc_skb;
    if (iVar4 < 0) {
      kfree_skb(iVar3);
    }
    else if (DAT_0003540c < 4) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar4 = DAT_00035410 + 3;
      *(int *)(iVar3 + 0x28) = iVar4;
      netlink_broadcast(uVar2,iVar3,0,iVar4,param_4);
    }
  }
  return;
}
