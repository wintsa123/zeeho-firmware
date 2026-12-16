// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002be8c、FUN_00020f7a、FUN_0002c3c0、FUN_0002c3f0、FUN_0003025c，使用字符串 "DDP: AES-SIV AD[0]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000302a4
// 地址：0x302a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000302a4(int param_1,undefined4 param_2,int param_3,size_t param_4,undefined4 param_5,
                int param_6,void *param_7,void *param_8,void *param_9,size_t param_10,
                undefined4 param_11)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined1 uVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  undefined2 *__dest;
  int local_198;
  int local_194;
  undefined4 local_190;
  int local_18c;
  undefined2 local_188;
  undefined2 local_186;
  undefined2 auStack_184 [82];
  undefined1 auStack_e0 [188];

  *(undefined4 *)(param_1 + 0x370) = 1;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x378) = 0;
  if (param_3 == 0) {
    iVar5 = 0x10a;
  }
  else {
    iVar5 = *(int *)(param_3 + 4) + 0x10a;
  }
  iVar5 = FUN_0002be8c(1,iVar5 + 5);
  if (iVar5 != 0) {
    iVar1 = FUN_00020f7a(iVar5,0);
    FUN_0002c3c0(iVar5,param_2);
    FUN_0002c3f0(iVar5,param_5);
    if (param_6 != 0) {
      FUN_0003025c(iVar5,param_6);
    }
    if (param_3 != 0) {
      FUN_000301cc(iVar5,0x1009);
      FUN_000301cc(iVar5,*(undefined2 *)(param_3 + 4));
      if (*(int *)(param_3 + 8) != 0) {
        FUN_00030244(iVar5,*(int *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
      }
    }
    if (1 < *(byte *)(param_1 + 8)) {
      FUN_000301cc(iVar5,0x1019);
      FUN_000301cc(iVar5,1);
      puVar2 = (undefined1 *)FUN_00020f7a(iVar5,1);
      *puVar2 = 2;
    }
    iVar3 = FUN_00020f7a(iVar5,0);
    if (param_7 == (void *)0x0) {
      puVar7 = &local_188;
    }
    else {
      local_188 = 0x1007;
      local_186 = (undefined2)param_4;
      memcpy(auStack_184,param_7,param_4);
      puVar7 = (undefined2 *)((int)auStack_184 + param_4);
    }
    *(undefined1 *)puVar7 = 5;
    *(char *)(puVar7 + 1) = (char)param_4;
    __dest = puVar7 + 2;
    *(undefined1 *)((int)puVar7 + 1) = 0x10;
    *(char *)((int)puVar7 + 3) = (char)(param_4 >> 8);
    memcpy(__dest,param_8,param_4);
    *(undefined1 *)((int)__dest + param_4 + 1) = 0x10;
    *(undefined1 *)((int)__dest + param_4) = 8;
    *(undefined1 *)((int)__dest + param_4 + 3) = 0;
    *(undefined1 *)((int)__dest + param_4 + 2) = 1;
    if (*(int *)(param_1 + 0x380) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    *(undefined1 *)(param_1 + 0xdf) = uVar6;
    *(undefined1 *)((int)__dest + param_4 + 4) = uVar6;
    if (param_9 == (void *)0x0) {
      puVar2 = (undefined1 *)((int)__dest + param_4 + 5);
    }
    else {
      *(undefined1 *)((int)__dest + param_4 + 6) = 0x10;
      *(char *)((int)__dest + param_4 + 7) = (char)param_10;
      *(undefined1 *)((int)__dest + param_4 + 5) = 4;
      *(char *)((int)__dest + param_4 + 8) = (char)(param_10 >> 8);
      pvVar4 = memcpy((undefined1 *)((int)__dest + param_4 + 9),param_9,param_10);
      puVar2 = (undefined1 *)((int)pvVar4 + param_10);
    }
    local_198 = *(int *)(iVar5 + 8) + 2;
    local_190 = 6;
    FUN_00020888(2,"DDP: AES-SIV AD[0]");
    iVar8 = (int)puVar2 - (int)&local_188;
    local_18c = iVar3 - iVar1;
    local_194 = iVar1;
    FUN_00020888(2,"DDP: AES-SIV AD[1]",iVar1);
    FUN_00020888(2,"DPP: AES-SIV cleartext",&local_188,iVar8);
    iVar1 = FUN_000b2ac8(param_11,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),&local_188,iVar8,2,
                         &local_198,&local_190,auStack_e0);
    if (iVar1 < 0) {
      FUN_00020f40(iVar5);
      iVar5 = 0;
    }
    else {
      uVar9 = iVar8 + 0x10;
      FUN_00020888(2,"DPP: AES-SIV ciphertext",auStack_e0,uVar9);
      FUN_000301cc(iVar5,0x1004);
      FUN_000301cc(iVar5,uVar9 & 0xffff);
      FUN_00030244(iVar5,auStack_e0,uVar9);
      FUN_00030290("DPP: Authentication Response frame attributes",iVar5);
    }
  }
  return iVar5;
}
