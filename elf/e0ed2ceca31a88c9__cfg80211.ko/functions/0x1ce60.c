// 功能：实现 nl80211_get_mpath：查询、读取或获取所需数据；调用 __memzero、__alloc_skb、FUN_0001cbbc、netlink_unicast、kfree_skb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_get_mpath
// 地址：0x1ce60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_mpath(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 auStack_3e [6];
  undefined1 auStack_38 [32];

  piVar3 = (int *)param_2[6];
  iVar5 = param_2[7];
  __memzero(auStack_38,0x20);
  if (*(int *)(param_2[5] + 0x18) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(param_2[5] + 0x18) + 4;
    pcVar6 = *(code **)(*piVar3 + 0x58);
    if ((pcVar6 == (code *)0x0) || (*(int *)(*(int *)(iVar5 + 0x1cc) + 4) != 7)) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (*pcVar6)(piVar3 + 0x50,iVar5,iVar4,auStack_3e,auStack_38);
      if (uVar1 == 0) {
        iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
        if (iVar2 == 0) {
          uVar1 = 0xfffffff4;
        }
        else {
          iVar5 = FUN_0001cbbc(iVar2,param_2[1],*param_2,0,iVar5,iVar4,auStack_3e,auStack_38);
          if (-1 < iVar5) {
            uVar1 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
            return uVar1 & (int)uVar1 >> 0x1f;
          }
          uVar1 = 0xffffff97;
          kfree_skb(iVar2);
        }
      }
    }
  }
  return uVar1;
}
