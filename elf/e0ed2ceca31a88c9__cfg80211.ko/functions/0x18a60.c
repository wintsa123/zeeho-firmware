// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __memzero、warn_slowpath_null、netlink_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：FUN_00018a60
// 地址：0x18a60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018a60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  **(short **)(param_1 + 0x1c) =
       (short)*(undefined4 *)(param_1 + 0x9c) - (short)*(short **)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x18) + -0x14) =
       *(int *)(param_1 + 0x9c) - (*(int *)(param_1 + 0x18) + -0x14);
  __memzero(param_1 + 0x18,0x30);
  uVar1 = ___netdev_alloc_skb;
  if (DAT_0003540c < 4) {
    if (_LANCHOR1 == '\0') {
      _LANCHOR1 = '\x01';
      warn_slowpath_null("include/net/genetlink.h",0x126);
    }
  }
  else {
    iVar2 = DAT_00035410 + 3;
    *(int *)(param_1 + 0x28) = iVar2;
    netlink_broadcast(uVar1,param_1,0,iVar2,param_2);
  }
  return;
}
