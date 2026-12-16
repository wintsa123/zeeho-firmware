// 功能：实现 CRYPTO_ofb128_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0。
// 名称：CRYPTO_ofb128_encrypt
// 地址：0x11f4c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_ofb128_encrypt
               (byte *param_1,byte *param_2,uint param_3,undefined4 param_4,byte *param_5,
               uint *param_6,code *param_7)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_3c;
  byte *local_2c;

  local_3c = *param_6;
  pbVar5 = param_1;
  pbVar7 = param_2;
  if (local_3c != 0 && param_3 != 0) {
    do {
      pbVar1 = param_5 + local_3c;
      local_3c = local_3c + 1 & 0xf;
      param_1 = pbVar5 + 1;
      param_3 = param_3 - 1;
      param_2 = pbVar7 + 1;
      *pbVar7 = *pbVar1 ^ *pbVar5;
      pbVar5 = param_1;
      pbVar7 = param_2;
    } while (param_3 != 0 && local_3c != 0);
  }
  if ((((uint)param_2 | (uint)param_1 | (uint)param_5) & 3) == 0) {
    if (param_3 < 0x10) {
      local_2c = param_1;
    }
    else {
      iVar2 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
      local_2c = param_1 + iVar2;
      pbVar5 = param_2;
      do {
        uVar6 = local_3c + 0xc;
        (*param_7)(param_5,param_5,param_4);
        uVar8 = local_3c + 4;
        uVar3 = local_3c + 8;
        if ((((local_3c < 0x10) &&
             (*(uint *)(pbVar5 + local_3c) =
                   *(uint *)(param_1 + local_3c) ^ *(uint *)(param_5 + local_3c), uVar8 < 0x10)) &&
            (*(uint *)(pbVar5 + uVar8) = *(uint *)(param_1 + uVar8) ^ *(uint *)(param_5 + uVar8),
            uVar3 < 0x10)) &&
           (*(uint *)(pbVar5 + uVar3) = *(uint *)(param_1 + uVar3) ^ *(uint *)(param_5 + uVar3),
           uVar6 < 0x10)) {
          *(uint *)(pbVar5 + uVar6) = *(uint *)(param_1 + uVar6) ^ *(uint *)(param_5 + uVar6);
        }
        param_1 = param_1 + 0x10;
        pbVar5 = pbVar5 + 0x10;
        local_3c = 0;
      } while (param_1 != local_2c);
      param_3 = param_3 & 0xf;
      param_2 = param_2 + iVar2;
      local_3c = 0;
    }
    if (param_3 != 0) {
      (*param_7)(param_5,param_5,param_4);
      iVar2 = local_3c + 1;
      param_2[local_3c] = local_2c[local_3c] ^ param_5[local_3c];
      if (param_3 != 1) {
        iVar4 = local_3c + 2;
        param_2[iVar2] = param_5[iVar2] ^ local_2c[iVar2];
        if (param_3 != 2) {
          iVar2 = local_3c + 3;
          param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
          if (param_3 != 3) {
            iVar4 = local_3c + 4;
            param_2[iVar2] = local_2c[iVar2] ^ param_5[iVar2];
            if (param_3 != 4) {
              iVar2 = local_3c + 5;
              param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
              if (param_3 != 5) {
                iVar4 = local_3c + 6;
                param_2[iVar2] = local_2c[iVar2] ^ param_5[iVar2];
                if (param_3 != 6) {
                  iVar2 = local_3c + 7;
                  param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
                  if (param_3 != 7) {
                    iVar4 = local_3c + 8;
                    param_2[iVar2] = local_2c[iVar2] ^ param_5[iVar2];
                    if (param_3 != 8) {
                      iVar2 = local_3c + 9;
                      param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
                      if (param_3 != 9) {
                        iVar4 = local_3c + 10;
                        param_2[iVar2] = local_2c[iVar2] ^ param_5[iVar2];
                        if (param_3 != 10) {
                          iVar2 = local_3c + 0xb;
                          param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
                          if (param_3 != 0xb) {
                            iVar4 = local_3c + 0xc;
                            param_2[iVar2] = local_2c[iVar2] ^ param_5[iVar2];
                            if (param_3 != 0xc) {
                              iVar2 = local_3c + 0xd;
                              param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
                              if (param_3 != 0xd) {
                                iVar4 = local_3c + 0xe;
                                param_2[iVar2] = local_2c[iVar2] ^ param_5[iVar2];
                                if (param_3 != 0xe) {
                                  param_2[iVar4] = local_2c[iVar4] ^ param_5[iVar4];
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
      local_3c = local_3c + param_3;
    }
    *param_6 = local_3c;
    return;
  }
  if (param_3 != 0) {
    param_2 = param_2 + -1;
    pbVar5 = param_1 + -1;
    do {
      if (local_3c == 0) {
        (*param_7)(param_5,param_5,param_4);
        pbVar5 = pbVar5 + 1;
        local_3c = 1;
        param_2 = param_2 + 1;
        *param_2 = *pbVar5 ^ *param_5;
        if (pbVar5 == param_1 + (param_3 - 1)) {
          local_3c = 1;
          break;
        }
      }
      pbVar5 = pbVar5 + 1;
      pbVar7 = param_5 + local_3c;
      local_3c = local_3c + 1 & 0xf;
      param_2 = param_2 + 1;
      *param_2 = *pbVar7 ^ *pbVar5;
    } while (pbVar5 != param_1 + (param_3 - 1));
  }
  *param_6 = local_3c;
  return;
}
