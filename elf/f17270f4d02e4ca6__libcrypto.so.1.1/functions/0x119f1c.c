// 功能：实现 CRYPTO_ctr128_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0。
// 名称：CRYPTO_ctr128_encrypt
// 地址：0x119f1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_ctr128_encrypt
               (uint *param_1,byte *param_2,uint param_3,undefined4 param_4,char *param_5,
               uint *param_6,uint *param_7,code *param_8)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_38;

  local_38 = *param_7;
  puVar8 = param_1;
  pbVar9 = param_2;
  if (local_38 != 0 && param_3 != 0) {
    do {
      pbVar10 = (byte *)((int)param_6 + local_38);
      local_38 = local_38 + 1 & 0xf;
      param_1 = (uint *)((int)puVar8 + 1);
      param_3 = param_3 - 1;
      param_2 = pbVar9 + 1;
      *pbVar9 = *pbVar10 ^ (byte)*puVar8;
      puVar8 = param_1;
      pbVar9 = param_2;
    } while (param_3 != 0 && local_38 != 0);
  }
  if ((((uint)param_6 | (uint)param_1 | (uint)param_2) & 3) == 0) {
    if (0xf < param_3) {
      uVar4 = param_3 - 0x10;
      pbVar9 = param_2 + 0x10;
      puVar8 = param_1;
      do {
        pbVar10 = pbVar9 + 0x10;
        (*param_8)(param_5,param_6,param_4);
        bVar2 = param_5[0xf];
        param_5[0xf] = (char)(bVar2 + 1);
        uVar3 = (uint)(byte)param_5[0xe] + (bVar2 + 1 >> 8);
        param_5[0xe] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[0xd] + (uVar3 >> 8);
        param_5[0xd] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[0xc] + (uVar3 >> 8);
        param_5[0xc] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[0xb] + (uVar3 >> 8);
        param_5[0xb] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[10] + (uVar3 >> 8);
        param_5[10] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[9] + (uVar3 >> 8);
        param_5[9] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[8] + (uVar3 >> 8);
        param_5[8] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[7] + (uVar3 >> 8);
        param_5[7] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[6] + (uVar3 >> 8);
        param_5[6] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[5] + (uVar3 >> 8);
        param_5[5] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[4] + (uVar3 >> 8);
        param_5[4] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[3] + (uVar3 >> 8);
        param_5[3] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[2] + (uVar3 >> 8);
        param_5[2] = (char)uVar3;
        iVar5 = (uint)(byte)param_5[1] + (uVar3 >> 8);
        param_5[1] = (char)iVar5;
        *param_5 = *param_5 + (char)((uint)iVar5 >> 8);
        *(uint *)(pbVar9 + -0x10) = *puVar8 ^ *param_6;
        *(uint *)(pbVar9 + -0xc) = puVar8[1] ^ param_6[1];
        *(uint *)(pbVar9 + -8) = puVar8[2] ^ param_6[2];
        *(uint *)(pbVar9 + -4) = param_6[3] ^ puVar8[3];
        pbVar9 = pbVar10;
        puVar8 = puVar8 + 4;
      } while (param_2 + (uVar4 & 0xfffffff0) + 0x20 != pbVar10);
      param_3 = param_3 & 0xf;
      iVar5 = (uVar4 >> 4) + 1;
      param_2 = param_2 + iVar5 * 0x10;
      param_1 = param_1 + iVar5 * 4;
      local_38 = 0;
    }
    if (param_3 != 0) {
      (*param_8)(param_5,param_6,param_4);
      bVar2 = param_5[0xf];
      param_5[0xf] = (char)(bVar2 + 1);
      uVar4 = (uint)(byte)param_5[0xe] + (bVar2 + 1 >> 8);
      iVar5 = local_38 + 1;
      uVar3 = (uint)(byte)param_5[0xd] + (uVar4 >> 8);
      param_5[0xe] = (char)uVar4;
      uVar4 = (uint)(byte)param_5[0xc] + (uVar3 >> 8);
      param_5[0xd] = (char)uVar3;
      uVar3 = (uint)(byte)param_5[0xb] + (uVar4 >> 8);
      param_5[0xc] = (char)uVar4;
      uVar6 = (uint)(byte)param_5[10] + (uVar3 >> 8);
      param_5[0xb] = (char)uVar3;
      uVar4 = (uint)(byte)param_5[9] + (uVar6 >> 8);
      param_5[10] = (char)uVar6;
      uVar3 = (uint)(byte)param_5[8] + (uVar4 >> 8);
      param_5[9] = (char)uVar4;
      uVar6 = (uint)(byte)param_5[7] + (uVar3 >> 8);
      param_5[8] = (char)uVar3;
      uVar4 = (uint)(byte)param_5[6] + (uVar6 >> 8);
      param_5[7] = (char)uVar6;
      uVar3 = (uint)(byte)param_5[5] + (uVar4 >> 8);
      param_5[6] = (char)uVar4;
      uVar6 = (uint)(byte)param_5[4] + (uVar3 >> 8);
      param_5[5] = (char)uVar3;
      uVar4 = (uint)(byte)param_5[3] + (uVar6 >> 8);
      param_5[4] = (char)uVar6;
      uVar3 = (uint)(byte)param_5[2] + (uVar4 >> 8);
      param_5[3] = (char)uVar4;
      iVar7 = (uint)(byte)param_5[1] + (uVar3 >> 8);
      param_5[2] = (char)uVar3;
      param_5[1] = (char)iVar7;
      *param_5 = *param_5 + (char)((uint)iVar7 >> 8);
      param_2[local_38] = *(byte *)((int)param_1 + local_38) ^ *(byte *)((int)param_6 + local_38);
      if (param_3 != 1) {
        iVar7 = local_38 + 2;
        param_2[iVar5] = *(byte *)((int)param_6 + iVar5) ^ *(byte *)((int)param_1 + iVar5);
        if (param_3 != 2) {
          iVar5 = local_38 + 3;
          param_2[iVar7] = *(byte *)((int)param_1 + iVar7) ^ *(byte *)((int)param_6 + iVar7);
          if (param_3 != 3) {
            iVar7 = local_38 + 4;
            param_2[iVar5] = *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
            if (param_3 != 4) {
              iVar5 = local_38 + 5;
              param_2[iVar7] = *(byte *)((int)param_1 + iVar7) ^ *(byte *)((int)param_6 + iVar7);
              if (param_3 != 5) {
                iVar7 = local_38 + 6;
                param_2[iVar5] = *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                if (param_3 != 6) {
                  iVar5 = local_38 + 7;
                  param_2[iVar7] = *(byte *)((int)param_1 + iVar7) ^ *(byte *)((int)param_6 + iVar7)
                  ;
                  if (param_3 != 7) {
                    iVar7 = local_38 + 8;
                    param_2[iVar5] =
                         *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                    if (param_3 != 8) {
                      iVar5 = local_38 + 9;
                      param_2[iVar7] =
                           *(byte *)((int)param_1 + iVar7) ^ *(byte *)((int)param_6 + iVar7);
                      if (param_3 != 9) {
                        iVar7 = local_38 + 10;
                        param_2[iVar5] =
                             *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                        if (param_3 != 10) {
                          iVar5 = local_38 + 0xb;
                          param_2[iVar7] =
                               *(byte *)((int)param_1 + iVar7) ^ *(byte *)((int)param_6 + iVar7);
                          if (param_3 != 0xb) {
                            iVar7 = local_38 + 0xc;
                            param_2[iVar5] =
                                 *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                            if (param_3 != 0xc) {
                              iVar5 = local_38 + 0xd;
                              param_2[iVar7] =
                                   *(byte *)((int)param_1 + iVar7) ^ *(byte *)((int)param_6 + iVar7)
                              ;
                              if (param_3 != 0xd) {
                                iVar7 = local_38 + 0xe;
                                param_2[iVar5] =
                                     *(byte *)((int)param_1 + iVar5) ^
                                     *(byte *)((int)param_6 + iVar5);
                                if (param_3 != 0xe) {
                                  param_2[iVar7] =
                                       *(byte *)((int)param_1 + iVar7) ^
                                       *(byte *)((int)param_6 + iVar7);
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
      local_38 = local_38 + param_3;
    }
    *param_7 = local_38;
    return;
  }
  if (param_3 != 0) {
    pbVar10 = (byte *)((param_3 - 1) + (int)param_1);
    param_2 = param_2 + -1;
    pbVar9 = (byte *)((int)param_1 + -1);
    do {
      if (local_38 == 0) {
        (*param_8)(param_5,param_6,param_4);
        bVar2 = param_5[0xf];
        local_38 = 1;
        param_5[0xf] = (char)(bVar2 + 1);
        uVar4 = (uint)(byte)param_5[0xe] + (bVar2 + 1 >> 8);
        param_5[0xe] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[0xd] + (uVar4 >> 8);
        param_5[0xd] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[0xc] + (uVar4 >> 8);
        param_5[0xc] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[0xb] + (uVar4 >> 8);
        param_5[0xb] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[10] + (uVar4 >> 8);
        param_5[10] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[9] + (uVar4 >> 8);
        param_5[9] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[8] + (uVar4 >> 8);
        param_5[8] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[7] + (uVar4 >> 8);
        param_5[7] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[6] + (uVar4 >> 8);
        param_5[6] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[5] + (uVar4 >> 8);
        param_5[5] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[4] + (uVar4 >> 8);
        param_5[4] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[3] + (uVar4 >> 8);
        param_5[3] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[2] + (uVar4 >> 8);
        param_5[2] = (char)uVar4;
        iVar5 = (uint)(byte)param_5[1] + (uVar4 >> 8);
        param_5[1] = (char)iVar5;
        *param_5 = *param_5 + (char)((uint)iVar5 >> 8);
        pbVar9 = pbVar9 + 1;
        param_2 = param_2 + 1;
        *param_2 = *pbVar9 ^ (byte)*param_6;
        if (pbVar9 == pbVar10) {
          local_38 = 1;
          break;
        }
      }
      pbVar9 = pbVar9 + 1;
      pbVar1 = (byte *)((int)param_6 + local_38);
      local_38 = local_38 + 1 & 0xf;
      param_2 = param_2 + 1;
      *param_2 = *pbVar1 ^ *pbVar9;
    } while (pbVar10 != pbVar9);
  }
  *param_7 = local_38;
  return;
}
