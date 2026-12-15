// 功能：实现 CRYPTO_cbc128_decrypt：处理相关业务逻辑；操作全局量 LAB_0022b752、LAB_0022b2ae，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cbc128_decrypt
// 地址：0x22b12c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_cbc128_decrypt
               (uint *param_1,uint *param_2,uint param_3,undefined4 param_4,uint *param_5,
               code *param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar5 = ((uint)param_5 | (uint)param_2 | (uint)param_1) & 3;
  if (param_1 == param_2) {
    if (uVar5 == 0) {
      if (param_3 < 0x10) goto LAB_0022b752;
      local_40 = param_3 - 0x10 >> 4;
      puVar6 = param_1 + 4;
      puVar14 = param_1;
      do {
        puVar15 = puVar6 + 4;
        (*param_6)(puVar14,&local_38,param_4);
        uVar5 = *puVar14;
        puVar6[-4] = local_38 ^ *param_5;
        *param_5 = uVar5;
        uVar5 = puVar14[1];
        puVar6[-3] = local_34 ^ param_5[1];
        param_5[1] = uVar5;
        uVar5 = puVar14[2];
        puVar6[-2] = param_5[2] ^ local_30;
        param_5[2] = uVar5;
        uVar5 = puVar14[3];
        puVar6[-1] = param_5[3] ^ local_2c;
        param_5[3] = uVar5;
        puVar6 = puVar15;
        puVar14 = puVar14 + 4;
      } while (param_1 + local_40 * 4 + 8 != puVar15);
    }
    else {
      if (param_3 < 0x10) {
LAB_0022b752:
        puVar6 = param_2;
        goto LAB_0022b2ae;
      }
      local_40 = param_3 - 0x10 >> 4;
      puVar6 = param_1 + 4;
      puVar14 = param_1;
      do {
        puVar15 = puVar6 + 4;
        (*param_6)(puVar14,&local_38,param_4);
        uVar5 = *puVar14;
        *(byte *)(puVar6 + -4) = (byte)local_38 ^ (byte)*param_5;
        *(byte *)param_5 = (byte)uVar5;
        bVar1 = *(byte *)((int)puVar14 + 1);
        *(byte *)((int)puVar6 + -0xf) = local_38._1_1_ ^ *(byte *)((int)param_5 + 1);
        *(byte *)((int)param_5 + 1) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 2);
        *(byte *)((int)puVar6 + -0xe) = local_38._2_1_ ^ *(byte *)((int)param_5 + 2);
        *(byte *)((int)param_5 + 2) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 3);
        *(byte *)((int)puVar6 + -0xd) = local_38._3_1_ ^ *(byte *)((int)param_5 + 3);
        *(byte *)((int)param_5 + 3) = bVar1;
        uVar5 = puVar14[1];
        *(byte *)(puVar6 + -3) = (byte)local_34 ^ (byte)param_5[1];
        *(byte *)(param_5 + 1) = (byte)uVar5;
        bVar1 = *(byte *)((int)puVar14 + 5);
        *(byte *)((int)puVar6 + -0xb) = local_34._1_1_ ^ *(byte *)((int)param_5 + 5);
        *(byte *)((int)param_5 + 5) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 6);
        *(byte *)((int)puVar6 + -10) = local_34._2_1_ ^ *(byte *)((int)param_5 + 6);
        *(byte *)((int)param_5 + 6) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 7);
        *(byte *)((int)puVar6 + -9) = local_34._3_1_ ^ *(byte *)((int)param_5 + 7);
        *(byte *)((int)param_5 + 7) = bVar1;
        uVar5 = puVar14[2];
        *(byte *)(puVar6 + -2) = (byte)local_30 ^ (byte)param_5[2];
        *(byte *)(param_5 + 2) = (byte)uVar5;
        bVar1 = *(byte *)((int)puVar14 + 9);
        *(byte *)((int)puVar6 + -7) = local_30._1_1_ ^ *(byte *)((int)param_5 + 9);
        *(byte *)((int)param_5 + 9) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 10);
        *(byte *)((int)puVar6 + -6) = local_30._2_1_ ^ *(byte *)((int)param_5 + 10);
        *(byte *)((int)param_5 + 10) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 0xb);
        *(byte *)((int)puVar6 + -5) = local_30._3_1_ ^ *(byte *)((int)param_5 + 0xb);
        *(byte *)((int)param_5 + 0xb) = bVar1;
        uVar5 = puVar14[3];
        *(byte *)(puVar6 + -1) = (byte)local_2c ^ (byte)param_5[3];
        *(byte *)(param_5 + 3) = (byte)uVar5;
        bVar1 = *(byte *)((int)puVar14 + 0xd);
        *(byte *)((int)puVar6 + -3) = local_2c._1_1_ ^ *(byte *)((int)param_5 + 0xd);
        *(byte *)((int)param_5 + 0xd) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 0xe);
        *(byte *)((int)puVar6 + -2) = local_2c._2_1_ ^ *(byte *)((int)param_5 + 0xe);
        *(byte *)((int)param_5 + 0xe) = bVar1;
        bVar1 = *(byte *)((int)puVar14 + 0xf);
        *(byte *)((int)puVar6 + -1) = local_2c._3_1_ ^ *(byte *)((int)param_5 + 0xf);
        *(byte *)((int)param_5 + 0xf) = bVar1;
        puVar6 = puVar15;
        puVar14 = puVar14 + 4;
      } while (puVar15 != param_1 + local_40 * 4 + 8);
    }
    param_3 = param_3 & 0xf;
    puVar6 = param_2 + (local_40 + 1) * 4;
    param_2 = param_1 + (local_40 + 1) * 4;
  }
  else {
    puVar6 = param_5;
    if (uVar5 == 0) {
      if (0xf < param_3) {
        local_3c = param_3 - 0x10 >> 4;
        puVar6 = param_1;
        puVar14 = param_2 + 4;
        puVar15 = param_5;
        do {
          puVar10 = puVar6;
          puVar13 = puVar14 + 4;
          (*param_6)(puVar10,puVar14 + -4,param_4);
          puVar14[-4] = puVar14[-4] ^ *puVar15;
          puVar14[-3] = puVar14[-3] ^ puVar15[1];
          puVar14[-2] = puVar15[2] ^ puVar14[-2];
          puVar14[-1] = puVar14[-1] ^ puVar15[3];
          puVar6 = puVar10 + 4;
          puVar14 = puVar13;
          puVar15 = puVar10;
        } while (param_2 + local_3c * 4 + 8 != puVar13);
        goto LAB_0022b288;
      }
    }
    else if (0xf < param_3) {
      local_3c = param_3 - 0x10 >> 4;
      puVar6 = param_1;
      puVar14 = param_2 + 4;
      puVar15 = param_5;
      do {
        puVar10 = puVar6;
        puVar13 = puVar14 + 4;
        (*param_6)(puVar10,puVar14 + -4,param_4);
        *(byte *)(puVar14 + -4) = (byte)puVar14[-4] ^ (byte)*puVar15;
        *(byte *)((int)puVar14 + -0xf) =
             *(byte *)((int)puVar14 + -0xf) ^ *(byte *)((int)puVar15 + 1);
        *(byte *)((int)puVar14 + -0xe) =
             *(byte *)((int)puVar14 + -0xe) ^ *(byte *)((int)puVar15 + 2);
        *(byte *)((int)puVar14 + -0xd) =
             *(byte *)((int)puVar14 + -0xd) ^ *(byte *)((int)puVar15 + 3);
        *(byte *)(puVar14 + -3) = (byte)puVar14[-3] ^ (byte)puVar15[1];
        *(byte *)((int)puVar14 + -0xb) =
             *(byte *)((int)puVar14 + -0xb) ^ *(byte *)((int)puVar15 + 5);
        *(byte *)((int)puVar14 + -10) = *(byte *)((int)puVar14 + -10) ^ *(byte *)((int)puVar15 + 6);
        *(byte *)((int)puVar14 + -9) = *(byte *)((int)puVar14 + -9) ^ *(byte *)((int)puVar15 + 7);
        *(byte *)(puVar14 + -2) = (byte)puVar14[-2] ^ (byte)puVar15[2];
        *(byte *)((int)puVar14 + -7) = *(byte *)((int)puVar14 + -7) ^ *(byte *)((int)puVar15 + 9);
        *(byte *)((int)puVar14 + -6) = *(byte *)((int)puVar14 + -6) ^ *(byte *)((int)puVar15 + 10);
        *(byte *)((int)puVar14 + -5) = *(byte *)((int)puVar14 + -5) ^ *(byte *)((int)puVar15 + 0xb);
        *(byte *)(puVar14 + -1) = (byte)puVar14[-1] ^ (byte)puVar15[3];
        *(byte *)((int)puVar14 + -3) = *(byte *)((int)puVar14 + -3) ^ *(byte *)((int)puVar15 + 0xd);
        *(byte *)((int)puVar14 + -2) = *(byte *)((int)puVar14 + -2) ^ *(byte *)((int)puVar15 + 0xe);
        *(byte *)((int)puVar14 + -1) = *(byte *)((int)puVar14 + -1) ^ *(byte *)((int)puVar15 + 0xf);
        puVar6 = puVar10 + 4;
        puVar14 = puVar13;
        puVar15 = puVar10;
      } while (puVar13 != param_2 + local_3c * 4 + 8);
LAB_0022b288:
      param_3 = param_3 & 0xf;
      puVar6 = param_1 + local_3c * 4;
      param_2 = param_2 + (local_3c + 1) * 4;
      param_1 = param_1 + (local_3c + 1) * 4;
    }
    uVar5 = puVar6[1];
    uVar3 = puVar6[2];
    uVar7 = puVar6[3];
    *param_5 = *puVar6;
    param_5[1] = uVar5;
    param_5[2] = uVar3;
    param_5[3] = uVar7;
    puVar6 = param_1;
  }
