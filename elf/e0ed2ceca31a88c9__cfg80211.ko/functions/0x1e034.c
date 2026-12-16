// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __memzero、__ieee80211_get_channel、cfg80211_chandef_create、cfg80211_chandef_valid、cfg80211_chandef_usable，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e034
// 地址：0x1e034
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e034(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x98);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(iVar1 + 4);
  __memzero(param_3,0x10);
  iVar1 = __ieee80211_get_channel(param_1 + 0x140,iVar2);
  param_3[2] = iVar2;
  param_3[1] = 0;
  param_3[3] = 0;
  *param_3 = iVar1;
  if ((iVar1 != 0) && (-1 < *(int *)(iVar1 + 8) << 0x1f)) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x9c);
    if (iVar2 == 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x27c);
      if (iVar1 != 0) {
        param_3[1] = *(int *)(iVar1 + 4);
        iVar1 = *(int *)(param_2 + 0x14);
        if (*(int *)(iVar1 + 0x280) != 0) {
          param_3[2] = *(int *)(*(int *)(iVar1 + 0x280) + 4);
          iVar1 = *(int *)(param_2 + 0x14);
        }
        if (*(int *)(iVar1 + 0x284) != 0) {
          param_3[3] = *(int *)(*(int *)(iVar1 + 0x284) + 4);
        }
      }
    }
    else {
      if (3 < *(uint *)(iVar2 + 4)) {
        return 0xffffffea;
      }
      cfg80211_chandef_create(param_3,iVar1);
    }
    iVar1 = cfg80211_chandef_valid(param_3);
    if (((iVar1 != 0) && (iVar1 = cfg80211_chandef_usable(param_1 + 0x140,param_3,1), iVar1 != 0))
       && ((1 < param_3[1] - 6U || (*(int *)(param_1 + 0x164) << 9 < 0)))) {
      return 0;
    }
  }
  return 0xffffffea;
}
