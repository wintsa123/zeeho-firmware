// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009f918、FUN_000252ba、memset、FUN_00073278、FUN_00074990，使用字符串 "WPS: Use configured UUID"，并访问全局量 LAB_0009ec84_1，根据条件分支处理。
// 名称：FUN_0009fa50
// 地址：0x9fa50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009fa50(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  size_t sVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *puStack_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  char *local_20;
  size_t local_1c;

  if (*(int *)(param_2 + 0x2b0) == 0) {
    FUN_0009f918(param_1,0);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_000252ba(0x164);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar7 = puVar2 + 4;
  puVar2[0x4e] = &LAB_0009ec84_1;
  puVar2[0x4f] = &LAB_0009ec90_1;
  puVar2[0x50] = &LAB_0009e744_1;
  puVar2[0x51] = param_1;
  memset(&local_60,0,0x48);
  iVar3 = param_1[2];
  puVar2[2] = *(undefined4 *)(iVar3 + 0x2b0);
  puVar2[3] = *(undefined4 *)(iVar3 + 0x2b8);
  iVar3 = FUN_00073278();
  if (iVar3 == 0) {
    iVar3 = param_1[2];
    puVar8 = puVar7;
    puVar10 = (undefined4 *)(iVar3 + 700);
    do {
      puVar11 = puVar10 + 1;
      *puVar8 = *puVar10;
      puVar8 = puVar8 + 1;
      puVar10 = puVar11;
    } while (puVar11 != (undefined4 *)(iVar3 + 0x2cc));
    pcVar6 = "WPS: Use configured UUID";
  }
  else {
    iVar3 = *(int *)*param_1;
    if ((iVar3 != 0) && (*(code **)(iVar3 + 0x10) != (code *)0x0)) {
      local_64 = (undefined4 *)0x0;
      (**(code **)(iVar3 + 0x10))(iVar3,&LAB_0009eebc_1,&local_64);
      if ((local_64 != (undefined4 *)0x0) && (*(int *)(param_2 + 0x2b4) == 0)) {
        puVar8 = puVar7;
        puVar10 = local_64;
        do {
          puVar11 = puVar10 + 1;
          *puVar8 = *puVar10;
          puVar8 = puVar8 + 1;
          puVar10 = puVar11;
        } while (puVar11 != local_64 + 4);
        pcVar6 = "WPS: Clone UUID from another interface";
        goto LAB_0009fb00;
      }
    }
    FUN_00074990((int)param_1 + 0x11,puVar7);
    pcVar6 = "WPS: UUID based on MAC address";
  }
LAB_0009fb00:
  FUN_00020888(2,pcVar6,puVar7,0x10);
  iVar3 = param_1[2];
  sVar9 = *(size_t *)(iVar3 + 0x100);
  puVar2[0x10] = sVar9;
  memcpy(puVar2 + 8,(void *)(iVar3 + 0xe0),sVar9);
  *puVar2 = 1;
  puVar2[0x11] = *(undefined4 *)((int)param_1 + 0x11);
  *(undefined2 *)(puVar2 + 0x12) = *(undefined2 *)((int)param_1 + 0x15);
  iVar3 = param_1[2];
  pcVar6 = (char *)0x0;
  if (*(char **)(iVar3 + 0x2d0) != (char *)0x0) {
    pcVar6 = strdup(*(char **)(iVar3 + 0x2d0));
  }
  puVar2[0x13] = pcVar6;
  pcVar6 = (char *)0x0;
  if (*(char **)(iVar3 + 0x2d4) != (char *)0x0) {
    pcVar6 = strdup(*(char **)(iVar3 + 0x2d4));
  }
  puVar2[0x14] = pcVar6;
  pcVar6 = (char *)0x0;
  if (*(char **)(iVar3 + 0x2d8) != (char *)0x0) {
    pcVar6 = strdup(*(char **)(iVar3 + 0x2d8));
  }
  puVar2[0x15] = pcVar6;
  pcVar6 = (char *)0x0;
  if (*(char **)(iVar3 + 0x2dc) != (char *)0x0) {
    pcVar6 = strdup(*(char **)(iVar3 + 0x2dc));
  }
  puVar2[0x16] = pcVar6;
  pcVar6 = (char *)0x0;
  if (*(char **)(iVar3 + 0x2e0) != (char *)0x0) {
    pcVar6 = strdup(*(char **)(iVar3 + 0x2e0));
  }
  puVar2[0x17] = pcVar6;
  uVar1 = FUN_00074a08(*(undefined4 *)(iVar3 + 0x2ec));
  *(ushort *)(puVar2 + 0x38) = uVar1;
  if ((uVar1 & 0x6008) == 8) {
    FUN_000204c8(3,"WPS: Converting display to virtual_display for WPS 2.0 compliance");
    *(ushort *)(puVar2 + 0x38) = *(ushort *)(puVar2 + 0x38) | 0x2008;
  }
  if ((*(ushort *)(puVar2 + 0x38) & 0x680) == 0x80) {
    FUN_000204c8(3,"WPS: Converting push_button to virtual_push_button for WPS 2.0 compliance");
    *(ushort *)(puVar2 + 0x38) = *(ushort *)(puVar2 + 0x38) | 0x280;
  }
  iVar3 = param_1[2];
  puVar2[0x18] = *(undefined4 *)(iVar3 + 0x2e4);
  puVar2[0x19] = *(undefined4 *)(iVar3 + 0x2e8);
  iVar3 = FUN_0009f956(param_1 + 2,puVar2);
  if (iVar3 < 0) {
LAB_0009fe78:
    pcVar6 = (char *)0x0;
    goto LAB_0009ff30;
  }
  FUN_00020f40(puVar2[0x32]);
  if (*(int *)(param_1[2] + 0x3b4) == 0) {
    puVar2[0x32] = 0;
  }
  else {
    iVar3 = FUN_00020fc0();
    puVar2[0x32] = iVar3;
    if (iVar3 == 0) goto LAB_0009fe78;
  }
  uVar12 = *(uint *)(param_1[2] + 0x2f0);
  puVar2[0x25] = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
  uVar12 = (uint)*(byte *)(param_2 + 0x558);
  if ((uVar12 == 0) && (uVar12 = *(uint *)(param_1[1] + 0x40), uVar12 != 2)) {
    if (uVar12 == 3) {
      uVar12 = 4;
    }
    else {
      uVar12 = 1;
    }
  }
  *(char *)(puVar2 + 0x26) = (char)uVar12;
  iVar3 = *(int *)(param_2 + 0x178);
  if (iVar3 << 0x1e < 0) {
    iVar13 = *(int *)(param_2 + 0x180);
    if (iVar13 << 0x1e < 0) {
      *(ushort *)(puVar2 + 0x3a) = *(ushort *)(puVar2 + 0x3a) | 0x20;
    }
    if (iVar13 << 0x1f < 0) {
      *(ushort *)(puVar2 + 0x3a) = *(ushort *)(puVar2 + 0x3a) | 0x10;
    }
    uVar12 = *(uint *)(param_2 + 0x1cc);
    if (iVar13 << 0x15 < 0) {
      *(ushort *)(puVar2 + 0x3a) = *(ushort *)(puVar2 + 0x3a) | 0x20;
    }
    if ((uVar12 & 0x350) != 0) {
      *(ushort *)((int)puVar2 + 0xe2) = *(ushort *)((int)puVar2 + 0xe2) | 8;
      *(ushort *)(puVar2 + 0x39) = *(ushort *)(puVar2 + 0x39) | 8;
    }
    if ((int)(uVar12 << 0x1c) < 0) {
      *(ushort *)((int)puVar2 + 0xe2) = *(ushort *)((int)puVar2 + 0xe2) | 4;
      *(ushort *)(puVar2 + 0x39) = *(ushort *)(puVar2 + 0x39) | 4;
    }
  }
  if (iVar3 << 0x1f < 0) {
    iVar3 = *(int *)(param_2 + 0x180);
    if (iVar3 << 0x1e < 0) {
      *(ushort *)(puVar2 + 0x3a) = *(ushort *)(puVar2 + 0x3a) | 2;
    }
    iVar13 = *(int *)(param_2 + 0x19c);
    if (iVar3 << 0x1f < 0) {
      *(ushort *)(puVar2 + 0x3a) = *(ushort *)(puVar2 + 0x3a) | 8;
    }
    if (iVar13 << 0x1b < 0) {
      *(ushort *)((int)puVar2 + 0xe2) = *(ushort *)((int)puVar2 + 0xe2) | 8;
      *(ushort *)((int)puVar2 + 0xe6) = *(ushort *)((int)puVar2 + 0xe6) | 8;
    }
    if (iVar13 << 0x1c < 0) {
      *(ushort *)((int)puVar2 + 0xe2) = *(ushort *)((int)puVar2 + 0xe2) | 4;
      *(ushort *)((int)puVar2 + 0xe6) = *(ushort *)((int)puVar2 + 0xe6) | 4;
    }
  }
  if (*(int *)(param_2 + 0x11c) == 0) {
    *(ushort *)((int)puVar2 + 0xe2) = *(ushort *)((int)puVar2 + 0xe2) | 1;
    *(ushort *)(puVar2 + 0x3a) = *(ushort *)(puVar2 + 0x3a) | 1;
  }
  if (*(int *)(param_2 + 0x128) == 0) {
    pcVar6 = *(char **)(param_2 + 0x124);
    if (pcVar6 == (char *)0x0) {
      iVar3 = *(int *)(param_2 + 0x120);
      if (iVar3 != 0) {
        pvVar5 = malloc(0x41);
        puVar2[0x3c] = pvVar5;
        if (pvVar5 == (void *)0x0) goto LAB_0009fe78;
        FUN_0001faa0(pvVar5,0x41,iVar3 + 0x2c,0x20);
        puVar2[0x3d] = 0x40;
      }
    }
    else {
      pcVar4 = strdup(pcVar6);
      puVar2[0x3c] = pcVar4;
      sVar9 = strlen(pcVar6);
      puVar2[0x3d] = sVar9;
    }
  }
  iVar3 = *(int *)(param_2 + 0x120);
  if (iVar3 != 0) {
    puVar7 = puVar2 + 0x3e;
    puVar8 = (undefined4 *)(iVar3 + 0x2c);
    do {
      puVar10 = puVar8 + 1;
      *puVar7 = *puVar8;
      puVar7 = puVar7 + 1;
      puVar8 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar3 + 0x4c));
    puVar2[0x46] = 1;
  }
  *(undefined2 *)(puVar2 + 0x3b) = *(undefined2 *)(puVar2 + 0x3a);
  *(undefined2 *)((int)puVar2 + 0xea) = *(undefined2 *)((int)puVar2 + 0xe2);
  if (*(int *)(param_2 + 0x2b0) == 1) {
    *(undefined2 *)((int)puVar2 + 0xe2) = 0xc;
    puVar2[0x39] = 0xc000c;
    *(undefined2 *)(puVar2 + 0x3a) = 0x22;
  }
  iVar3 = param_1[2];
  if (*(int *)(iVar3 + 0x5e8) << 0x1e < 0) {
    iVar13 = *(int *)(iVar3 + 0x338);
    if (iVar13 == 0) goto LAB_0009fd86;
    pcVar6 = *(char **)(param_2 + 0x35c);
    local_28 = iVar3 + 0x318;
    local_24 = iVar13;
    if (pcVar6 != (char *)0x0) {
      local_20 = pcVar6;
      local_1c = strlen(pcVar6);
      goto LAB_0009fd86;
    }
    iVar3 = *(int *)(param_2 + 0x358);
    if (iVar3 == 0) goto LAB_0009fd86;
    pcVar6 = malloc(0x41);
    if (pcVar6 == (char *)0x0) goto LAB_0009fe78;
    FUN_0001faa0(pcVar6,0x41,iVar3 + 0x2c,0x20);
    local_1c = 0x40;
    local_20 = pcVar6;
  }
  else {
LAB_0009fd86:
    pcVar6 = (char *)0x0;
  }
  local_3c = *(undefined4 *)(param_2 + 0x2fc);
  puVar2[0x47] = *(undefined4 *)(param_2 + 0x310);
  local_38 = *(undefined4 *)(param_2 + 0x300);
  puVar2[0x48] = *(undefined4 *)(param_2 + 0x314);
  local_60 = 0x9e98b;
  local_5c = 0x9e955;
  local_58 = 0x9e80b;
  local_54 = 0x9ede1;
  local_4c = 0x9e761;
  local_48 = 0x9f9af;
  local_40 = *(int *)(param_2 + 0x2f8);
  if (*(int *)(param_1[2] + 0x304) == 1) {
    local_34 = 0;
    if (local_40 != 0) {
      local_34 = 1;
    }
  }
  else {
    local_34 = 0;
  }
  iVar3 = *(int *)*param_1;
  local_64 = (undefined4 *)0x0;
  puStack_44 = param_1;
  if ((iVar3 != 0) && (*(code **)(iVar3 + 0x10) != (code *)0x0)) {
    (**(code **)(iVar3 + 0x10))(iVar3,&LAB_0009e756_1,&local_64);
  }
  local_30 = (uint)(1 < (int)local_64);
  if ((*(byte *)(puVar2 + 0x26) & 3) == 3) {
    local_30 = 1;
LAB_0009fe2e:
    FUN_000204c8(2,"WPS: Dualband AP");
  }
  else if (1 < (int)local_64) goto LAB_0009fe2e;
  local_2c = *(undefined4 *)(param_2 + 0x30c);
  iVar3 = FUN_00078864(puVar2,&local_60);
  puVar2[1] = iVar3;
  if (iVar3 != 0) {
    FUN_0008a1e0(param_1,&LAB_0009efb0_1,param_1);
    if ((*(int *)(param_1[2] + 0x3d4) << 0x1f < 0) &&
       (iVar3 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar3 != 0)) {
      *(undefined1 *)(puVar2 + 0x58) = 1;
    }
    param_1[0x167] = puVar2;
    FUN_000202fa(pcVar6,0x40);
    return 0;
  }
  FUN_000204c8(5,"Failed to initialize WPS Registrar");
LAB_0009ff30:
  FUN_000202fa(pcVar6,0x40);
  FUN_0009eb58(puVar2);
  return 0xffffffff;
}
