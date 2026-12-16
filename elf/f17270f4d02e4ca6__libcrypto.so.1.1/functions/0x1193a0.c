// 功能：实现 CRYPTO_ccm128_decrypt_ccm64：处理相关业务逻辑；调用 memset，操作全局量 LAB_001195ae、LAB_00119610，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_ccm128_decrypt_ccm64
// 地址：0x1193a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_ccm128_decrypt_ccm64(uint *param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint3 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  bVar2 = (byte)*param_1;
  pcVar11 = (code *)param_1[10];
  uVar14 = param_1[0xb];
  if ((bVar2 & 0x40) == 0) {
    (*pcVar11)(param_1,param_1 + 4,uVar14);
  }
  uVar13 = bVar2 & 7;
  *(byte *)param_1 = (byte)uVar13;
  iVar9 = 0xf - uVar13;
  if ((bVar2 & 7) == 0) {
    uVar12 = 0;
  }
  else {
    bVar10 = *(byte *)((int)param_1 + iVar9);
    *(byte *)((int)param_1 + iVar9) = 0;
    uVar12 = (uint)bVar10 << 8;
    if (uVar13 != 1) {
      bVar3 = *(byte *)((int)param_1 + (0x10 - uVar13));
      *(byte *)((int)param_1 + (0x10 - uVar13)) = 0;
      uVar4 = CONCAT11(bVar10,bVar3);
      uVar12 = (uint)uVar4 << 8;
      if (uVar13 != 2) {
        bVar10 = *(byte *)((int)param_1 + (0x11 - uVar13));
        *(byte *)((int)param_1 + (0x11 - uVar13)) = 0;
        uVar5 = CONCAT21(uVar4,bVar10);
        uVar12 = (uint)uVar5 << 8;
        if (uVar13 != 3) {
          bVar10 = *(byte *)((int)param_1 + (0x12 - uVar13));
          *(byte *)((int)param_1 + (0x12 - uVar13)) = 0;
          uVar12 = CONCAT31(uVar5,bVar10) << 8;
          if (uVar13 != 4) {
            bVar10 = *(byte *)((int)param_1 + (0x13 - uVar13));
            *(byte *)((int)param_1 + (0x13 - uVar13)) = 0;
            uVar12 = (bVar10 | uVar12) << 8;
            if (uVar13 != 5) {
              bVar10 = *(byte *)((int)param_1 + (0x14 - uVar13));
              *(byte *)((int)param_1 + (0x14 - uVar13)) = 0;
              uVar12 = (uVar12 | bVar10) << 8;
              if (uVar13 != 6) {
                bVar10 = *(byte *)((int)param_1 + 0xe);
                *(byte *)((int)param_1 + 0xe) = 0;
                uVar12 = (uVar12 | bVar10) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar10 = *(byte *)((int)param_1 + 0xf);
  *(byte *)((int)param_1 + 0xf) = 1;
  if ((uVar12 | bVar10) != param_4) {
    return 0xffffffff;
  }
  if (param_4 < 0x10) {
    if (param_4 == 0) goto LAB_001195ae;
    (*pcVar11)(param_1,&local_38,uVar14);
    bVar1 = false;
    pbVar8 = (byte *)((int)param_3 + 0xf);
LAB_00119610:
    bVar10 = (byte)local_38 ^ (byte)*param_2;
    *(byte *)param_3 = bVar10;
    *(byte *)(param_1 + 4) = bVar10 ^ (byte)param_1[4];
    if (param_4 != 1) {
      bVar10 = local_38._1_1_ ^ *(byte *)((int)param_2 + 1);
      *(byte *)((int)param_3 + 1) = bVar10;
      *(byte *)((int)param_1 + 0x11) = bVar10 ^ *(byte *)((int)param_1 + 0x11);
      if (param_4 != 2) {
        bVar10 = local_38._2_1_ ^ *(byte *)((int)param_2 + 2);
        *(byte *)((int)param_3 + 2) = bVar10;
        *(byte *)((int)param_1 + 0x12) = bVar10 ^ *(byte *)((int)param_1 + 0x12);
        if (param_4 != 3) {
          bVar10 = local_38._3_1_ ^ *(byte *)((int)param_2 + 3);
          *(byte *)((int)param_3 + 3) = bVar10;
          *(byte *)((int)param_1 + 0x13) = bVar10 ^ *(byte *)((int)param_1 + 0x13);
          if (param_4 != 4) {
            bVar10 = (byte)uStack_34 ^ (byte)param_2[1];
            *(byte *)(param_3 + 1) = bVar10;
            *(byte *)(param_1 + 5) = bVar10 ^ (byte)param_1[5];
            if (param_4 != 5) {
              bVar10 = uStack_34._1_1_ ^ *(byte *)((int)param_2 + 5);
              *(byte *)((int)param_3 + 5) = bVar10;
              *(byte *)((int)param_1 + 0x15) = bVar10 ^ *(byte *)((int)param_1 + 0x15);
              if (param_4 != 6) {
                bVar10 = uStack_34._2_1_ ^ *(byte *)((int)param_2 + 6);
                *(byte *)((int)param_3 + 6) = bVar10;
                *(byte *)((int)param_1 + 0x16) = bVar10 ^ *(byte *)((int)param_1 + 0x16);
                if (param_4 != 7) {
                  bVar10 = uStack_34._3_1_ ^ *(byte *)((int)param_2 + 7);
                  *(byte *)((int)param_3 + 7) = bVar10;
                  *(byte *)((int)param_1 + 0x17) = bVar10 ^ *(byte *)((int)param_1 + 0x17);
                  if (param_4 != 8) {
                    bVar10 = (byte)local_30 ^ (byte)param_2[2];
                    *(byte *)(param_3 + 2) = bVar10;
                    *(byte *)(param_1 + 6) = bVar10 ^ (byte)param_1[6];
                    if (param_4 != 9) {
                      bVar10 = local_30._1_1_ ^ *(byte *)((int)param_2 + 9);
                      *(byte *)((int)param_3 + 9) = bVar10;
                      *(byte *)((int)param_1 + 0x19) = bVar10 ^ *(byte *)((int)param_1 + 0x19);
                      if (param_4 != 10) {
                        bVar10 = local_30._2_1_ ^ *(byte *)((int)param_2 + 10);
                        *(byte *)((int)param_3 + 10) = bVar10;
                        *(byte *)((int)param_1 + 0x1a) = bVar10 ^ *(byte *)((int)param_1 + 0x1a);
                        if (param_4 != 0xb) {
                          bVar10 = local_30._3_1_ ^ *(byte *)((int)param_2 + 0xb);
                          *(byte *)((int)param_3 + 0xb) = bVar10;
                          *(byte *)((int)param_1 + 0x1b) = bVar10 ^ *(byte *)((int)param_1 + 0x1b);
                          if (param_4 != 0xc) {
                            bVar10 = (byte)uStack_2c ^ (byte)param_2[3];
                            *(byte *)(param_3 + 3) = bVar10;
                            *(byte *)(param_1 + 7) = bVar10 ^ (byte)param_1[7];
                            if (param_4 != 0xd) {
                              bVar10 = uStack_2c._1_1_ ^ *(byte *)((int)param_2 + 0xd);
                              *(byte *)((int)param_3 + 0xd) = bVar10;
                              *(byte *)((int)param_1 + 0x1d) =
                                   bVar10 ^ *(byte *)((int)param_1 + 0x1d);
                              if (param_4 != 0xe) {
                                bVar10 = uStack_2c._2_1_ ^ *(byte *)((int)param_2 + 0xe);
                                *(byte *)((int)param_3 + 0xe) = bVar10;
                                *(byte *)((int)param_1 + 0x1e) =
                                     bVar10 ^ *(byte *)((int)param_1 + 0x1e);
                                if (bVar1) {
                                  bVar10 = *(byte *)((int)param_2 + 0xf) ^ uStack_2c._3_1_;
                                  *pbVar8 = bVar10;
                                  *(byte *)((int)param_1 + 0x1f) =
                                       bVar10 ^ *(byte *)((int)param_1 + 0x1f);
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
    (*param_5)(param_2,param_3,param_4 >> 4,uVar14,param_1,param_1 + 4);
    uVar12 = param_4 & 0xfffffff0;
    param_3 = (uint *)((int)param_3 + uVar12);
    param_2 = (uint *)((int)param_2 + uVar12);
    uVar12 = param_4 - uVar12;
    if (uVar12 == 0) goto LAB_001195ae;
    uVar15 = (uint)*(byte *)((int)param_1 + 0xf) + (param_4 >> 4 & 0xff);
    *(byte *)((int)param_1 + 0xf) = (byte)uVar15;
    uVar15 = uVar15 >> 8;
    if (param_4 >> 0xc != 0 || uVar15 != 0) {
      uVar15 = uVar15 + (uint)*(byte *)((int)param_1 + 0xe) + (param_4 >> 0xc & 0xff);
      *(byte *)((int)param_1 + 0xe) = (byte)uVar15;
      uVar15 = uVar15 >> 8;
      if (uVar15 != 0 || param_4 >> 0x14 != 0) {
        uVar15 = uVar15 + (uint)*(byte *)((int)param_1 + 0xd) + (param_4 >> 0x14 & 0xff);
        *(byte *)((int)param_1 + 0xd) = (byte)uVar15;
        uVar15 = uVar15 >> 8;
        if ((((uVar15 != 0 || param_4 >> 0x1c != 0) &&
             (uVar15 = uVar15 + (param_4 >> 0x1c) + (uint)(byte)param_1[3],
             *(byte *)(param_1 + 3) = (byte)uVar15, uVar15 >> 8 != 0)) &&
            (uVar15 = *(byte *)((int)param_1 + 0xb) + 1,
            *(byte *)((int)param_1 + 0xb) = (byte)uVar15, uVar15 >> 8 != 0)) &&
           (uVar15 = *(byte *)((int)param_1 + 10) + 1, *(byte *)((int)param_1 + 10) = (byte)uVar15,
           uVar15 >> 8 != 0)) {
          uVar15 = *(byte *)((int)param_1 + 9) + 1;
          *(byte *)((int)param_1 + 9) = (byte)uVar15;
          if (uVar15 >> 8 != 0) {
            *(byte *)(param_1 + 2) = (byte)param_1[2] + 1;
          }
        }
      }
    }
    (*pcVar11)(param_1,&local_38,uVar14);
    pbVar8 = (byte *)((int)param_3 + 0xf);
    bVar1 = 0xf < uVar12;
    param_4 = uVar12;
    if ((uint)((int)pbVar8 - (int)param_2) < 0x1f ||
        ((param_1 < param_2 && param_2 < param_1 + 8 || param_1 < param_3 && param_3 < param_1 + 8)
        || !bVar1)) goto LAB_00119610;
    uVar12 = *param_2;
    uVar15 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
    *param_3 = uVar12 ^ local_38;
    param_3[1] = uVar15 ^ uStack_34;
    param_3[2] = uVar6 ^ local_30;
    param_3[3] = uVar7 ^ uStack_2c;
    param_1[4] = param_1[4] ^ uVar12 ^ local_38;
    param_1[5] = param_1[5] ^ uVar15 ^ uStack_34;
    param_1[6] = param_1[6] ^ uVar6 ^ local_30;
    param_1[7] = param_1[7] ^ uVar7 ^ uStack_2c;
  }
  local_40 = param_1 + 4;
  (*pcVar11)(local_40,local_40,uVar14);
LAB_001195ae:
  memset((byte *)(iVar9 + (int)param_1),0,uVar13 + 1);
  (*pcVar11)(param_1,&local_38,uVar14);
  *(byte *)param_1 = bVar2;
  param_1[4] = param_1[4] ^ local_38;
  param_1[5] = param_1[5] ^ uStack_34;
  param_1[6] = param_1[6] ^ local_30;
  param_1[7] = param_1[7] ^ uStack_2c;
  return 0;
}
