// 功能：实现 CRYPTO_ccm128_decrypt_ccm64：处理相关业务逻辑；调用 memset，操作全局量 LAB_002308e2、LAB_002308da，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_ccm128_decrypt_ccm64
// 地址：0x23062c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_ccm128_decrypt_ccm64(byte *param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint3 uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  code *pcVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  bVar1 = *param_1;
  pcVar14 = *(code **)(param_1 + 0x28);
  uVar13 = *(undefined4 *)(param_1 + 0x2c);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    (*pcVar14)(param_1,param_1 + 0x10,uVar13);
  }
  uVar12 = bVar1 & 7;
  uVar11 = 0;
  iVar5 = 0xf - uVar12;
  *param_1 = (byte)uVar12;
  if ((bVar1 & 7) != 0) {
    bVar6 = param_1[iVar5];
    iVar7 = 0x10 - uVar12;
    param_1[iVar5] = 0;
    uVar11 = (uint)bVar6 << 8;
    if (iVar7 != 0xf) {
      bVar2 = param_1[iVar7];
      iVar16 = 0x11 - uVar12;
      param_1[iVar7] = 0;
      uVar3 = CONCAT11(bVar6,bVar2);
      uVar11 = (uint)uVar3 << 8;
      if (iVar16 != 0xf) {
        bVar6 = param_1[iVar16];
        iVar7 = 0x12 - uVar12;
        param_1[iVar16] = 0;
        uVar4 = CONCAT21(uVar3,bVar6);
        uVar11 = (uint)uVar4 << 8;
        if (iVar7 != 0xf) {
          bVar6 = param_1[iVar7];
          iVar16 = 0x13 - uVar12;
          param_1[iVar7] = 0;
          uVar11 = CONCAT31(uVar4,bVar6) << 8;
          if (iVar16 != 0xf) {
            bVar6 = param_1[iVar16];
            iVar7 = 0x14 - uVar12;
            param_1[iVar16] = 0;
            uVar11 = (uVar11 | bVar6) << 8;
            if (iVar7 != 0xf) {
              uVar8 = (uint)param_1[iVar7];
              param_1[iVar7] = 0;
              uVar11 = uVar11 | uVar8;
              if (uVar12 != 6) {
                uVar8 = (uint)param_1[0xe];
              }
              uVar11 = uVar11 << 8;
              if (uVar12 != 6) {
                param_1[0xe] = 0;
                uVar11 = (uVar11 | uVar8) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar6 = param_1[0xf];
  param_1[0xf] = 1;
  if ((uVar11 | bVar6) != param_4) {
    return 0xffffffff;
  }
  uVar11 = param_4 >> 4;
  if (uVar11 == 0) {
    uVar8 = param_4;
    if (param_4 == 0) goto LAB_002308e2;
  }
  else {
    (*param_5)(param_2,param_3,uVar11,uVar13,param_1,param_1 + 0x10);
    uVar8 = param_4 & 0xfffffff0;
    param_2 = (uint *)((int)param_2 + uVar8);
    param_3 = (uint *)((int)param_3 + uVar8);
    uVar8 = param_4 - uVar8;
    if (uVar8 == 0) goto LAB_002308e2;
    uVar15 = (uVar11 & 0xff) + (uint)param_1[0xf];
    uVar11 = uVar15 >> 8;
    param_1[0xf] = (byte)uVar15;
    if (uVar11 != 0 || param_4 >> 0xc != 0) {
      uVar15 = (param_4 >> 0xc & 0xff) + uVar11 + (uint)param_1[0xe];
      uVar11 = uVar15 >> 8;
      param_1[0xe] = (byte)uVar15;
      if (uVar11 != 0 || param_4 >> 0x14 != 0) {
        uVar15 = (param_4 >> 0x14 & 0xff) + uVar11 + (uint)param_1[0xd];
        uVar11 = uVar15 >> 8;
        param_1[0xd] = (byte)uVar15;
        if (uVar11 != 0 || param_4 >> 0x1c != 0) {
          uVar11 = (uint)param_1[0xc] + (param_4 >> 0x1c) + uVar11;
          param_1[0xc] = (byte)uVar11;
          uVar11 = uVar11 >> 8;
          if (uVar11 != 0) {
            uVar11 = uVar11 + param_1[0xb];
            param_1[0xb] = (byte)uVar11;
            uVar11 = uVar11 >> 8;
            if (uVar11 != 0) {
              uVar11 = uVar11 + param_1[10];
              param_1[10] = (byte)uVar11;
              uVar11 = uVar11 >> 8;
              if (uVar11 != 0) {
                uVar11 = uVar11 + param_1[9];
                param_1[9] = (byte)uVar11;
                if (uVar11 >> 8 != 0) {
                  param_1[8] = (char)(uVar11 >> 8) + param_1[8];
                }
              }
            }
          }
        }
      }
    }
  }
  local_40 = (uint *)(param_1 + 0x10);
  (*pcVar14)(param_1,&local_38,uVar13);
  puVar10 = (uint *)(param_1 + 0x14);
  puVar9 = param_2 + 1;
  puVar18 = param_3 + 1;
  bVar21 = param_3 <= puVar10;
  bVar19 = puVar10 == param_3;
  if (bVar21 && !bVar19) {
    bVar21 = local_40 <= puVar18;
    bVar19 = puVar18 == local_40;
  }
  bVar22 = param_3 <= puVar9;
  bVar20 = puVar9 == param_3;
  if (bVar22 && !bVar20) {
    bVar22 = param_2 <= puVar18;
    bVar20 = puVar18 == param_2;
  }
  if ((uVar8 < 5 || (bVar21 && !bVar19 || local_40 < puVar9 && param_2 < puVar10)) ||
      bVar22 && !bVar20) {
    bVar6 = (byte)local_38 ^ (byte)*param_2;
    *(byte *)param_3 = bVar6;
    param_1[0x10] = bVar6 ^ param_1[0x10];
    if (uVar8 != 1) {
      bVar6 = local_38._1_1_ ^ *(byte *)((int)param_2 + 1);
      *(byte *)((int)param_3 + 1) = bVar6;
      param_1[0x11] = bVar6 ^ param_1[0x11];
      if (uVar8 != 2) {
        bVar6 = local_38._2_1_ ^ *(byte *)((int)param_2 + 2);
        *(byte *)((int)param_3 + 2) = bVar6;
        param_1[0x12] = bVar6 ^ param_1[0x12];
        if (uVar8 != 3) {
          bVar6 = local_38._3_1_ ^ *(byte *)((int)param_2 + 3);
          *(byte *)((int)param_3 + 3) = bVar6;
          param_1[0x13] = bVar6 ^ param_1[0x13];
          if (4 < uVar8) {
            bVar6 = (byte)local_34 ^ (byte)param_2[1];
            *(byte *)(param_3 + 1) = bVar6;
            param_1[0x14] = bVar6 ^ param_1[0x14];
            if (5 < uVar8) {
              bVar6 = local_34._1_1_ ^ *(byte *)((int)param_2 + 5);
              *(byte *)((int)param_3 + 5) = bVar6;
              param_1[0x15] = bVar6 ^ param_1[0x15];
              if (uVar8 != 6) {
                bVar6 = local_34._2_1_ ^ *(byte *)((int)param_2 + 6);
                *(byte *)((int)param_3 + 6) = bVar6;
                param_1[0x16] = bVar6 ^ param_1[0x16];
                if (uVar8 != 7) {
                  bVar6 = local_34._3_1_ ^ *(byte *)((int)param_2 + 7);
                  *(byte *)((int)param_3 + 7) = bVar6;
                  param_1[0x17] = bVar6 ^ param_1[0x17];
                  if (uVar8 != 8) {
                    bVar6 = (byte)local_30 ^ (byte)param_2[2];
                    *(byte *)(param_3 + 2) = bVar6;
                    param_1[0x18] = bVar6 ^ param_1[0x18];
                    if (uVar8 != 9) {
                      bVar6 = local_30._1_1_ ^ *(byte *)((int)param_2 + 9);
                      *(byte *)((int)param_3 + 9) = bVar6;
                      param_1[0x19] = bVar6 ^ param_1[0x19];
                      if (uVar8 != 10) {
                        bVar6 = local_30._2_1_ ^ *(byte *)((int)param_2 + 10);
                        *(byte *)((int)param_3 + 10) = bVar6;
                        param_1[0x1a] = bVar6 ^ param_1[0x1a];
                        if (uVar8 != 0xb) {
                          bVar6 = local_30._3_1_ ^ *(byte *)((int)param_2 + 0xb);
                          *(byte *)((int)param_3 + 0xb) = bVar6;
                          param_1[0x1b] = bVar6 ^ param_1[0x1b];
                          if (uVar8 != 0xc) {
                            bVar6 = (byte)local_2c ^ (byte)param_2[3];
                            *(byte *)(param_3 + 3) = bVar6;
                            param_1[0x1c] = bVar6 ^ param_1[0x1c];
                            if (uVar8 != 0xd) {
                              bVar6 = local_2c._1_1_ ^ *(byte *)((int)param_2 + 0xd);
                              *(byte *)((int)param_3 + 0xd) = bVar6;
                              param_1[0x1d] = bVar6 ^ param_1[0x1d];
                              if (uVar8 != 0xe) {
                                bVar6 = local_2c._2_1_ ^ *(byte *)((int)param_2 + 0xe);
                                *(byte *)((int)param_3 + 0xe) = bVar6;
                                param_1[0x1e] = bVar6 ^ param_1[0x1e];
                                if (uVar8 != 0xf) {
                                  bVar6 = *(byte *)((int)param_2 + 0xf) ^ local_2c._3_1_;
                                  *(byte *)((int)param_3 + 0xf) = bVar6;
                                  param_1[0x1f] = bVar6 ^ param_1[0x1f];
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
  }
  else {
    uVar11 = uVar8;
    if (uVar8 == 0) {
      uVar11 = 1;
    }
    if (uVar8 < 4) {
      uVar15 = 0;
    }
    else {
      uVar15 = *param_2;
      uVar17 = uVar11 >> 2;
      *param_3 = local_38 ^ uVar15;
      *(uint *)(param_1 + 0x10) = local_38 ^ uVar15 ^ *(uint *)(param_1 + 0x10);
      if (1 < uVar17) {
        uVar15 = param_2[1];
        param_3[1] = uVar15 ^ local_34;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ uVar15 ^ local_34;
        if (uVar17 != 2) {
          uVar15 = param_2[2];
          param_3[2] = uVar15 ^ local_30;
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ uVar15 ^ local_30;
          if (uVar17 != 3) {
            uVar15 = param_2[3];
            param_3[3] = uVar15 ^ local_2c;
            *(uint *)(param_1 + 0x1c) = uVar15 ^ local_2c ^ *(uint *)(param_1 + 0x1c);
          }
        }
      }
      uVar15 = uVar11 & 0xfffffffc;
      if (uVar11 == uVar15) goto LAB_002308da;
    }
    uVar11 = uVar15 + 1;
    bVar6 = *(byte *)((int)param_2 + uVar15) ^ *(byte *)((int)&local_38 + uVar15);
    *(byte *)((int)param_3 + uVar15) = bVar6;
    param_1[uVar15 + 0x10] = bVar6 ^ param_1[uVar15 + 0x10];
    if (uVar11 < uVar8) {
      uVar17 = uVar15 + 2;
      bVar6 = *(byte *)((int)param_2 + uVar11) ^ *(byte *)((int)&local_38 + uVar15 + 1);
      *(byte *)((int)param_3 + uVar11) = bVar6;
      param_1[uVar15 + 0x11] = bVar6 ^ param_1[uVar15 + 0x11];
      if (uVar17 < uVar8) {
        bVar6 = *(byte *)((int)param_2 + uVar17) ^ *(byte *)((int)&local_38 + uVar15 + 2);
        *(byte *)((int)param_3 + uVar17) = bVar6;
        param_1[uVar15 + 0x12] = bVar6 ^ param_1[uVar15 + 0x12];
      }
    }
  }
LAB_002308da:
  (*pcVar14)(local_40,local_40,uVar13);
LAB_002308e2:
  memset(param_1 + iVar5,0,uVar12 + 1);
  (*pcVar14)(param_1,&local_38,uVar13);
  *(uint *)(param_1 + 0x10) = local_38 ^ *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ local_34;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_30;
  *param_1 = bVar1;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ local_2c;
  return 0;
}
