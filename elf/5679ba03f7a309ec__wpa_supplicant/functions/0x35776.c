// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_000350b6、FUN_00020888、malloc、FUN_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB_000357ce，根据条件分支处理。
// 名称：FUN_00035776
// 地址：0x35776
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00035776(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  void *__s1;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  size_t __size;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  void *local_180;
  byte local_170 [2];
  ushort local_16e;
  ushort local_16c;
  ushort local_16a;
  undefined4 local_168;
  undefined4 local_164;
  int local_160;
  byte *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  byte *local_150 [4];
  uint local_140 [4];
  undefined1 auStack_130 [64];
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [68];
  undefined1 auStack_6c [72];

  bVar1 = *(byte *)(param_1 + 1);
  iVar7 = *(int *)(param_1[2] + 0xf0);
  local_16a = 0;
  if ((((bVar1 & 6) == 2) && ((uint)param_1[0x3e] < 5)) && ((bVar1 & 1) == 0)) {
    iVar2 = FUN_0002beda(param_3,param_4,0x1004,&local_16e);
    if ((iVar2 == 0) || (local_16e < 0x10)) {
      FUN_000350b6(*param_1,"Missing or invalid required Wrapped Data attribute");
      goto LAB_000357ce;
    }
    FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar2);
    __size = local_16e - 0x10;
    local_180 = malloc(__size);
    if (local_180 == (void *)0x0) goto LAB_000357ce;
    local_150[1] = local_170;
    local_140[1] = 1;
    local_140[0] = 6;
    local_170[0] = bVar1 & 1;
    local_150[0] = param_2;
    FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
    FUN_00020888(2,"DDP: AES-SIV AD[1]",local_150[1],local_140[1]);
    iVar2 = FUN_000b2b8e(param_1 + 0x2b,*(undefined4 *)(iVar7 + 4),iVar2,local_16e,2,local_150,
                         local_140,local_180);
    if (iVar2 < 0) {
      FUN_000350b6(*param_1,"AES-SIV decryption failed - possible PKEX code mismatch");
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
      param_1[0x3e] = param_1[0x3e] + 1;
LAB_00035868:
      iVar10 = 0;
      iVar12 = 0;
      iVar11 = 0;
      iVar2 = 0;
    }
    else {
      FUN_00020888(2,"DPP: AES-SIV cleartext",local_180,__size);
      iVar2 = FUN_0002bf12(local_180,__size);
      if (iVar2 < 0) {
        pcVar5 = "Invalid attribute in unwrapped data";
LAB_0003588e:
        FUN_000350b6(*param_1,pcVar5);
        goto LAB_00035868;
      }
      iVar2 = FUN_0002beda(local_180,__size,0x100f,&local_16c);
      if ((iVar2 == 0) || ((uint)local_16c != *(int *)(iVar7 + 0x10) * 2)) {
        pcVar5 = "No valid peer bootstrapping key found";
        goto LAB_0003588e;
      }
      iVar2 = FUN_00032f50(param_1[8],iVar2);
      param_1[0x3b] = iVar2;
      if (iVar2 == 0) {
        FUN_000350b6(*param_1,"Peer bootstrapping key is invalid");
        iVar2 = 0;
        iVar10 = 0;
        iVar11 = 0;
        iVar12 = 0;
        goto LAB_000358d6;
      }
      FUN_00032d88("DPP: Peer bootstrap public key",iVar2);
      iVar2 = FUN_000331f8(param_1[9],param_1[0x3b],auStack_b0,&local_168);
      if (iVar2 < 0) goto LAB_00035868;
      FUN_000208a8(2,"DPP: ECDH shared secret (J.x)",auStack_b0,local_168);
      iVar2 = FUN_000b2314(param_1[0x3b],0);
      iVar12 = FUN_000b2314(param_1[9],0);
      iVar11 = FUN_000b2314(param_1[8],0);
      if (((iVar2 == 0) || (iVar12 == 0)) || (iVar11 == 0)) {
LAB_000359f4:
        iVar10 = 0;
      }
      else {
        bVar13 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
        if (bVar13) {
          local_150[0] = (byte *)((int)param_1 + 0x12);
        }
        if (bVar13) {
          local_140[0] = 6;
        }
        uVar6 = (uint)bVar13;
        local_150[uVar6] = *(byte **)(iVar2 + 8);
        local_140[uVar6] = *(uint *)(iVar2 + 4) >> 1;
        local_150[uVar6 + 1] = *(byte **)(iVar12 + 8);
        local_140[uVar6 + 1] = *(uint *)(iVar12 + 4) >> 1;
        local_150[uVar6 + 2] = *(byte **)(iVar11 + 8);
        local_140[uVar6 + 2] = *(uint *)(iVar11 + 4) >> 1;
        iVar10 = FUN_00032e3e(*(undefined4 *)(iVar7 + 4),auStack_b0,local_168,uVar6 + 3,local_150,
                              local_140,auStack_130);
        if (iVar10 < 0) goto LAB_000359f4;
        __s1 = (void *)FUN_0002beda(local_180,__size,0x100a,&local_16a);
        if (((__s1 == (void *)0x0) || ((uint)local_16a != *(uint *)(iVar7 + 4))) ||
           (iVar10 = memcmp(__s1,auStack_130,(uint)local_16a), iVar10 != 0)) {
          FUN_000350b6(*param_1,"No valid u (I-Auth tag) found");
          FUN_00020888(2,"DPP: Calculated u\'",auStack_130,*(undefined4 *)(iVar7 + 4));
          FUN_00020888(2,"DPP: Received u",__s1,local_16a);
          param_1[0x3e] = param_1[0x3e] + 1;
          goto LAB_000359f4;
        }
        FUN_000204c8(2,"DPP: Valid u (I-Auth tag) received");
        iVar10 = FUN_000331f8(*(undefined4 *)(param_1[2] + 0xac),param_1[8],auStack_6c,&local_164);
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        else {
          FUN_000208a8(2,"DPP: ECDH shared secret (L.x)",auStack_6c,local_164);
          iVar10 = FUN_000b2314(*(undefined4 *)(param_1[2] + 0xac),0);
          if (iVar10 != 0) {
            bVar13 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
            if (bVar13) {
              local_150[0] = (byte *)(param_1 + 3);
              local_140[0] = 6;
            }
            uVar9 = (uint)bVar13;
            uVar6 = *(uint *)(iVar10 + 4);
            local_150[uVar9] = *(byte **)(iVar10 + 8);
            local_140[uVar9] = uVar6 >> 1;
            local_150[uVar9 + 1] = *(byte **)(iVar11 + 8);
            local_140[uVar9 + 1] = *(uint *)(iVar11 + 4) >> 1;
            local_150[uVar9 + 2] = *(byte **)(iVar12 + 8);
            local_140[uVar9 + 2] = *(uint *)(iVar12 + 4) >> 1;
            iVar3 = FUN_00032e3e(*(undefined4 *)(iVar7 + 4),auStack_6c,local_164,uVar9 + 3,local_150
                                 ,local_140,auStack_f0);
            if (-1 < iVar3) {
              FUN_00020888(2,"DPP: v",auStack_f0,*(undefined4 *)(iVar7 + 4));
              iVar8 = *(int *)(param_1[2] + 0xf0);
              iVar3 = *(int *)(iVar8 + 4) + (*(int *)(iVar8 + 0x10) + 4) * 2;
              iVar7 = FUN_00020e90(iVar3);
              iVar3 = FUN_0002be8c(10,iVar3 + 0x14);
              if ((iVar7 == 0) || (iVar3 == 0)) {
LAB_00035c2c:
                iVar8 = 0;
                FUN_00020f40(iVar3);
              }
              else {
                FUN_00035088(iVar7,0x100f);
                FUN_00035088(iVar7,*(undefined2 *)(iVar10 + 4));
                FUN_0003509a(iVar7,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 4));
                FUN_00035088(iVar7,0x100b);
                FUN_00035088(iVar7,*(undefined2 *)(iVar8 + 4));
                FUN_0003509a(iVar7,auStack_f0,*(undefined4 *)(iVar8 + 4));
                local_160 = *(int *)(iVar3 + 8) + 2;
                local_15c = local_170 + 1;
                local_170[1] = 1;
                local_154 = 1;
                local_158 = 6;
                FUN_00020888(2,"DDP: AES-SIV AD[0]");
                FUN_00020888(2,"DDP: AES-SIV AD[1]",local_15c,local_154);
                FUN_00035088(iVar3,0x1004);
                FUN_00035088(iVar3,*(int *)(iVar7 + 4) + 0x10U & 0xffff);
                uVar4 = FUN_00020f7a(iVar3,*(int *)(iVar7 + 4) + 0x10);
                FUN_00020888(2,"DPP: AES-SIV cleartext",*(undefined4 *)(iVar7 + 8),
                             *(undefined4 *)(iVar7 + 4));
                iVar8 = FUN_000b2ac8(param_1 + 0x2b,*(undefined4 *)(iVar8 + 4),
                                     *(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4),2,
                                     &local_160,&local_158,uVar4);
                if (iVar8 < 0) goto LAB_00035c2c;
                FUN_00020888(2,"DPP: AES-SIV ciphertext",uVar4,*(int *)(iVar7 + 4) + 0x10);
                iVar8 = iVar3;
              }
              FUN_00020f40(iVar7);
              if (iVar8 != 0) goto LAB_00035c06;
            }
          }
        }
      }
    }
  }
  else {
LAB_000357ce:
    iVar10 = 0;
    local_180 = (void *)0x0;
    iVar12 = 0;
    iVar11 = 0;
    iVar2 = 0;
  }
LAB_000358d6:
  FUN_000204c8(2,"DPP: PKEX Commit-Reveal Request processing failed");
  iVar8 = 0;
LAB_00035c06:
  free(local_180);
  FUN_00020f40(iVar2);
  FUN_00020f40(iVar10);
  FUN_00020f40(iVar11);
  FUN_00020f40(iVar12);
  return iVar8;
}
