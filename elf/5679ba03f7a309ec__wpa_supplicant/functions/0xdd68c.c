// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc644、FUN_000204c8、FUN_000dab7c、FUN_000db670、FUN_000dd4ac，使用字符串 "nl80211: Skip disabling of Probe Request repo…"，并访问全局量 DAT_00157a3e，根据条件分支处理。
// 名称：FUN_000dd68c
// 地址：0xdd68c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000dd68c(int *param_1,int param_2,undefined4 param_3)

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
        (iVar1 = FUN_000dc644(piVar2[0x89]), iVar1 != 0)) &&
       ((*(byte *)((int)param_1 + 0x39) & 0x90) == 0)) {
      FUN_000204c8(2,
                   "nl80211: Skip disabling of Probe Request reporting nl_preq=%p while in AP mode",
                   iVar3);
      return 0;
    }
    FUN_000204c8(2,"nl80211: Disable Probe Request reporting nl_preq=%p",iVar3);
    FUN_000dab7c(param_1 + 0x15,0);
    return 0;
  }
  if (iVar3 == 0) {
    iVar3 = FUN_000db670(*(undefined4 *)(*piVar2 + 0x20),&DAT_00157a3e,param_3,*piVar2,param_1,
                         param_2);
    param_1[0x15] = iVar3;
    if (iVar3 != 0) {
      FUN_000204c8(2,"nl80211: Enable Probe Request reporting nl_preq=%p",iVar3);
      iVar3 = FUN_000dd4ac(param_1,param_1[0x15],0x40,0,0,0);
      if (-1 < iVar3) {
        FUN_000dab18(param_1 + 0x15,&LAB_000da05c_1,param_1[0x18],0);
        goto LAB_000dd6e8;
      }
      FUN_000dab06();
    }
    uVar4 = 0xffffffff;
  }
  else {
    FUN_000204c8(2,"nl80211: Probe Request reporting already on! nl_preq=%p",iVar3);
LAB_000dd6e8:
    uVar4 = 0;
  }
  return uVar4;
}
