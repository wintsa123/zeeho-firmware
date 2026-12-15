// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000494d0、FUN_000337a0、FUN_00047ba8、FUN_000483f8、FUN_0004a338，使用字符串 "nl80211: Skip disabling of Probe Request repo…"，并访问全局量 DAT_0009da8e，根据条件分支处理。
// 名称：FUN_0004a518
// 地址：0x4a518
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a518(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  piVar2 = (int *)*param_1;
  iVar3 = param_1[0x15];
  if (param_2 == 0) {
    if (iVar3 == 0) {
      return 0;
    }
    if ((((int)((uint)*(byte *)(piVar2 + 0x8f) << 0x1c) < 0) &&
        (iVar1 = FUN_000494d0(piVar2[0x89]), iVar1 != 0)) &&
       ((*(byte *)((int)param_1 + 0x39) & 0x90) == 0)) {
      FUN_000337a0(2,
                   "nl80211: Skip disabling of Probe Request reporting nl_preq=%p while in AP mode",
                   iVar3);
      return 0;
    }
    FUN_000337a0(2,"nl80211: Disable Probe Request reporting nl_preq=%p",iVar3);
    FUN_00047ba8(param_1 + 0x15,0);
    return 0;
  }
  if (iVar3 == 0) {
    iVar3 = FUN_000483f8(*(undefined4 *)(*piVar2 + 0x20),&DAT_0009da8e,param_3,*piVar2,param_1,
                         param_2);
    param_1[0x15] = iVar3;
    if (iVar3 != 0) {
      FUN_000337a0(2,"nl80211: Enable Probe Request reporting nl_preq=%p",iVar3);
      iVar3 = FUN_0004a338(param_1,param_1[0x15],0x40,0,0,0);
      if (-1 < iVar3) {
        FUN_00047b44(param_1 + 0x15,&LAB_00047010_1,param_1[0x18],0);
        goto LAB_0004a574;
      }
      FUN_00047b32();
    }
    uVar4 = 0xffffffff;
  }
  else {
    FUN_000337a0(2,"nl80211: Probe Request reporting already on! nl_preq=%p",iVar3);
LAB_0004a574:
    uVar4 = 0;
  }
  return uVar4;
}
