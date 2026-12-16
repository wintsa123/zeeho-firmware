// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000a66b0、FUN_000a6f1e、FUN_000204c8、SETKEYS、FUN_000a6558，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB_000a7008，根据条件分支处理。
// 名称：FUN_000a6fe8
// 地址：0xa6fe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a6fe8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_2 + 8) != '\0') {
    FUN_000a66b0();
    return;
  }
  iVar1 = *(int *)(param_2 + 0x44);
  if (iVar1 != 3) {
    if (iVar1 == 0) {
      if (*(char *)(param_2 + 0x20) != '\0') {
LAB_000a7008:
        FUN_000a6f1e(param_1,param_2);
        return;
      }
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 1) {
          return;
        }
        if (*(int *)(param_2 + 0xc) == 0) goto LAB_000a7008;
      }
      if (*(char *)(param_2 + 0x10) != '\0') {
        FUN_000204c8(2,"WPA: group state machine entering state SETKEYS (VLAN-ID %d)",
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
        FUN_000a6558(param_1,param_2);
        if (*(int *)(param_2 + 0xc) != 0) {
          FUN_000204c8(2,
                       "wpa_group_setkeys: Unexpected GKeyDoneStations=%d when starting new GTK rekey"
                      );
          *(undefined4 *)(param_2 + 0xc) = 0;
        }
        FUN_000a6f0c(param_1,0xa9569,param_2);
        FUN_000204c8(2,"wpa_group_setkeys: GKeyDoneStations=%d",*(undefined4 *)(param_2 + 0xc));
        return;
      }
    }
  }
  return;
}
