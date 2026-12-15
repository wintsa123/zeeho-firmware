// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、AP、FUN_0004a518、teardown、FUN_000562c4，使用字符串 "nl80211: Teardown AP(%s) - device_ap_sme=%d u…"，并访问全局量 LAB_0004a62c，根据条件分支处理。
// 名称：FUN_0004a5d8
// 地址：0x4a5d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004a5d8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000337a0(2,"nl80211: Teardown AP(%s) - device_ap_sme=%d use_monitor=%d",param_1 + 6,
               (*(byte *)(iVar2 + 0x23c) & 0xf) >> 3,*(byte *)(iVar2 + 0x23d) & 1,param_2,param_3);
  if ((int)((uint)*(byte *)(iVar2 + 0x23c) << 0x1c) < 0) {
    FUN_0004a518(param_1,0);
    if ((int)((uint)*(byte *)(iVar2 + 0x23d) << 0x1f) < 0) goto LAB_0004a62c;
    pcVar1 = "AP teardown (dev SME)";
  }
  else {
    if ((int)((uint)*(byte *)(iVar2 + 0x23d) << 0x1f) < 0) {
      FUN_000562c4(iVar2);
      goto LAB_0004a62c;
    }
    pcVar1 = "AP teardown";
  }
  FUN_00047c2e(param_1,pcVar1);
LAB_0004a62c:
  FUN_00047bcc(param_1);
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) & 0xfe;
  return;
}
