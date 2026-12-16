// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __ieee80211_get_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a684
// 地址：0x2a684
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a684(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_3 < 0x15) {
    uVar3 = param_2;
  }
  else {
    uVar2 = (param_2 + 10) - (param_3 >> 1);
    uVar3 = (param_2 + (param_3 >> 1)) - 10;
    param_2 = uVar2;
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  while( true ) {
    uVar2 = param_2 + 0x14;
    iVar1 = __ieee80211_get_channel(param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) << 0x1f < 0) break;
    if ((((*(uint *)(param_1 + 0x24) & 0x2000000) == 0) && (*(int *)(iVar1 + 8) << 0x1c < 0)) &&
       (*(int *)(iVar1 + 0x28) != 2)) {
      return 0;
    }
    param_2 = uVar2;
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  return 0;
}
