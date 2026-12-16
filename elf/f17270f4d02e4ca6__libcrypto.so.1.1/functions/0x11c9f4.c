// 功能：实现 CRYPTO_gcm128_encrypt_ctr32：转换、编码或序列化数据；调用 CARRY4，操作全局量 LAB_0011cc92、LAB_0011ccca，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_encrypt_ctr32
// 地址：0x11c9f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_gcm128_encrypt_ctr32(uint *param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  code *pcVar9;
  uint *puVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
  uint local_40;
  uint *local_38;
  uint *local_34;

  uVar13 = param_1[0xe] + param_4;
  uVar11 = param_1[0x5d];
  uVar14 = param_1[0xf] + (uint)CARRY4(param_1[0xe],param_4);
  bVar16 = uVar14 < 0x10;
  pcVar9 = (code *)param_1[0x59];
  if (uVar14 == 0xf) {
    bVar16 = uVar13 < 0xffffffe1;
  }
  if (!bVar16) {
    return 0xffffffff;
  }
  param_1[0xe] = uVar13;
  param_1[0xf] = uVar14;
  if (param_1[0x5b] == 0) {
    pbVar12 = (byte *)param_1[0x5a];
    uVar13 = param_1[3];
    uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
    if (((uint)pbVar12 & 0xf) == 0) {
      bVar16 = pbVar12 != (byte *)0x0;
      goto LAB_0011cc92;
    }
    if (param_4 == 0) {
LAB_0011ccca:
      param_1[0x5a] = (uint)pbVar12;
      return 0;
    }
    uVar14 = (uint)pbVar12 & 0xf;
    puVar6 = param_3;
    pbVar15 = pbVar12 + 0x178 + (int)param_1;
    do {
      uVar7 = uVar14 + 1 & 0xf;
      local_38 = (uint *)((int)param_2 + 1);
      param_4 = param_4 - 1;
      bVar8 = (byte)*param_2 ^ *(byte *)((int)param_1 + uVar14 + 0x10);
      local_34 = (uint *)((int)puVar6 + 1);
      *(byte *)puVar6 = bVar8;
      pbVar5 = (byte *)((int)local_34 + ((int)pbVar12 - (int)param_3));
      *pbVar15 = bVar8;
      param_2 = local_38;
      uVar14 = uVar7;
      puVar6 = local_34;
      pbVar15 = pbVar15 + 1;
    } while (param_4 != 0 && uVar7 != 0);
    pbVar12 = pbVar5;
    if (uVar7 != 0) goto LAB_0011ccca;
    (*pcVar9)(param_1 + 0x10,param_1 + 0x18,param_1 + 0x5e,pbVar5);
    pbVar12 = (byte *)0x0;
LAB_0011cab0:
    if (0xbff < param_4) {
LAB_0011cabe:
      puVar6 = local_34;
      local_40 = param_4;
      do {
        param_4 = local_40 - 0xc00;
        uVar13 = uVar13 + 0xc0;
        (*param_5)(local_38,puVar6,0xc0,uVar11,param_1);
        param_1[3] = uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 |
                     (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
        local_38 = local_38 + 0x300;
        local_34 = puVar6 + 0x300;
        (*pcVar9)(param_1 + 0x10,param_1 + 0x18,puVar6);
        puVar6 = local_34;
        local_40 = param_4;
      } while (0xbff < param_4);
    }
    uVar14 = param_4 & 0xfffffff0;
    if (uVar14 == 0) goto LAB_0011cb18;
  }
  else {
    if (param_4 == 0) {
      (*(code *)param_1[0x58])(param_1 + 0x10,param_1 + 0x18);
      param_1[0x5b] = 0;
      return 0;
    }
    uVar13 = param_1[3];
    uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
    param_1[0x5f] = param_1[0x11];
    bVar16 = true;
    param_1[0x60] = param_1[0x12];
    pbVar12 = (byte *)0x10;
    param_1[0x5e] = param_1[0x10];
    param_1[0x61] = param_1[0x13];
    param_1[0x10] = 0;
    param_1[0x11] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x12] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x13] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x5b] = 0;
