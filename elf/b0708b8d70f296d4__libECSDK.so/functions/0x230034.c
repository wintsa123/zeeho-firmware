// 功能：实现 CRYPTO_ccm128_encrypt_ccm64：转换、编码或序列化数据；调用 CARRY4、memset，操作全局量 LAB_0023035a、LAB_00230286，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_ccm128_encrypt_ccm64
// 地址：0x230034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_ccm128_encrypt_ccm64(byte *param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint3 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  bVar3 = *param_1;
  pcVar10 = *(code **)(param_1 + 0x28);
  uVar13 = *(undefined4 *)(param_1 + 0x2c);
  if ((bVar3 & 0x40) == 0) {
    (*pcVar10)(param_1,param_1 + 0x10,uVar13);
    uVar11 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar11 + 1;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar11);
  }
  uVar12 = bVar3 & 7;
  uVar11 = 0;
  iVar6 = 0xf - uVar12;
  *param_1 = (byte)uVar12;
  if ((bVar3 & 7) != 0) {
    bVar1 = param_1[iVar6];
    iVar7 = 0x10 - uVar12;
    param_1[iVar6] = 0;
    uVar11 = (uint)bVar1 << 8;
    if (iVar7 != 0xf) {
      bVar2 = param_1[iVar7];
      iVar15 = 0x11 - uVar12;
      param_1[iVar7] = 0;
      uVar4 = CONCAT11(bVar1,bVar2);
      uVar11 = (uint)uVar4 << 8;
      if (iVar15 != 0xf) {
        bVar1 = param_1[iVar15];
        iVar7 = 0x12 - uVar12;
        param_1[iVar15] = 0;
        uVar5 = CONCAT21(uVar4,bVar1);
        uVar11 = (uint)uVar5 << 8;
        if (iVar7 != 0xf) {
          bVar1 = param_1[iVar7];
          iVar15 = 0x13 - uVar12;
          param_1[iVar7] = 0;
          uVar11 = CONCAT31(uVar5,bVar1) << 8;
          if (iVar15 != 0xf) {
            bVar1 = param_1[iVar15];
            iVar7 = 0x14 - uVar12;
            param_1[iVar15] = 0;
            uVar11 = (uVar11 | bVar1) << 8;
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
  bVar1 = param_1[0xf];
  param_1[0xf] = 1;
  if ((uVar11 | bVar1) != param_4) {
    return 0xffffffff;
  }
  uVar11 = param_4 + 0xf >> 3 | 1;
  iVar7 = *(uint *)(param_1 + 0x20) + uVar11;
  uVar11 = *(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x20),uVar11);
  bVar16 = 0x1fffffff < uVar11;
  *(int *)(param_1 + 0x20) = iVar7;
  *(uint *)(param_1 + 0x24) = uVar11;
  if (uVar11 == 0x20000000) {
    bVar16 = iVar7 != 0;
  }
  if (bVar16) {
    return 0xfffffffe;
  }
  uVar11 = param_4 >> 4;
  if (uVar11 == 0) {
    uVar8 = param_4;
    if (param_4 == 0) goto LAB_0023035a;
  }
  else {
    (*param_5)(param_2,param_3,uVar11,uVar13,param_1,param_1 + 0x10);
    uVar8 = param_4 & 0xfffffff0;
    param_2 = (uint *)((int)param_2 + uVar8);
    param_3 = (uint *)((int)param_3 + uVar8);
    uVar8 = param_4 - uVar8;
    if (uVar8 == 0) goto LAB_0023035a;
    uVar14 = (uVar11 & 0xff) + (uint)param_1[0xf];
    uVar11 = uVar14 >> 8;
    param_1[0xf] = (byte)uVar14;
    if (uVar11 != 0 || param_4 >> 0xc != 0) {
      uVar14 = (param_4 >> 0xc & 0xff) + uVar11 + (uint)param_1[0xe];
      uVar11 = uVar14 >> 8;
      param_1[0xe] = (byte)uVar14;
      if (uVar11 != 0 || param_4 >> 0x14 != 0) {
        uVar14 = (param_4 >> 0x14 & 0xff) + uVar11 + (uint)param_1[0xd];
        uVar11 = uVar14 >> 8;
        param_1[0xd] = (byte)uVar14;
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
  if (5 < uVar8 && (param_1 + 0x14 <= param_2 || param_2 + 1 <= local_40)) {
    uVar11 = uVar8;
    if (uVar8 == 0) {
      uVar11 = 1;
    }
    uVar14 = uVar11 >> 2;
    *(uint *)(param_1 + 0x10) = *param_2 ^ *(uint *)(param_1 + 0x10);
    if (((1 < uVar14) &&
        (*(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ param_2[1], uVar14 != 2)) &&
       (*(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ param_2[2], uVar14 != 3)) {
      *(uint *)(param_1 + 0x1c) = param_2[3] ^ *(uint *)(param_1 + 0x1c);
    }
    uVar14 = uVar11 & 0xfffffffc;
    if (uVar11 != uVar14) {
      param_1[uVar14 + 0x10] = *(byte *)((int)param_2 + uVar14) ^ param_1[uVar14 + 0x10];
      if (uVar14 + 1 < uVar8) {
        param_1[uVar14 + 0x11] = *(byte *)((int)param_2 + uVar14 + 1) ^ param_1[uVar14 + 0x11];
        if (uVar14 + 2 < uVar8) {
          param_1[uVar14 + 0x12] = *(byte *)((int)param_2 + uVar14 + 2) ^ param_1[uVar14 + 0x12];
        }
      }
    }
    goto LAB_00230286;
  }
  param_1[0x10] = param_1[0x10] ^ (byte)*param_2;
  if (uVar8 == 1) {
    (*pcVar10)(local_40,local_40,uVar13);
    (*pcVar10)(param_1,&local_38,uVar13);
LAB_002304be:
    *(byte *)param_3 = (byte)*param_2 ^ (byte)local_38;
    if (uVar8 == 1) goto LAB_0023035a;
  }
  else {
    param_1[0x11] = param_1[0x11] ^ *(byte *)((int)param_2 + 1);
    if (((uVar8 == 2) || (param_1[0x12] = param_1[0x12] ^ *(byte *)((int)param_2 + 2), uVar8 == 3))
       || (param_1[0x13] = param_1[0x13] ^ *(byte *)((int)param_2 + 3), uVar8 == 4)) {
LAB_00230286:
      (*pcVar10)(local_40,local_40,uVar13);
      (*pcVar10)(param_1,&local_38,uVar13);
      if (5 < uVar8 && (param_3 + 1 <= param_2 || param_2 + 1 <= param_3)) {
        uVar11 = uVar8;
        if (uVar8 == 0) {
          uVar11 = 1;
        }
        uVar14 = uVar11 >> 2;
        *param_3 = *param_2 ^ local_38;
        if ((1 < uVar14) && (param_3[1] = local_34 ^ param_2[1], uVar14 != 2)) {
          uVar9 = param_2[2];
          if (uVar14 != 3) {
            uVar9 = local_2c;
          }
          param_3[2] = local_30 ^ param_2[2];
          if (uVar14 != 3) {
            param_3[3] = param_2[3] ^ uVar9;
          }
        }
        uVar14 = uVar11 & 0xfffffffc;
        if (uVar14 != uVar11) {
          uVar11 = uVar14 + 1;
          *(byte *)((int)param_3 + uVar14) =
               *(byte *)((int)param_2 + uVar14) ^ *(byte *)((int)&local_38 + uVar14);
          if (uVar11 < uVar8) {
            uVar9 = uVar14 + 2;
            *(byte *)((int)param_3 + uVar11) =
                 *(byte *)((int)param_2 + uVar11) ^ *(byte *)((int)&local_38 + uVar14 + 1);
            if (uVar9 < uVar8) {
              *(byte *)((int)param_3 + uVar9) =
                   *(byte *)((int)param_2 + uVar9) ^ *(byte *)((int)&local_38 + uVar14 + 2);
            }
          }
        }
        goto LAB_0023035a;
      }
      goto LAB_002304be;
    }
    param_1[0x14] = param_1[0x14] ^ (byte)param_2[1];
    if (5 < uVar8) {
      param_1[0x15] = param_1[0x15] ^ *(byte *)((int)param_2 + 5);
      if ((((6 < uVar8) && (param_1[0x16] = param_1[0x16] ^ *(byte *)((int)param_2 + 6), uVar8 != 7)
           ) && (((param_1[0x17] = param_1[0x17] ^ *(byte *)((int)param_2 + 7), uVar8 != 8 &&
                  ((((param_1[0x18] = param_1[0x18] ^ (byte)param_2[2], uVar8 != 9 &&
                     (param_1[0x19] = param_1[0x19] ^ *(byte *)((int)param_2 + 9), uVar8 != 10)) &&
                    (param_1[0x1a] = param_1[0x1a] ^ *(byte *)((int)param_2 + 10), uVar8 != 0xb)) &&
                   ((param_1[0x1b] = param_1[0x1b] ^ *(byte *)((int)param_2 + 0xb), uVar8 != 0xc &&
                    (param_1[0x1c] = param_1[0x1c] ^ (byte)param_2[3], uVar8 != 0xd)))))) &&
                 (param_1[0x1d] = param_1[0x1d] ^ *(byte *)((int)param_2 + 0xd), uVar8 != 0xe)))) &&
         (param_1[0x1e] = param_1[0x1e] ^ *(byte *)((int)param_2 + 0xe), uVar8 != 0xf)) {
        param_1[0x1f] = *(byte *)((int)param_2 + 0xf) ^ param_1[0x1f];
      }
      goto LAB_00230286;
    }
    (*pcVar10)(local_40,local_40,uVar13);
    (*pcVar10)(param_1,&local_38,uVar13);
    *(byte *)param_3 = (byte)local_38 ^ (byte)*param_2;
  }
  *(byte *)((int)param_3 + 1) = local_38._1_1_ ^ *(byte *)((int)param_2 + 1);
  if (uVar8 != 2) {
    *(byte *)((int)param_3 + 2) = local_38._2_1_ ^ *(byte *)((int)param_2 + 2);
    if (uVar8 != 3) {
      *(byte *)((int)param_3 + 3) = local_38._3_1_ ^ *(byte *)((int)param_2 + 3);
      if (uVar8 != 4) {
        *(byte *)(param_3 + 1) = (byte)local_34 ^ (byte)param_2[1];
        if (5 < uVar8) {
          *(byte *)((int)param_3 + 5) = local_34._1_1_ ^ *(byte *)((int)param_2 + 5);
          if (6 < uVar8) {
            *(byte *)((int)param_3 + 6) = local_34._2_1_ ^ *(byte *)((int)param_2 + 6);
            if (uVar8 != 7) {
              *(byte *)((int)param_3 + 7) = local_34._3_1_ ^ *(byte *)((int)param_2 + 7);
              if (uVar8 != 8) {
                *(byte *)(param_3 + 2) = (byte)local_30 ^ (byte)param_2[2];
                if (uVar8 != 9) {
                  *(byte *)((int)param_3 + 9) = local_30._1_1_ ^ *(byte *)((int)param_2 + 9);
                  if (uVar8 != 10) {
                    *(byte *)((int)param_3 + 10) = local_30._2_1_ ^ *(byte *)((int)param_2 + 10);
                    if (uVar8 != 0xb) {
                      *(byte *)((int)param_3 + 0xb) = local_30._3_1_ ^ *(byte *)((int)param_2 + 0xb)
                      ;
                      if (uVar8 != 0xc) {
                        *(byte *)(param_3 + 3) = (byte)local_2c ^ (byte)param_2[3];
                        if (uVar8 != 0xd) {
                          *(byte *)((int)param_3 + 0xd) =
                               local_2c._1_1_ ^ *(byte *)((int)param_2 + 0xd);
                          if (uVar8 != 0xe) {
                            *(byte *)((int)param_3 + 0xe) =
                                 local_2c._2_1_ ^ *(byte *)((int)param_2 + 0xe);
                            if (uVar8 != 0xf) {
                              *(byte *)((int)param_3 + 0xf) =
                                   *(byte *)((int)param_2 + 0xf) ^ local_2c._3_1_;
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
LAB_0023035a:
  memset(param_1 + iVar6,0,uVar12 + 1);
  (*pcVar10)(param_1,&local_38,uVar13);
  *param_1 = bVar3;
  *(uint *)(param_1 + 0x10) = local_38 ^ *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ local_34;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_30;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ local_2c;
  return 0;
}