LAB_0022b2ae:
  if (param_3 == 0) {
    return;
  }
  (*param_6)(puVar6,&local_38,param_4);
  uVar5 = *puVar6;
  *(byte *)param_2 = (byte)local_38 ^ (byte)*param_5;
  *(byte *)param_5 = (byte)uVar5;
  if (param_3 != 1) {
    bVar1 = *(byte *)((int)puVar6 + 1);
    *(byte *)((int)param_2 + 1) = local_38._1_1_ ^ *(byte *)((int)param_5 + 1);
    *(byte *)((int)param_5 + 1) = bVar1;
    if (param_3 != 2) {
      bVar1 = *(byte *)((int)puVar6 + 2);
      *(byte *)((int)param_2 + 2) = local_38._2_1_ ^ *(byte *)((int)param_5 + 2);
      *(byte *)((int)param_5 + 2) = bVar1;
      if (param_3 != 3) {
        bVar1 = *(byte *)((int)puVar6 + 3);
        *(byte *)((int)param_2 + 3) = local_38._3_1_ ^ *(byte *)((int)param_5 + 3);
        *(byte *)((int)param_5 + 3) = bVar1;
        if (param_3 != 4) {
          uVar5 = puVar6[1];
          *(byte *)(param_2 + 1) = (byte)local_34 ^ (byte)param_5[1];
          *(byte *)(param_5 + 1) = (byte)uVar5;
          if (param_3 != 5) {
            bVar1 = *(byte *)((int)puVar6 + 5);
            *(byte *)((int)param_2 + 5) = local_34._1_1_ ^ *(byte *)((int)param_5 + 5);
            *(byte *)((int)param_5 + 5) = bVar1;
            if (param_3 != 6) {
              bVar1 = *(byte *)((int)puVar6 + 6);
              *(byte *)((int)param_2 + 6) = local_34._2_1_ ^ *(byte *)((int)param_5 + 6);
              *(byte *)((int)param_5 + 6) = bVar1;
              if (param_3 != 7) {
                bVar1 = *(byte *)((int)puVar6 + 7);
                *(byte *)((int)param_2 + 7) = local_34._3_1_ ^ *(byte *)((int)param_5 + 7);
                *(byte *)((int)param_5 + 7) = bVar1;
                if (param_3 != 8) {
                  uVar5 = puVar6[2];
                  *(byte *)(param_2 + 2) = (byte)local_30 ^ (byte)param_5[2];
                  *(byte *)(param_5 + 2) = (byte)uVar5;
                  if (param_3 != 9) {
                    bVar1 = *(byte *)((int)puVar6 + 9);
                    *(byte *)((int)param_2 + 9) = local_30._1_1_ ^ *(byte *)((int)param_5 + 9);
                    *(byte *)((int)param_5 + 9) = bVar1;
                    if (param_3 != 10) {
                      bVar1 = *(byte *)((int)puVar6 + 10);
                      *(byte *)((int)param_2 + 10) = local_30._2_1_ ^ *(byte *)((int)param_5 + 10);
                      *(byte *)((int)param_5 + 10) = bVar1;
                      if (param_3 != 0xb) {
                        bVar1 = *(byte *)((int)puVar6 + 0xb);
                        *(byte *)((int)param_2 + 0xb) =
                             local_30._3_1_ ^ *(byte *)((int)param_5 + 0xb);
                        *(byte *)((int)param_5 + 0xb) = bVar1;
                        if (param_3 != 0xc) {
                          uVar5 = puVar6[3];
                          *(byte *)(param_2 + 3) = (byte)local_2c ^ (byte)param_5[3];
                          *(byte *)(param_5 + 3) = (byte)uVar5;
                          if (param_3 != 0xd) {
                            bVar1 = *(byte *)((int)puVar6 + 0xd);
                            *(byte *)((int)param_2 + 0xd) =
                                 local_2c._1_1_ ^ *(byte *)((int)param_5 + 0xd);
                            *(byte *)((int)param_5 + 0xd) = bVar1;
                            if (param_3 == 0xf) {
                              bVar1 = *(byte *)((int)puVar6 + 0xe);
                              *(byte *)((int)param_2 + 0xe) =
                                   local_2c._2_1_ ^ *(byte *)((int)param_5 + 0xe);
                              *(byte *)((int)param_5 + 0xe) = bVar1;
                              *(byte *)((int)param_5 + 0xf) = *(byte *)((int)puVar6 + 0xf);
                              return;
                            }
                            param_3 = 0xe;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0022b530;
        }
      }
    }
  }
  pbVar12 = (byte *)((int)puVar6 + param_3);
  if ((byte *)(param_3 + 4 + (int)param_5) <= pbVar12 ||
      (byte *)((int)puVar6 + param_3 + 4) <= (byte *)((int)param_5 + param_3)) {
    uVar3 = -(int)pbVar12 & 3;
    uVar5 = param_3;
    if (uVar3 != 0) {
      uVar5 = param_3 + 1;
      *(byte *)((int)param_5 + param_3) = *pbVar12;
      if (uVar3 != 1) {
        *(byte *)((int)param_5 + uVar5) = *(byte *)((int)puVar6 + uVar5);
        uVar5 = param_3 + 2;
        if (uVar3 == 3) {
          *(byte *)((int)param_5 + uVar5) = *(byte *)((int)puVar6 + uVar5);
          uVar5 = param_3 + 3;
        }
      }
    }
    uVar7 = (0x10 - param_3) - uVar3;
    uVar8 = 0;
    pbVar12 = (byte *)((int)puVar6 + param_3 + uVar3);
    pbVar11 = (byte *)(param_3 + uVar3 + (int)param_5);
    do {
      uVar8 = uVar8 + 1;
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
      pbVar12 = pbVar12 + 4;
      pbVar11 = pbVar11 + 4;
    } while (uVar8 < uVar7 >> 2);
    iVar9 = (uVar7 & 0xfffffffc) + uVar5;
    if ((uVar7 & 0xfffffffc) == uVar7) {
      return;
    }
    iVar4 = iVar9 + 1;
    *(byte *)((int)param_5 + iVar9) = *(byte *)((int)puVar6 + iVar9);
    if (iVar4 == 0x10) {
      return;
    }
    iVar2 = iVar9 + 2;
    *(byte *)((int)param_5 + iVar4) = *(byte *)((int)puVar6 + iVar4);
    if (iVar2 == 0x10) {
      return;
    }
    iVar4 = iVar9 + 3;
    *(byte *)((int)param_5 + iVar2) = *(byte *)((int)puVar6 + iVar2);
    if (iVar4 == 0x10) {
      return;
    }
    iVar2 = iVar9 + 4;
    *(byte *)((int)param_5 + iVar4) = *(byte *)((int)puVar6 + iVar4);
    if (iVar2 == 0x10) {
      return;
    }
    iVar9 = iVar9 + 5;
    *(byte *)((int)param_5 + iVar2) = *(byte *)((int)puVar6 + iVar2);
    if (iVar9 == 0x10) {
      return;
    }
    *(byte *)((int)param_5 + iVar9) = *(byte *)((int)puVar6 + iVar9);
    return;
  }
LAB_0022b530:
  pbVar11 = (byte *)((int)param_5 + (param_3 - 1));
  pbVar12 = (byte *)((param_3 - 1) + (int)puVar6);
  do {
    pbVar12 = pbVar12 + 1;
    pbVar11 = pbVar11 + 1;
    *pbVar11 = *pbVar12;
  } while (pbVar12 != (byte *)((int)puVar6 + 0xf));
  return;
}
