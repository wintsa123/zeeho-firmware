// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __ieee80211_get_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a5a0
// 地址：0x2a5a0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_0002a5a0(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = (param_2 + 10) - (param_3 >> 1);
  while (uVar1 <= (param_3 >> 1) + param_2 + -10) {
    uVar4 = uVar1 + 0x14;
    iVar3 = __ieee80211_get_channel(param_1,uVar1);
    uVar2 = jiffies;
    uVar1 = uVar4;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 8) << 0x1c < 0)) {
      *(undefined4 *)(iVar3 + 0x28) = param_4;
      *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    }
  }
  return;
}
