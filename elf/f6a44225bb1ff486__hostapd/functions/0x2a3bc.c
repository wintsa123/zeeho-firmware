// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000299e8、FUN_0002a2f2、FUN_000337a0、SETKEYS、FUN_00029890，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB_0002a3dc，根据条件分支处理。
// 名称：FUN_0002a3bc
// 地址：0x2a3bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a3bc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_2 + 8) != '\0') {
    FUN_000299e8();
    return;
  }
  iVar1 = *(int *)(param_2 + 0x44);
  if (iVar1 != 3) {
    if (iVar1 == 0) {
      if (*(char *)(param_2 + 0x20) != '\0') {
LAB_0002a3dc:
        FUN_0002a2f2(param_1,param_2);
        return;
      }
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 1) {
          return;
        }
        if (*(int *)(param_2 + 0xc) == 0) goto LAB_0002a3dc;
      }
      if (*(char *)(param_2 + 0x10) != '\0') {
        FUN_000337a0(2,"WPA: group state machine entering state SETKEYS (VLAN-ID %d)",
                     *(undefined4 *)(param_2 + 4));
        *(undefined1 *)(param_2 + 200) = 1;
        *(undefined4 *)(param_2 + 0x44) = 1;
        uVar2 = *(undefined4 *)(param_2 + 0x18);
        *(undefined1 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 *)(param_2 + 0x1c) = uVar2;
        uVar2 = *(undefined4 *)(param_2 + 0x14c);
        *(undefined4 *)(param_2 + 0x14c) = *(undefined4 *)(param_2 + 0x150);
        *(undefined4 *)(param_2 + 0x150) = uVar2;
        uVar2 = *(undefined4 *)(param_2 + 0x154);
        *(undefined4 *)(param_2 + 0x154) = *(undefined4 *)(param_2 + 0x158);
        *(undefined4 *)(param_2 + 0x158) = uVar2;
        FUN_00029890(param_1,param_2);
        if (*(int *)(param_2 + 0xc) != 0) {
          FUN_000337a0(2,
                       "wpa_group_setkeys: Unexpected GKeyDoneStations=%d when starting new GTK rekey"
                      );
          *(undefined4 *)(param_2 + 0xc) = 0;
        }
        FUN_0002a2e0(param_1,0x2c91d,param_2);
        FUN_000337a0(2,"wpa_group_setkeys: GKeyDoneStations=%d",*(undefined4 *)(param_2 + 0xc));
        return;
      }
    }
  }
  return;
}
