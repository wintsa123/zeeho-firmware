// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000a639e、FUN_000a84b4，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8544
// 地址：0xa8544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a8544(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITIALIZE",
               *(undefined1 *)(param_1 + 2),*(undefined1 *)((int)param_1 + 9),
               *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
               *(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd));
  param_1[6] = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0xfe;
  }
  param_1[0x86] = 0;
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
  }
  puVar2 = param_1 + 2;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  if (param_1[0xa5] == 1) {
    *(undefined1 *)((int)param_1 + 0x265) = 0;
  }
  *(undefined1 *)(param_1 + 0x87) = 1;
  FUN_000a639e(*param_1,puVar2,0);
  FUN_000a84b4(param_1);
  FUN_000a639e(*param_1,puVar2,1,0);
  param_1[10] = 0;
  uVar1 = param_1[0xa7];
  if ((((uVar1 & 0xd42) == 0) && (uVar1 != 0x800000)) && (uVar1 != 0x400000)) {
    return;
  }
  FUN_000a639e(*param_1,puVar2,2,0);
  return;
}