LAB_0011cc92:
    if (param_4 < 0x10) {
      bVar16 = false;
    }
    local_38 = param_2;
    local_34 = param_3;
    if (!bVar16) goto LAB_0011cab0;
    (*pcVar9)(param_1 + 0x10,param_1 + 0x18,param_1 + 0x5e);
    if (0xbff < param_4) {
      pbVar12 = (byte *)0x0;
      goto LAB_0011cabe;
    }
    uVar14 = param_4 & 0xfffffff0;
    pbVar12 = (byte *)0x0;
  }
  uVar7 = param_4 >> 4;
  param_4 = param_4 - uVar14;
  uVar13 = uVar13 + uVar7;
  (*param_5)(local_38,local_34,uVar7,uVar11,param_1);
  param_1[3] = uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  local_38 = (uint *)((int)local_38 + uVar14);
  (*pcVar9)(param_1 + 0x10,param_1 + 0x18,local_34);
  local_34 = (uint *)((int)local_34 + uVar14);
LAB_0011cb18:
  if (param_4 != 0) {
    uVar13 = uVar13 + 1;
    (*(code *)param_1[0x5c])(param_1,param_1 + 4,uVar11);
    puVar10 = (uint *)(pbVar12 + 0x178 + (int)param_1);
    puVar6 = (uint *)(pbVar12 + 0x188 + (int)param_1);
    param_1[3] = uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
    if ((byte *)((int)local_38 + (0xf - (int)local_34)) < (byte *)0x1f ||
        ((((param_4 - 1 < 0xf || local_34 < param_1 + 8 && param_1 < local_34) ||
          param_1 + 4 < puVar6 && puVar10 < param_1 + 8) ||
         puVar10 < local_38 + 4 && local_38 < puVar6) || puVar10 < local_34 + 4 && local_34 < puVar6
        )) {
      bVar8 = (byte)*local_38 ^ (byte)param_1[4];
      *(byte *)local_34 = bVar8;
      *(byte *)((int)param_1 + (int)(pbVar12 + 0x178)) = bVar8;
      if (param_4 != 1) {
        bVar8 = *(byte *)((int)param_1 + 0x11) ^ *(byte *)((int)local_38 + 1);
        *(byte *)((int)local_34 + 1) = bVar8;
        *(byte *)((int)param_1 + (int)(pbVar12 + 0x179)) = bVar8;
        if (param_4 != 2) {
          bVar8 = *(byte *)((int)param_1 + 0x12) ^ *(byte *)((int)local_38 + 2);
          *(byte *)((int)local_34 + 2) = bVar8;
          *(byte *)((int)param_1 + (int)(pbVar12 + 0x17a)) = bVar8;
          if (param_4 != 3) {
            bVar8 = *(byte *)((int)local_38 + 3) ^ *(byte *)((int)param_1 + 0x13);
            *(byte *)((int)local_34 + 3) = bVar8;
            *(byte *)((int)param_1 + (int)(pbVar12 + 0x17b)) = bVar8;
            if (param_4 != 4) {
              bVar8 = (byte)local_38[1] ^ (byte)param_1[5];
              *(byte *)(local_34 + 1) = bVar8;
              *(byte *)((int)param_1 + (int)(pbVar12 + 0x17c)) = bVar8;
              if (param_4 != 5) {
                bVar8 = *(byte *)((int)local_38 + 5) ^ *(byte *)((int)param_1 + 0x15);
                *(byte *)((int)local_34 + 5) = bVar8;
                *(byte *)((int)param_1 + (int)(pbVar12 + 0x17d)) = bVar8;
                if (param_4 != 6) {
                  bVar8 = *(byte *)((int)local_38 + 6) ^ *(byte *)((int)param_1 + 0x16);
                  *(byte *)((int)local_34 + 6) = bVar8;
                  *(byte *)((int)param_1 + (int)(pbVar12 + 0x17e)) = bVar8;
                  if (param_4 != 7) {
                    bVar8 = *(byte *)((int)local_38 + 7) ^ *(byte *)((int)param_1 + 0x17);
                    *(byte *)((int)local_34 + 7) = bVar8;
                    *(byte *)((int)param_1 + (int)(pbVar12 + 0x17f)) = bVar8;
                    if (param_4 != 8) {
                      bVar8 = (byte)local_38[2] ^ (byte)param_1[6];
                      *(byte *)(local_34 + 2) = bVar8;
                      *(byte *)((int)param_1 + (int)(pbVar12 + 0x180)) = bVar8;
                      if (param_4 != 9) {
                        bVar8 = *(byte *)((int)local_38 + 9) ^ *(byte *)((int)param_1 + 0x19);
                        *(byte *)((int)local_34 + 9) = bVar8;
                        *(byte *)((int)param_1 + (int)(pbVar12 + 0x181)) = bVar8;
                        if (param_4 != 10) {
                          bVar8 = *(byte *)((int)local_38 + 10) ^ *(byte *)((int)param_1 + 0x1a);
                          *(byte *)((int)local_34 + 10) = bVar8;
                          *(byte *)((int)param_1 + (int)(pbVar12 + 0x182)) = bVar8;
                          if (param_4 != 0xb) {
                            bVar8 = *(byte *)((int)local_38 + 0xb) ^ *(byte *)((int)param_1 + 0x1b);
                            *(byte *)((int)local_34 + 0xb) = bVar8;
                            *(byte *)((int)param_1 + (int)(pbVar12 + 0x183)) = bVar8;
                            if (param_4 != 0xc) {
                              bVar8 = (byte)local_38[3] ^ (byte)param_1[7];
                              *(byte *)(local_34 + 3) = bVar8;
                              *(byte *)((int)param_1 + (int)(pbVar12 + 0x184)) = bVar8;
                              if (param_4 != 0xd) {
                                bVar8 = *(byte *)((int)local_38 + 0xd) ^
                                        *(byte *)((int)param_1 + 0x1d);
                                *(byte *)((int)local_34 + 0xd) = bVar8;
                                *(byte *)((int)param_1 + (int)(pbVar12 + 0x185)) = bVar8;
                                if (param_4 != 0xe) {
                                  bVar8 = *(byte *)((int)local_38 + 0xe) ^
                                          *(byte *)((int)param_1 + 0x1e);
                                  *(byte *)((int)local_34 + 0xe) = bVar8;
                                  *(byte *)((int)param_1 + (int)(pbVar12 + 0x186)) = bVar8;
                                  if (param_4 != 0xf) {
                                    bVar8 = *(byte *)((int)param_1 + 0x1f) ^
                                            *(byte *)((int)local_38 + 0xf);
                                    *(byte *)((int)local_34 + 0xf) = bVar8;
                                    *(byte *)((int)param_1 + (int)(pbVar12 + 0x187)) = bVar8;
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
      uVar11 = *local_38;
      uVar13 = local_38[1];
      uVar14 = local_38[2];
      uVar7 = local_38[3];
      uVar1 = param_1[4];
      uVar2 = param_1[5];
      uVar3 = param_1[6];
      uVar4 = param_1[7];
      *local_34 = uVar11 ^ uVar1;
      local_34[1] = uVar13 ^ uVar2;
      local_34[2] = uVar14 ^ uVar3;
      local_34[3] = uVar7 ^ uVar4;
      *puVar10 = uVar11 ^ uVar1;
      puVar10[1] = uVar13 ^ uVar2;
      puVar10[2] = uVar14 ^ uVar3;
      puVar10[3] = uVar7 ^ uVar4;
    }
    pbVar12 = pbVar12 + param_4;
  }
  param_1[0x5a] = (uint)pbVar12;
  return 0;
}
