// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005bba0、FUN_00033de6、FUN_0005c0e0、FUN_0005c114、FUN_00060206，使用字符串 "DPP: TESTING - no Wrapped Data"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00060558
// 地址：0x60558
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00060558(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,void *param_7,void *param_8,void *param_9,size_t param_10,
                undefined4 param_11)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  bool bVar11;
  int local_198;
  int local_194;
  undefined4 local_190;
  int local_18c;
  undefined2 local_188;
  undefined2 local_186;
  undefined2 auStack_184 [82];
  undefined1 auStack_e0 [188];

  *(undefined4 *)(param_1 + 0x370) = 1;
  *(int *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x378) = 0;
  if (param_3 == 0) {
    iVar4 = 0x10a;
  }
  else {
    iVar4 = *(int *)(param_3 + 4) + 0x10a;
  }
  if (DAT_000d02f4 == 2) {
    iVar4 = iVar4 + 10;
  }
  else {
    iVar4 = iVar4 + 5;
  }
  iVar4 = FUN_0005bba0(1,iVar4);
  if (iVar4 == 0) {
    return 0;
  }
  iVar1 = FUN_00033de6(iVar4,0);
  if (param_2 != 0xff) {
    FUN_0005c0e0(iVar4,param_2);
  }
  FUN_0005c114(iVar4,param_5);
  FUN_00060206(iVar4,param_6);
  if (param_3 != 0) {
    FUN_000601dc(iVar4,0x1009);
    FUN_000601dc(iVar4,*(undefined2 *)(param_3 + 4));
    if (*(int *)(param_3 + 8) != 0) {
      FUN_000601ee(iVar4,*(int *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
    }
  }
  if (1 < *(byte *)(param_1 + 8)) {
    FUN_000601dc(iVar4,0x1019);
    FUN_000601dc(iVar4,1);
    uVar6 = (undefined1)DAT_000d01c4;
    puVar2 = (undefined1 *)FUN_00033de6(iVar4,1);
    *puVar2 = uVar6;
  }
  iVar3 = FUN_00033de6(iVar4,0);
  iVar8 = DAT_000d02f4;
  if (DAT_000d02f4 == 0x18) {
    FUN_000337a0(3,"DPP: TESTING - no Wrapped Data");
    goto LAB_00060628;
  }
  if (param_7 == (void *)0x0) {
    puVar10 = &local_188;
  }
  else {
    local_188 = 0x1007;
    local_186 = (undefined2)param_4;
    memcpy(auStack_184,param_7,param_4);
    puVar10 = (undefined2 *)((int)auStack_184 + param_4);
  }
  if (param_8 != (void *)0x0) {
    *(char *)(puVar10 + 1) = (char)param_4;
    puVar7 = puVar10 + 2;
    *(undefined1 *)((int)puVar10 + 1) = 0x10;
    *(undefined1 *)puVar10 = 5;
    *(char *)((int)puVar10 + 3) = (char)(param_4 >> 8);
    memcpy(puVar7,param_8,param_4);
    if (iVar8 == 0x1e) {
      FUN_000337a0(3,"DPP: TESTING - I-nonce mismatch");
      *(byte *)((int)puVar7 + (param_4 >> 1)) = *(byte *)((int)puVar7 + (param_4 >> 1)) ^ 1;
    }
    puVar10 = (undefined2 *)((int)puVar7 + param_4);
  }
  iVar8 = DAT_000d02f4;
  if (DAT_000d02f4 == 0x16) {
    FUN_000337a0(3,"DPP: TESTING - no R-capab");
    puVar7 = puVar10;
  }
  else {
    *(undefined1 *)((int)puVar10 + 1) = 0x10;
    *(undefined1 *)puVar10 = 8;
    *(undefined1 *)(puVar10 + 1) = 1;
    iVar5 = *(int *)(param_1 + 0x380);
    puVar7 = (undefined2 *)((int)puVar10 + 5);
    *(undefined1 *)((int)puVar10 + 3) = 0;
    if (iVar5 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    bVar11 = DAT_000d02f4 == 9;
    *(undefined1 *)(param_1 + 0xdf) = uVar6;
    *(undefined1 *)(puVar10 + 2) = uVar6;
    if (bVar11) {
      FUN_000337a0(3,"DPP: TESTING - zero R-capabilities");
LAB_00060798:
      *(undefined1 *)(puVar10 + 2) = 0;
    }
    else if (iVar8 == 0x1f) {
      FUN_000337a0(3,"DPP: TESTING - incompatible R-capabilities");
      if ((*(byte *)(param_1 + 0xde) & 3) == 3) goto LAB_00060798;
      if (*(int *)(param_1 + 0x380) == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      *(undefined1 *)(puVar10 + 2) = uVar6;
    }
  }
  if (param_9 != (void *)0x0) {
    *(undefined1 *)((int)puVar7 + 1) = 0x10;
    *(undefined1 *)puVar7 = 4;
    *(char *)((int)puVar7 + 3) = (char)(param_10 >> 8);
    *(char *)(puVar7 + 1) = (char)param_10;
    memcpy(puVar7 + 2,param_9,param_10);
    puVar7 = (undefined2 *)((int)(puVar7 + 2) + param_10);
  }
  local_198 = *(int *)(iVar4 + 8) + 2;
  local_190 = 6;
  FUN_000337d8(2,"DDP: AES-SIV AD[0]");
  iVar8 = (int)puVar7 - (int)&local_188;
  local_18c = iVar3 - iVar1;
  local_194 = iVar1;
  FUN_000337d8(2,"DDP: AES-SIV AD[1]",iVar1);
  FUN_000337d8(2,"DPP: AES-SIV cleartext",&local_188,iVar8);
  iVar1 = FUN_00076b64(param_11,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),&local_188,iVar8,2,
                       &local_198,&local_190,auStack_e0);
  if (iVar1 < 0) {
    FUN_00033dac(iVar4);
    return 0;
  }
  uVar9 = iVar8 + 0x10;
  FUN_000337d8(2,"DPP: AES-SIV ciphertext",auStack_e0,uVar9);
  FUN_000601dc(iVar4,0x1004);
  FUN_000601dc(iVar4,uVar9 & 0xffff);
  FUN_000601ee(iVar4,auStack_e0,uVar9);
  if (DAT_000d02f4 == 2) {
    FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
    FUN_0005c0e0(iVar4,0);
  }
LAB_00060628:
  FUN_0006023c("DPP: Authentication Response frame attributes",iVar4);
  return iVar4;
}
