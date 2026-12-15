// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000204c8、FUN_000abbe8、FUN_000abc4e、FUN_000abdf4，使用字符串 "TLS: using phase1 config options"，并访问全局量 LAB_000abed2，根据条件分支处理。
// 名称：FUN_000abe82
// 地址：0xabe82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000abe82(int param_1,int *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [24];
  undefined1 auStack_7c [8];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [28];
  undefined4 local_30;
  uint local_28 [4];

  if (param_3 == 0) {
    return 0xffffffff;
  }
  *(char *)(param_2 + 0xb) = (char)param_4;
  iVar5 = *(int *)(param_1 + 100);
  param_2[9] = param_1;
  param_2[7] = iVar5;
  if ((iVar5 == 0) || (iVar3 = *(int *)(param_1 + 0xac), iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 0xa8);
  }
  param_2[10] = iVar3;
  memset(auStack_9c,0,0x84);
  if (*(int *)(param_1 + 0xb0) == 0) {
    if (param_4 != 0x37) goto LAB_000abed2;
LAB_000abf32:
    local_28[0] = 0x120;
    if (*(int *)(param_3 + 0x170) != 0) {
      local_28[0] = 0x20120;
    }
LAB_000abf42:
    local_28[0] = local_28[0] | 0x2000;
LAB_000abf4a:
    if ((param_4 == 0xd) || (0xfd < param_4)) {
      local_28[0] = local_28[0] | 0x2000;
    }
  }
  else {
    if (param_4 == 0x2b) goto LAB_000abf42;
    if (param_4 == 0x37) goto LAB_000abf32;
    local_28[0] = 4;
LAB_000abed2:
    uVar4 = param_4 - 0x15 & 0xff;
    if (0x16 < uVar4) goto LAB_000abf4a;
    if ((int)((0x400011U >> uVar4) << 0x1f) < 0) goto LAB_000abf42;
  }
  if (iVar5 == 0) {
    FUN_000204c8(2,"TLS: using phase1 config options");
    FUN_000abbe8(auStack_9c,param_3 + 0x30);
    FUN_000abc4e(local_28,*(undefined4 *)(param_3 + 0x10c));
    if ((char)param_2[0xb] == '+') {
      local_28[0] = local_28[0] | 0x80;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1c) < 0) {
      FUN_000204c8(2,"TLS: using machine config options");
      FUN_000abbe8(auStack_9c,param_3 + 0xc0);
      uVar1 = *(undefined4 *)(param_3 + 0x114);
    }
    else {
      FUN_000204c8(2,"TLS: using phase2 config options");
      FUN_000abbe8(auStack_9c,param_3 + 0x78);
      uVar1 = *(undefined4 *)(param_3 + 0x110);
    }
    FUN_000abc4e(local_28,uVar1);
  }
  iVar5 = FUN_000abdf4(param_1,auStack_9c,auStack_98,auStack_94);
  if ((((iVar5 != 0) || (iVar5 = FUN_000abdf4(param_1,auStack_7c,auStack_74,auStack_70), iVar5 != 0)
       ) || (iVar5 = FUN_000abdf4(param_1,auStack_6c,auStack_64,auStack_60), iVar5 != 0)) ||
     (iVar5 = FUN_000abdf4(param_1,auStack_54,auStack_50,auStack_4c), iVar5 != 0)) {
    pcVar2 = "SSL: Failed to get configuration blobs";
LAB_000abf22:
    FUN_000204c8(3,pcVar2);
    return 0xffffffff;
  }
  local_30 = *(undefined4 *)(param_3 + 0x164);
  *(byte *)(param_1 + 0xe0) =
       *(byte *)(param_1 + 0xe0) & 0xfd | (byte)(((local_28[0] & 0x3ff) >> 9) << 1);
  iVar5 = FUN_000ae850(param_2[10]);
  *param_2 = iVar5;
  if (iVar5 == 0) {
    pcVar2 = "SSL: Failed to initialize new TLS connection";
    goto LAB_000abf22;
  }
  iVar5 = FUN_000af394(param_2[10],iVar5,auStack_9c);
  if (iVar5 == -4) {
    FUN_000204c8(3,"TLS: Bad PIN provided, requesting a new one");
    free(*(void **)(param_3 + 0x5c));
    *(undefined4 *)(param_3 + 0x5c) = 0;
    FUN_00084714(param_1);
  }
  else {
    if (iVar5 == -2) {
      FUN_000204c8(3,"TLS: Failed to initialize engine");
      goto LAB_000ac036;
    }
    if (iVar5 != -3) {
      if (iVar5 == 0) {
        uVar4 = *(uint *)(param_3 + 0x154);
        param_2[3] = uVar4;
        if ((param_2[7] != 0) && (100 < uVar4)) {
          param_2[3] = uVar4 - 100;
        }
        if (*(char **)(param_3 + 0x10c) == (char *)0x0) {
          return 0;
        }
        pcVar2 = strstr(*(char **)(param_3 + 0x10c),"include_tls_length=1");
        if (pcVar2 == (char *)0x0) {
          return 0;
        }
        FUN_000204c8(2,"TLS: Include TLS Message Length in unfragmented packets");
        param_2[8] = 1;
        return 0;
      }
      goto LAB_000ac036;
    }
    FUN_000204c8(3,"TLS: Failed to load private key");
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
LAB_000ac036:
  FUN_000204c8(3,"TLS: Failed to set TLS connection parameters");
  FUN_000ae9fc(param_2[10],*param_2);
  *param_2 = 0;
  return 0xffffffff;
}
