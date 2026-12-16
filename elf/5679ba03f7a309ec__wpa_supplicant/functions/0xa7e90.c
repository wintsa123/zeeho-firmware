// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000a6db4、FUN_000a713a、FUN_000b3ec4、FUN_000a6494，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GR…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a7e90
// 地址：0xa7e90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a7e90(int *param_1)

{
  undefined1 *__ptr;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte local_4c [4];
  undefined8 local_48;
  undefined1 auStack_40 [36];

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  iVar5 = *param_1;
  iVar7 = param_1[1];
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state REKEYNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10)
               ,*(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
               *(undefined1 *)((int)param_1 + 0xd));
  iVar2 = *(int *)(iVar5 + 0x6c);
  param_1[7] = 1;
  uVar4 = param_1[0xb] + 1;
  param_1[0xb] = uVar4;
  if (((iVar2 != 0) && (1 < uVar4)) || (*(uint *)(iVar5 + 100) < uVar4)) {
    return;
  }
  if (param_1[0xa5] == 1) {
    *(undefined1 *)((int)param_1 + 0x265) = 0;
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  local_48 = 0;
  if (*(int *)(iVar7 + 0x44) == 2) {
    FUN_000a6db4(*param_1,*(undefined4 *)(iVar7 + 0x18),&local_48);
  }
  FUN_000a713a(*param_1,param_1 + 2,0,"sending 1/2 msg of Group Key Handshake");
  if ((*(int *)(iVar5 + 0xa0) == 0) && (param_1[0xa7] != 0x8000)) {
    puVar6 = (undefined1 *)(iVar7 + *(int *)(iVar7 + 0x18) * 0x20 + 0x48);
  }
  else {
    iVar2 = FUN_000b3ec4(auStack_40,*(undefined4 *)(iVar7 + 0x14));
    if (iVar2 < 0) {
      return;
    }
    puVar6 = auStack_40;
  }
  iVar2 = *(int *)(iVar7 + 0x14);
  if (param_1[0xa5] == 2) {
    iVar5 = FUN_000a6494(param_1);
    __ptr = malloc(iVar5 + iVar2 + 8);
    if (__ptr == (undefined1 *)0x0) {
      return;
    }
    local_4c[1] = 0;
    local_4c[0] = (byte)*(undefined4 *)(iVar7 + 0x18) & 3;
    uVar1 = FUN_000aa500(__ptr,": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x",local_4c,2,puVar6,
                         *(undefined4 *)(iVar7 + 0x14));
    iVar2 = FUN_000a6dda(param_1,uVar1);
    iVar2 = iVar2 - (int)__ptr;
    puVar6 = __ptr;
  }
  else {
    __ptr = (undefined1 *)0x0;
  }
  iVar8 = *param_1;
  iVar5 = FUN_000450c4(param_1[0xa7],param_1[0x38]);
  if (iVar5 == 0) {
    uVar4 = 0x280;
  }
  else {
    uVar4 = 0x380;
  }
  if ((char)param_1[0x87] == '\0') {
    uVar3 = 0x40;
  }
  else {
    uVar3 = 0;
  }
  FUN_000a7dc4(iVar8,param_1,uVar3 | uVar4,&local_48,0,puVar6,iVar2,*(undefined4 *)(iVar7 + 0x18),1)
  ;
  free(__ptr);
  return;
}
