// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000496f4、FUN_0004fa86、FUN_0004edc8、FUN_000337a0、s，使用字符串 "%s(addr=%02x:%02x:%02x:%02x:%02x:%02x reason_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004fae8
// 地址：0x4fae8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004fae8(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0x224) == 1) {
    FUN_000496f4(iVar3);
    FUN_0004fa86();
    return;
  }
  if ((*(uint *)(iVar3 + 0x90) & 0x20) == 0) {
    FUN_0004edc8(iVar3,param_3,param_1);
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x1fc);
  FUN_000337a0(2,"%s(addr=%02x:%02x:%02x:%02x:%02x:%02x reason_code=%d)",
               "wpa_driver_nl80211_deauthenticate",*param_2,param_2[1],param_2[2],param_2[3],
               param_2[4],param_2[5],param_3);
  uVar1 = FUN_000496f4(iVar3);
  iVar2 = FUN_0004ed08(uVar1,param_2,0x27,param_3,0,param_1);
  *(byte *)(iVar3 + 0x23d) = *(byte *)(iVar3 + 0x23d) & 0xfb | (iVar4 != 0 && iVar2 == 0) << 2;
  return;
}
