// 功能：实现 CRYPTO_ccm128_decrypt：处理相关业务逻辑；调用 HintPreloadData、memset，操作全局量 LAB_0022fe72、LAB_0022fe6a，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_ccm128_decrypt
// 地址：0x22fb7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 CRYPTO_ccm128_decrypt(byte *param_1,uint *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  undefined4 uVar15;
  code *pcVar16;
  uint *puVar17;
  bool bVar18;
  bool bVar19;
  undefined4 *local_60;
  uint *local_54;
  uint local_50;
  uint *local_4c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  bVar1 = *param_1;
  pcVar16 = *(code **)(param_1 + 0x28);
  uVar15 = *(undefined4 *)(param_1 + 0x2c);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    (*pcVar16)(param_1,param_1 + 0x10,uVar15);
  }
  uVar5 = bVar1 & 7;
  local_50 = 0;
  iVar12 = 0xf - uVar5;
  *param_1 = (byte)uVar5;
  if ((bVar1 & 7) != 0) {
    bVar9 = param_1[iVar12];
    iVar13 = 0x10 - uVar5;
    param_1[iVar12] = 0;
    local_50 = (uint)bVar9 << 8;
    if (iVar13 != 0xf) {
      bVar2 = param_1[iVar13];
      iVar6 = 0x11 - uVar5;
      param_1[iVar13] = 0;
      uVar3 = CONCAT11(bVar9,bVar2);
      local_50 = (uint)uVar3 << 8;
      if (iVar6 != 0xf) {
        bVar9 = param_1[iVar6];
        iVar13 = 0x12 - uVar5;
        param_1[iVar6] = 0;
        uVar4 = CONCAT21(uVar3,bVar9);
        local_50 = (uint)uVar4 << 8;
        if (iVar13 != 0xf) {
          bVar9 = param_1[iVar13];
          iVar6 = 0x13 - uVar5;
          param_1[iVar13] = 0;
          local_50 = CONCAT31(uVar4,bVar9) << 8;
          if (iVar6 != 0xf) {
            bVar9 = param_1[iVar6];
            iVar13 = 0x14 - uVar5;
            param_1[iVar6] = 0;
            local_50 = (local_50 | bVar9) << 8;
            if (iVar13 != 0xf) {
              bVar9 = param_1[iVar13];
              bVar18 = uVar5 != 6;
              param_1[iVar13] = 0;
              uVar8 = uVar5;
              if (bVar18) {
                uVar8 = (uint)param_1[0xe];
              }
              if (bVar18) {
                param_1[0xe] = 0;
              }
              local_50 = (local_50 | bVar9) << 8;
              if (bVar18) {
                local_50 = (local_50 | uVar8) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar9 = param_1[0xf];
  param_1[0xf] = 1;
  local_50 = local_50 | bVar9;
  if (local_50 != param_4) {
    return 0xffffffff;
  }
  if (param_4 < 0x10) {
    local_54 = param_2;
    local_4c = param_3;
  }
  else {
    uVar8 = param_4 - 0x10 >> 4;
    puVar10 = param_2;
    puVar14 = param_3 + 4;
    do {
      local_60 = &local_38;
      HintPreloadData(puVar10 + 8);
      HintPreloadData(puVar10 + 10);
      (*pcVar16)(param_1,local_60,uVar15);
      bVar2 = param_1[0xf];
      param_1[0xf] = bVar2 + 1;
      if (((((byte)(bVar2 + 1) == 0) &&
           (bVar2 = param_1[0xe], param_1[0xe] = bVar2 + 1, (byte)(bVar2 + 1) == 0)) &&
          (bVar2 = param_1[0xd], param_1[0xd] = bVar2 + 1, (byte)(bVar2 + 1) == 0)) &&
         (((bVar2 = param_1[0xc], param_1[0xc] = bVar2 + 1, (byte)(bVar2 + 1) == 0 &&
           (bVar2 = param_1[0xb], param_1[0xb] = bVar2 + 1, (byte)(bVar2 + 1) == 0)) &&
          ((bVar2 = param_1[10], param_1[10] = bVar2 + 1, (byte)(bVar2 + 1) == 0 &&
           (bVar2 = param_1[9], param_1[9] = bVar2 + 1, (byte)(bVar2 + 1) == 0)))))) {
        param_1[8] = param_1[8] + 1;
      }
      puVar17 = puVar14 + 4;
      local_2c = puVar10[3] ^ local_2c;
      local_30 = puVar10[2] ^ local_30;
      local_38 = *puVar10 ^ local_38;
      local_34 = puVar10[1] ^ local_34;
      *(uint *)(param_1 + 0x18) = local_30 ^ *(uint *)(param_1 + 0x18);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ local_38;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ local_34;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ local_2c;
      puVar14[-4] = local_38;
      puVar14[-3] = local_34;
      puVar14[-2] = local_30;
      puVar14[-1] = local_2c;
      (*pcVar16)(param_1 + 0x10,param_1 + 0x10,uVar15);
      puVar10 = puVar10 + 4;
      puVar14 = puVar17;
    } while (puVar17 != param_3 + uVar8 * 4 + 8);
    local_50 = bVar9 & 0xf;
    iVar13 = uVar8 + 1;
    local_54 = param_2 + iVar13 * 4;
    local_4c = param_3 + iVar13 * 4;
  }
  local_60 = &local_38;
  if (local_50 == 0) goto LAB_0022fe72;
  (*pcVar16)(param_1,local_60,uVar15);
  puVar10 = (uint *)(param_1 + 0x14);
  puVar17 = (uint *)(param_1 + 0x10);
  puVar14 = local_54 + 1;
  bVar19 = puVar17 <= puVar14;
  bVar18 = puVar14 == puVar17;
  if (bVar19 && !bVar18) {
    bVar19 = local_54 <= puVar10;
    bVar18 = puVar10 == local_54;
  }
  if ((local_50 < 5 || (bVar19 && !bVar18 || puVar17 < local_4c + 1 && local_4c < puVar10)) ||
      local_4c < puVar14 && local_54 < local_4c + 1) {
    bVar9 = (byte)local_38 ^ (byte)*local_54;
    *(byte *)local_4c = bVar9;
    param_1[0x10] = bVar9 ^ param_1[0x10];
    if (local_50 != 1) {
      bVar9 = local_38._1_1_ ^ *(byte *)((int)local_54 + 1);
      *(byte *)((int)local_4c + 1) = bVar9;
      param_1[0x11] = bVar9 ^ param_1[0x11];
      if (local_50 != 2) {
        bVar9 = local_38._2_1_ ^ *(byte *)((int)local_54 + 2);
        *(byte *)((int)local_4c + 2) = bVar9;
        param_1[0x12] = bVar9 ^ param_1[0x12];
        if (local_50 != 3) {
          bVar9 = local_38._3_1_ ^ *(byte *)((int)local_54 + 3);
          *(byte *)((int)local_4c + 3) = bVar9;
          param_1[0x13] = bVar9 ^ param_1[0x13];
          if (4 < local_50) {
            bVar9 = (byte)local_34 ^ (byte)local_54[1];
            *(byte *)(local_4c + 1) = bVar9;
            param_1[0x14] = bVar9 ^ param_1[0x14];
            if (5 < local_50) {
              bVar9 = local_34._1_1_ ^ *(byte *)((int)local_54 + 5);
              *(byte *)((int)local_4c + 5) = bVar9;
              param_1[0x15] = bVar9 ^ param_1[0x15];
              if (local_50 != 6) {
                bVar9 = local_34._2_1_ ^ *(byte *)((int)local_54 + 6);
                *(byte *)((int)local_4c + 6) = bVar9;
                param_1[0x16] = bVar9 ^ param_1[0x16];
                if (local_50 != 7) {
                  bVar9 = local_34._3_1_ ^ *(byte *)((int)local_54 + 7);
                  *(byte *)((int)local_4c + 7) = bVar9;
                  param_1[0x17] = bVar9 ^ param_1[0x17];
                  if (local_50 != 8) {
                    bVar9 = (byte)local_30 ^ (byte)local_54[2];
                    *(byte *)(local_4c + 2) = bVar9;
                    param_1[0x18] = bVar9 ^ param_1[0x18];
                    if (local_50 != 9) {
                      bVar9 = local_30._1_1_ ^ *(byte *)((int)local_54 + 9);
                      *(byte *)((int)local_4c + 9) = bVar9;
                      param_1[0x19] = bVar9 ^ param_1[0x19];
                      if (local_50 != 10) {
                        bVar9 = local_30._2_1_ ^ *(byte *)((int)local_54 + 10);
                        *(byte *)((int)local_4c + 10) = bVar9;
                        param_1[0x1a] = bVar9 ^ param_1[0x1a];
                        if (local_50 != 0xb) {
                          bVar9 = local_30._3_1_ ^ *(byte *)((int)local_54 + 0xb);
                          *(byte *)((int)local_4c + 0xb) = bVar9;
                          param_1[0x1b] = bVar9 ^ param_1[0x1b];
                          if (local_50 != 0xc) {
                            bVar9 = (byte)local_2c ^ (byte)local_54[3];
                            *(byte *)(local_4c + 3) = bVar9;
                            param_1[0x1c] = bVar9 ^ param_1[0x1c];
                            if (local_50 != 0xd) {
                              bVar9 = local_2c._1_1_ ^ *(byte *)((int)local_54 + 0xd);
                              *(byte *)((int)local_4c + 0xd) = bVar9;
                              param_1[0x1d] = bVar9 ^ param_1[0x1d];
                              if (local_50 == 0xf) {
                                bVar9 = local_2c._2_1_ ^ *(byte *)((int)local_54 + 0xe);
                                *(byte *)((int)local_4c + 0xe) = bVar9;
                                param_1[0x1e] = bVar9 ^ param_1[0x1e];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (local_50 - 1 < 3) {
      uVar8 = 0;
    }
    else {
      uVar8 = *local_54;
      *local_4c = uVar8 ^ local_38;
      *(uint *)(param_1 + 0x10) = uVar8 ^ local_38 ^ *(uint *)(param_1 + 0x10);
      if (local_50 >> 2 != 1) {
        uVar8 = local_54[1];
        local_4c[1] = uVar8 ^ local_34;
        *(uint *)(param_1 + 0x14) = uVar8 ^ local_34 ^ *(uint *)(param_1 + 0x14);
        if (local_50 >> 2 == 3) {
          uVar8 = local_54[2];
          local_4c[2] = uVar8 ^ local_30;
          *(uint *)(param_1 + 0x18) = uVar8 ^ local_30 ^ *(uint *)(param_1 + 0x18);
        }
      }
      uVar8 = local_50 & 0xfffffffc;
      if (local_50 == uVar8) goto LAB_0022fe6a;
    }
    uVar7 = uVar8 + 1;
    bVar9 = *(byte *)((int)local_54 + uVar8) ^ *(byte *)((int)&local_38 + uVar8);
    *(byte *)((int)local_4c + uVar8) = bVar9;
    param_1[uVar8 + 0x10] = bVar9 ^ param_1[uVar8 + 0x10];
    if (uVar7 < local_50) {
      uVar11 = uVar8 + 2;
      bVar9 = *(byte *)((int)local_54 + uVar7) ^ *(byte *)((int)&local_38 + uVar8 + 1);
      *(byte *)((int)local_4c + uVar7) = bVar9;
      param_1[uVar8 + 0x11] = bVar9 ^ param_1[uVar8 + 0x11];
      if (uVar11 < local_50) {
        bVar9 = *(byte *)((int)local_54 + uVar11) ^ *(byte *)((int)&local_38 + uVar8 + 2);
        *(byte *)((int)local_4c + uVar11) = bVar9;
        param_1[uVar8 + 0x12] = bVar9 ^ param_1[uVar8 + 0x12];
      }
    }
  }
LAB_0022fe6a:
  (*pcVar16)(puVar17,puVar17,uVar15);
LAB_0022fe72:
  memset(param_1 + iVar12,0,uVar5 + 1);
  (*pcVar16)(param_1,local_60,uVar15);
  *(uint *)(param_1 + 0x10) = local_38 ^ *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ local_34;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_30;
  *param_1 = bVar1;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ local_2c;
  return 0;
}
