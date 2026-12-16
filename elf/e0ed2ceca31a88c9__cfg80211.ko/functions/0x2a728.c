// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __ieee80211_get_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a728
// 地址：0x2a728
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a728(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_4;
  if (param_3 < 0x15) {
    uVar1 = param_4;
    uVar3 = param_2;
  }
  else {
    param_3 = param_3 >> 1;
    uVar1 = param_2 + 10;
    iVar2 = param_2 + param_3;
    param_2 = uVar1 - param_3;
    uVar3 = iVar2 - 10;
    if (uVar3 < param_2) {
      return 1;
    }
  }
  do {
    iVar2 = __ieee80211_get_channel(param_1,param_2,param_3,uVar1,uVar4);
    if (iVar2 == 0) {
      return 0;
    }
    param_3 = *(uint *)(iVar2 + 8) & param_4;
    if ((((*(uint *)(param_1 + 0x24) & 0x2000000) == 0) && ((int)(param_3 << 0x1c) < 0)) &&
       (*(int *)(iVar2 + 0x28) != 2)) {
      return 0;
    }
    param_2 = param_2 + 0x14;
    if ((param_3 & 0xfffffff7) != 0) {
      return 0;
    }
    uVar1 = 0;
  } while (param_2 <= uVar3);
  return 1;
}
