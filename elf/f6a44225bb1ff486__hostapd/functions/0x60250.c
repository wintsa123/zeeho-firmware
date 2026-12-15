// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0005bba0、FUN_00033de6、FUN_0005c0e0、FUN_0005c114，使用字符串 "DPP: Build Authentication Confirmation"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00060250
// 地址：0x60250
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00060250(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  int local_b4;
  uint local_b0 [6];
  undefined4 local_98;
  uint uStack_94;
  undefined2 local_90;
  undefined2 local_8e;
  undefined1 auStack_8c [32];
  undefined2 local_6c;
  undefined2 local_6a;
  byte abStack_68 [68];

  FUN_000337a0(2,"DPP: Build Authentication Confirmation");
  iVar7 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  iVar13 = *(int *)(*(int *)(param_1 + 0xc) + 4) + 4;
  iVar4 = iVar13 + iVar7 + 4;
  if (DAT_000d02f4 == 3) {
    iVar4 = iVar4 + 0x66;
  }
  else {
    iVar4 = iVar4 + 0x61;
  }
  iVar4 = FUN_0005bba0(2,iVar4);
  if (iVar4 == 0) goto LAB_00060512;
  iVar2 = FUN_00033de6(iVar4,0);
  puVar8 = *(uint **)(param_1 + 0x14);
  iVar14 = *(int *)(param_1 + 0x10);
  puVar11 = (uint *)(iVar14 + 0xb0);
  if (puVar8 != (uint *)0x0) {
    puVar8 = puVar8 + 0x2c;
  }
  if (DAT_000d02f4 == 0x19) {
    FUN_000337a0(3,"DPP: TESTING - no Status");
  }
  else {
    if (DAT_000d02f4 == 0x4b) {
      FUN_000337a0(3,"DPP: TESTING - invalid Status");
      param_2 = 0xfe;
    }
    FUN_0005c0e0(iVar4,param_2);
  }
  if (DAT_000d02f4 == 0x1a) {
    FUN_000337a0(3,"DPP: TESTING - no R-Bootstrap Key Hash");
    puVar11 = (uint *)0x0;
  }
  else if (DAT_000d02f4 == 0x48) {
    FUN_000337a0(3,"DPP: TESTING - invalid R-Bootstrap Key Hash");
    puVar6 = local_b0;
    do {
      puVar9 = puVar11 + 2;
      uVar12 = puVar11[1];
      *puVar6 = *puVar11;
      puVar6[1] = uVar12;
      puVar6 = puVar6 + 2;
      puVar11 = puVar9;
    } while (puVar9 != (uint *)(iVar14 + 0xd0));
    puVar11 = local_b0;
    uStack_94 = uStack_94 ^ 0x1000000;
  }
  else if (DAT_000d02f4 == 0x1b) {
    FUN_000337a0(3,"DPP: TESTING - no I-Bootstrap Key Hash");
    puVar8 = (uint *)0x0;
  }
  else if (DAT_000d02f4 == 0x49) {
    FUN_000337a0(3,"DPP: TESTING - invalid I-Bootstrap Key Hash");
    if (puVar8 == (uint *)0x0) {
      local_b0[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_b0[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_b0[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_b0[0] = 0;
      local_b0[4] = 0;
      local_98 = 0;
      local_b0[5] = local_b0[1];
      uStack_94 = local_b0[1];
    }
    else {
      puVar6 = local_b0;
      puVar9 = puVar8;
      do {
        puVar10 = puVar9 + 2;
        uVar12 = puVar9[1];
        *puVar6 = *puVar9;
        puVar6[1] = uVar12;
        puVar6 = puVar6 + 2;
        puVar9 = puVar10;
      } while (puVar10 != puVar8 + 8);
    }
    puVar8 = local_b0;
    uStack_94 = uStack_94 ^ 0x1000000;
  }
  FUN_0005c114(iVar4,puVar11);
  FUN_00060206(iVar4,puVar8);
  if (DAT_000d02f4 != 0x1d) {
    if (DAT_000d02f4 == 0x1c) {
      iVar13 = 0;
    }
    iVar14 = FUN_00033de6(iVar4,0);
    local_c0 = *(int *)(iVar4 + 8) + 2;
    local_b8 = 6;
    FUN_000337d8(2,"DDP: AES-SIV AD[0]");
    local_b4 = iVar14 - iVar2;
    local_bc = iVar2;
    FUN_000337d8(2,"DDP: AES-SIV AD[1]",iVar2);
    if (param_2 == 0) {
      uVar12 = iVar13 + 0x10;
      FUN_000601dc(iVar4,0x1004);
      FUN_000601dc(iVar4,uVar12 & 0xffff);
      uVar3 = FUN_00033de6(iVar4,uVar12);
      if (DAT_000d02f4 != 0x1c) {
        local_6c = 0x100a;
        local_6a = *(undefined2 *)(*(int *)(param_1 + 0xc) + 4);
        iVar7 = FUN_00064208(param_1,abStack_68);
        if (iVar7 < 0) goto LAB_00060512;
        if (DAT_000d02f4 == 0x21) {
          FUN_000337a0(3,"DPP: TESTING - I-auth mismatch");
          uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 4) >> 1;
          abStack_68[uVar1] = abStack_68[uVar1] ^ 1;
        }
      }
      iVar7 = FUN_00076b64(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),&local_6c,
                           iVar13,2,&local_c0,&local_b8,uVar3);
      if (iVar7 < 0) {
LAB_00060512:
        FUN_00033dac(iVar4);
        return 0;
      }
      pcVar5 = "DPP: {I-auth}ke";
    }
    else {
      FUN_000601dc(iVar4,0x1004);
      FUN_000601dc(iVar4,iVar7 + 0x14U & 0xffff);
      uVar12 = iVar7 + 0x14;
      uVar3 = FUN_00033de6(iVar4,uVar12);
      iVar13 = *(int *)(param_1 + 0xc);
      local_90 = 0x1007;
      local_8e = *(undefined2 *)(iVar13 + 0xc);
      memcpy(auStack_8c,(void *)(param_1 + 0x7e),*(size_t *)(iVar13 + 0xc));
      iVar7 = FUN_00076b64(param_1 + 0x2a8,*(undefined4 *)(iVar13 + 4),&local_90,iVar7 + 4,2,
                           &local_c0,&local_b8,uVar3);
      if (iVar7 < 0) goto LAB_00060512;
      pcVar5 = "DPP: {R-nonce}k2";
    }
    FUN_000337d8(2,pcVar5,uVar3,uVar12);
    if (DAT_000d02f4 == 3) {
      FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
      FUN_0005c0e0(iVar4,0);
    }
  }
  FUN_0006023c("DPP: Authentication Confirmation frame attributes",iVar4);
  if (param_2 == 0) {
    FUN_00060174(param_1);
  }
  return iVar4;
}
