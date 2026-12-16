// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、AP、FUN_000dd68c、teardown、FUN_000e9724，使用字符串 "nl80211: Teardown AP(%s) - device_ap_sme=%d u…"，并访问全局量 LAB_000dd7a0，根据条件分支处理。
// 名称：FUN_000dd74c
// 地址：0xdd74c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dd74c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000204c8(2,"nl80211: Teardown AP(%s) - device_ap_sme=%d use_monitor=%d",param_1 + 6,
               (*(byte *)(iVar2 + 0x23c) & 0xf) >> 3,*(byte *)(iVar2 + 0x23d) & 1,param_2,param_3);
  if ((int)((uint)*(byte *)(iVar2 + 0x23c) << 0x1c) < 0) {
    FUN_000dd68c(param_1,0);
    if ((int)((uint)*(byte *)(iVar2 + 0x23d) << 0x1f) < 0) goto LAB_000dd7a0;
    pcVar1 = "AP teardown (dev SME)";
  }
  else {
    if ((int)((uint)*(byte *)(iVar2 + 0x23d) << 0x1f) < 0) {
      FUN_000e9724(iVar2);
      goto LAB_000dd7a0;
    }
    pcVar1 = "AP teardown";
  }
  FUN_000dac02(param_1,pcVar1);
LAB_000dd7a0:
  FUN_000daba0(param_1);
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) & 0xfe;
  return;
}
