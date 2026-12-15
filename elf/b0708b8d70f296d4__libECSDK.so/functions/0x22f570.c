// 功能：实现 CRYPTO_ccm128_encrypt：转换、编码或序列化数据；调用 CARRY4、HintPreloadData、memset，操作全局量 LAB_0022f8b8、LAB_0022f814，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_ccm128_encrypt
// 地址：0x22f570
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_ccm128_encrypt(byte *param_1,uint *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint3 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  code *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined4 *local_5c;
  uint local_50;
  uint *local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  bVar1 = *param_1;
  pcVar14 = *(code **)(param_1 + 0x28);
  uVar10 = *(undefined4 *)(param_1 + 0x2c);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    (*pcVar14)(param_1,param_1 + 0x10);
    uVar11 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar11 + 1;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar11);
  }
  uVar11 = bVar1 & 7;
  local_50 = 0;
  iVar13 = 0xf - uVar11;
  *param_1 = (byte)uVar11;
  if ((bVar1 & 7) != 0) {
    bVar2 = param_1[iVar13];
    iVar7 = 0x10 - uVar11;
    param_1[iVar13] = 0;
    local_50 = (uint)bVar2 << 8;
    if (iVar7 != 0xf) {
      bVar3 = param_1[iVar7];
      iVar6 = 0x11 - uVar11;
      param_1[iVar7] = 0;
      uVar4 = CONCAT11(bVar2,bVar3);
      local_50 = (uint)uVar4 << 8;
      if (iVar6 != 0xf) {
        bVar2 = param_1[iVar6];
        param_1[iVar6] = 0;
        iVar7 = 0x12 - uVar11;
        uVar5 = CONCAT21(uVar4,bVar2);
        local_50 = (uint)uVar5 << 8;
        if (iVar7 != 0xf) {
          bVar2 = param_1[iVar7];
          param_1[iVar7] = 0;
          iVar7 = 0x13 - uVar11;
          local_50 = CONCAT31(uVar5,bVar2) << 8;
          if (iVar7 != 0xf) {
            bVar2 = param_1[iVar7];
            param_1[iVar7] = 0;
            iVar7 = 0x14 - uVar11;
            local_50 = (local_50 | bVar2) << 8;
            if (iVar7 != 0xf) {
              bVar2 = param_1[iVar7];
              param_1[iVar7] = 0;
              local_50 = (local_50 | bVar2) << 8;
              if (uVar11 != 6) {
                bVar2 = param_1[0xe];
                param_1[0xe] = 0;
                local_50 = (local_50 | bVar2) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar2 = param_1[0xf];
  param_1[0xf] = 1;
  local_50 = local_50 | bVar2;
  if (local_50 != param_4) {
    return 0xffffffff;
  }
  uVar8 = param_4 + 0xf >> 3 | 1;
  iVar7 = *(uint *)(param_1 + 0x20) + uVar8;
  uVar8 = *(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x20),uVar8);
  bVar18 = 0x1fffffff < uVar8;
  *(int *)(param_1 + 0x20) = iVar7;
  *(uint *)(param_1 + 0x24) = uVar8;
  if (uVar8 == 0x20000000) {
    bVar18 = iVar7 != 0;
  }
  if (bVar18) {
    return 0xfffffffe;
  }
  if (param_4 < 0x10) {
    local_48 = param_3;
    if (local_50 == 0) goto LAB_0022f8b8;
  }
  else {
    iVar7 = (param_4 - 0x10 & 0xfffffff0) + 0x10;
    puVar12 = (uint *)(iVar7 + (int)param_2);
    puVar9 = param_3;
    do {
      uVar8 = *param_2;
      uVar17 = param_2[1];
      uVar16 = param_2[2];
      uVar15 = param_2[3];
      HintPreloadData(param_2 + 8);
      HintPreloadData(param_2 + 10);
      param_2 = param_2 + 4;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ uVar17;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ uVar8;
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ uVar16;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ uVar15;
      (*pcVar14)(param_1 + 0x10,param_1 + 0x10,uVar10);
      (*pcVar14)(param_1,&local_38,uVar10);
      bVar3 = param_1[0xf];
      param_1[0xf] = bVar3 + 1;
      if ((((((byte)(bVar3 + 1) == 0) &&
            (bVar3 = param_1[0xe], param_1[0xe] = bVar3 + 1, (byte)(bVar3 + 1) == 0)) &&
           (bVar3 = param_1[0xd], param_1[0xd] = bVar3 + 1, (byte)(bVar3 + 1) == 0)) &&
          ((bVar3 = param_1[0xc], param_1[0xc] = bVar3 + 1, (byte)(bVar3 + 1) == 0 &&
           (bVar3 = param_1[0xb], param_1[0xb] = bVar3 + 1, (byte)(bVar3 + 1) == 0)))) &&
         ((bVar3 = param_1[10], param_1[10] = bVar3 + 1, (byte)(bVar3 + 1) == 0 &&
          (bVar3 = param_1[9], param_1[9] = bVar3 + 1, (byte)(bVar3 + 1) == 0)))) {
        param_1[8] = param_1[8] + 1;
      }
      *puVar9 = local_38 ^ uVar8;
      puVar9[2] = uVar16 ^ local_30;
      puVar9[3] = uVar15 ^ local_2c;
      puVar9[1] = uVar17 ^ local_34;
      puVar9 = puVar9 + 4;
    } while (param_2 != puVar12);
    local_48 = (uint *)((int)param_3 + iVar7);
    local_50 = bVar2 & 0xf;
    if ((bVar2 & 0xf) == 0) goto LAB_0022f8b8;
  }
  local_5c = &local_38;
  puVar9 = (uint *)(param_1 + 0x10);
  if (5 < local_50 && (param_1 + 0x14 <= param_2 || param_2 + 1 <= puVar9)) {
    uVar8 = local_50 >> 2;
    *(uint *)(param_1 + 0x10) = *param_2 ^ *(uint *)(param_1 + 0x10);
    if (uVar8 != 1) {
      uVar15 = param_2[1];
      uVar16 = *(uint *)(param_1 + 0x14) ^ uVar15;
      if (uVar8 == 3) {
        uVar15 = *(uint *)(param_1 + 0x18);
      }
      *(uint *)(param_1 + 0x14) = uVar16;
      if (uVar8 == 3) {
        *(uint *)(param_1 + 0x18) = param_2[2] ^ uVar15;
      }
    }
    uVar8 = local_50 & 0xfffffffc;
    if (local_50 != uVar8) {
      param_1[uVar8 + 0x10] = *(byte *)((int)param_2 + uVar8) ^ param_1[uVar8 + 0x10];
      if (uVar8 + 1 < local_50) {
        param_1[uVar8 + 0x11] = *(byte *)((int)param_2 + uVar8 + 1) ^ param_1[uVar8 + 0x11];
        if (uVar8 + 2 < local_50) {
          param_1[uVar8 + 0x12] = *(byte *)((int)param_2 + uVar8 + 2) ^ param_1[uVar8 + 0x12];
        }
      }
    }
    goto LAB_0022f814;
  }
  param_1[0x10] = param_1[0x10] ^ (byte)*param_2;
  if (local_50 == 1) {
    (*pcVar14)(puVar9,puVar9,uVar10);
    (*pcVar14)(param_1,local_5c,uVar10);
LAB_0022fa20:
    *(byte *)local_48 = (byte)*param_2 ^ (byte)local_38;
    if (local_50 == 1) goto LAB_0022f8b8;
  }
  else {
    param_1[0x11] = param_1[0x11] ^ *(byte *)((int)param_2 + 1);
    if (((local_50 == 2) ||
        (param_1[0x12] = param_1[0x12] ^ *(byte *)((int)param_2 + 2), local_50 == 3)) ||
       (param_1[0x13] = param_1[0x13] ^ *(byte *)((int)param_2 + 3), local_50 == 4)) {
LAB_0022f814:
      (*pcVar14)(puVar9,puVar9,uVar10);
      (*pcVar14)(param_1,local_5c,uVar10);
      if (5 < local_50 && (local_48 + 1 <= param_2 || param_2 + 1 <= local_48)) {
        uVar8 = local_50 >> 2;
        *local_48 = *param_2 ^ local_38;
        if (uVar8 != 1) {
          uVar15 = uVar8;
          if (uVar8 == 3) {
            uVar15 = local_30;
          }
          local_48[1] = param_2[1] ^ local_34;
          if (uVar8 == 3) {
            local_48[2] = param_2[2] ^ uVar15;
          }
        }
        uVar8 = local_50 & 0xfffffffc;
        if (local_50 != uVar8) {
          uVar15 = uVar8 + 1;
          *(byte *)((int)local_48 + uVar8) =
               *(byte *)((int)param_2 + uVar8) ^ *(byte *)((int)&local_38 + uVar8);
          if (uVar15 < local_50) {
            uVar16 = uVar8 + 2;
            *(byte *)((int)local_48 + uVar15) =
                 *(byte *)((int)param_2 + uVar15) ^ *(byte *)((int)&local_38 + uVar8 + 1);
            if (uVar16 < local_50) {
              *(byte *)((int)local_48 + uVar16) =
                   *(byte *)((int)param_2 + uVar16) ^ *(byte *)((int)&local_38 + uVar8 + 2);
            }
          }
        }
        goto LAB_0022f8b8;
      }
      goto LAB_0022fa20;
    }
    param_1[0x14] = param_1[0x14] ^ (byte)param_2[1];
    if (5 < local_50) {
      param_1[0x15] = param_1[0x15] ^ *(byte *)((int)param_2 + 5);
      if ((((6 < local_50) &&
           (param_1[0x16] = param_1[0x16] ^ *(byte *)((int)param_2 + 6), local_50 != 7)) &&
          (param_1[0x17] = param_1[0x17] ^ *(byte *)((int)param_2 + 7), local_50 != 8)) &&
         (((param_1[0x18] = param_1[0x18] ^ (byte)param_2[2], local_50 != 9 &&
           (param_1[0x19] = param_1[0x19] ^ *(byte *)((int)param_2 + 9), local_50 != 10)) &&
          ((param_1[0x1a] = param_1[0x1a] ^ *(byte *)((int)param_2 + 10), local_50 != 0xb &&
           ((param_1[0x1b] = param_1[0x1b] ^ *(byte *)((int)param_2 + 0xb), local_50 != 0xc &&
            (param_1[0x1c] = param_1[0x1c] ^ (byte)param_2[3], local_50 != 0xd)))))))) {
        param_1[0x1d] = param_1[0x1d] ^ *(byte *)((int)param_2 + 0xd);
        if (local_50 == 0xf) {
          param_1[0x1e] = param_1[0x1e] ^ *(byte *)((int)param_2 + 0xe);
        }
      }
      goto LAB_0022f814;
    }
    (*pcVar14)(puVar9,puVar9,uVar10);
    (*pcVar14)(param_1,local_5c,uVar10);
    *(byte *)local_48 = (byte)local_38 ^ (byte)*param_2;
  }
  *(byte *)((int)local_48 + 1) = local_38._1_1_ ^ *(byte *)((int)param_2 + 1);
  if (local_50 != 2) {
    *(byte *)((int)local_48 + 2) = local_38._2_1_ ^ *(byte *)((int)param_2 + 2);
    if (local_50 != 3) {
      *(byte *)((int)local_48 + 3) = local_38._3_1_ ^ *(byte *)((int)param_2 + 3);
      if (local_50 != 4) {
        *(byte *)(local_48 + 1) = (byte)local_34 ^ (byte)param_2[1];
        if (5 < local_50) {
          *(byte *)((int)local_48 + 5) = local_34._1_1_ ^ *(byte *)((int)param_2 + 5);
          if (6 < local_50) {
            *(byte *)((int)local_48 + 6) = local_34._2_1_ ^ *(byte *)((int)param_2 + 6);
            if (local_50 != 7) {
              *(byte *)((int)local_48 + 7) = local_34._3_1_ ^ *(byte *)((int)param_2 + 7);
              if (local_50 != 8) {
                *(byte *)(local_48 + 2) = (byte)local_30 ^ (byte)param_2[2];
                if (local_50 != 9) {
                  *(byte *)((int)local_48 + 9) = local_30._1_1_ ^ *(byte *)((int)param_2 + 9);
                  if (local_50 != 10) {
                    *(byte *)((int)local_48 + 10) = local_30._2_1_ ^ *(byte *)((int)param_2 + 10);
                    if (local_50 != 0xb) {
                      *(byte *)((int)local_48 + 0xb) =
                           local_30._3_1_ ^ *(byte *)((int)param_2 + 0xb);
                      if (local_50 != 0xc) {
                        *(byte *)(local_48 + 3) = (byte)local_2c ^ (byte)param_2[3];
                        if (local_50 != 0xd) {
                          *(byte *)((int)local_48 + 0xd) =
                               local_2c._1_1_ ^ *(byte *)((int)param_2 + 0xd);
                          if (local_50 == 0xf) {
                            *(byte *)((int)local_48 + 0xe) =
                                 local_2c._2_1_ ^ *(byte *)((int)param_2 + 0xe);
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
LAB_0022f8b8:
  local_5c = &local_38;
  memset(param_1 + iVar13,0,uVar11 + 1);
  (*pcVar14)(param_1,local_5c,uVar10);
  *(uint *)(param_1 + 0x10) = local_38 ^ *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ local_34;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_30;
  *param_1 = bVar1;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ local_2c;
  return 0;
}
