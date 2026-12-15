// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 cfg80211_find_ie_match、ieee80211_channel_to_frequency、__ieee80211_get_channel，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000162e8
// 地址：0x162e8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * FUN_000162e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5
                  )

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = cfg80211_find_ie_match(3,param_2,param_3,0,0,0);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 1) == '\x01')) ||
     ((iVar1 = cfg80211_find_ie_match(0x3d,param_2,param_3,0,0,0), iVar1 != 0 &&
      (0x15 < *(byte *)(iVar1 + 1))))) {
    uVar2 = ieee80211_channel_to_frequency(*(undefined1 *)(iVar1 + 2),*param_4);
    piVar3 = (int *)__ieee80211_get_channel(param_1,uVar2);
    if (piVar3 == (int *)0x0) {
      if (*param_4 == 0) {
        return (int *)0x0;
      }
    }
    else if (1 < param_5 - 1U) {
      if ((piVar3[2] & 1U) != 0) {
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
  }
  return param_4;
}
