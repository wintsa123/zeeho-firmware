// 功能：实现 CRYPTO_ctr128_encrypt_ctr32：转换、编码或序列化数据；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ctr128_encrypt_ctr32
// 地址：0x11a320
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_ctr128_encrypt_ctr32
               (byte *param_1,byte *param_2,uint param_3,undefined4 param_4,char *param_5,
               undefined4 *param_6,uint *param_7,code *param_8)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint local_34;

  uVar10 = *param_7;
  pbVar8 = param_1;
  pbVar9 = param_2;
  if (uVar10 != 0 && param_3 != 0) {
    do {
      pbVar1 = (byte *)((int)param_6 + uVar10);
      uVar10 = uVar10 + 1 & 0xf;
      param_1 = pbVar8 + 1;
      param_3 = param_3 - 1;
      param_2 = pbVar9 + 1;
      *pbVar9 = *pbVar1 ^ *pbVar8;
      pbVar8 = param_1;
      pbVar9 = param_2;
    } while (param_3 != 0 && uVar10 != 0);
  }
  uVar6 = *(uint *)(param_5 + 0xc);
  local_34 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
  if (0xf < param_3) {
    uVar6 = local_34;
    do {
      while( true ) {
        uVar7 = param_3 >> 4;
        local_34 = uVar7 + uVar6;
        if (!CARRY4(uVar7,uVar6)) break;
        param_3 = param_3 + uVar6 * 0x10;
        (*param_8)(param_1,param_2,-uVar6,param_4,param_5);
        uVar7 = (uint)(byte)param_5[10] + ((byte)param_5[0xb] + 1 >> 8);
        param_2 = param_2 + uVar6 * -0x10;
        uVar3 = (uint)(byte)param_5[9] + (uVar7 >> 8);
        param_5[0xb] = (char)((byte)param_5[0xb] + 1);
        param_1 = param_1 + uVar6 * -0x10;
        uVar6 = (uint)(byte)param_5[8] + (uVar3 >> 8);
        param_5[10] = (char)uVar7;
        uVar7 = (uint)(byte)param_5[7] + (uVar6 >> 8);
        param_5[9] = (char)uVar3;
        uVar11 = (uint)(byte)param_5[6] + (uVar7 >> 8);
        param_5[8] = (char)uVar6;
        uVar3 = (uint)(byte)param_5[5] + (uVar11 >> 8);
        param_5[7] = (char)uVar7;
        uVar6 = (uint)(byte)param_5[4] + (uVar3 >> 8);
        param_5[5] = (char)uVar3;
        uVar7 = (uint)(byte)param_5[3] + (uVar6 >> 8);
        param_5[0xc] = '\0';
        param_5[3] = (char)uVar7;
        uVar7 = (uint)(byte)param_5[2] + (uVar7 >> 8);
        param_5[0xd] = '\0';
        param_5[0xe] = '\0';
        iVar4 = (uint)(byte)param_5[1] + (uVar7 >> 8);
        param_5[0xf] = '\0';
        param_5[6] = (char)uVar11;
        param_5[4] = (char)uVar6;
        param_5[2] = (char)uVar7;
        param_5[1] = (char)iVar4;
        *param_5 = *param_5 + (char)((uint)iVar4 >> 8);
        uVar6 = 0;
        if (param_3 < 0x10) {
          local_34 = 0;
          goto joined_r0x0011a470;
        }
      }
      (*param_8)(param_1,param_2,uVar7,param_4,param_5);
      param_5[0xf] = (char)local_34;
      param_5[0xc] = (char)(local_34 >> 0x18);
      param_3 = param_3 + uVar7 * -0x10;
      param_2 = param_2 + uVar7 * 0x10;
      param_1 = param_1 + uVar7 * 0x10;
      param_5[0xd] = (char)(local_34 >> 0x10);
      param_5[0xe] = (char)(local_34 >> 8);
      uVar6 = local_34;
    } while (0xf < param_3);
  }
joined_r0x0011a470:
  if (param_3 == 0) {
    *param_7 = uVar10;
    return;
  }
  *param_6 = 0;
  param_6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (*param_8)(param_6,param_6,1,param_4,param_5);
  iVar4 = local_34 + 1;
  param_5[0xf] = (char)iVar4;
  param_5[0xc] = (char)((uint)iVar4 >> 0x18);
  param_5[0xd] = (char)((uint)iVar4 >> 0x10);
  param_5[0xe] = (char)((uint)iVar4 >> 8);
  if (iVar4 == 0) {
    bVar2 = param_5[0xb];
    param_5[0xb] = (char)(bVar2 + 1);
    uVar6 = (uint)(byte)param_5[10] + (bVar2 + 1 >> 8);
    param_5[10] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[9] + (uVar6 >> 8);
    param_5[9] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[8] + (uVar6 >> 8);
    param_5[8] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[7] + (uVar6 >> 8);
    param_5[7] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[6] + (uVar6 >> 8);
    param_5[6] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[5] + (uVar6 >> 8);
    param_5[5] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[4] + (uVar6 >> 8);
    param_5[4] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[3] + (uVar6 >> 8);
    param_5[3] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[2] + (uVar6 >> 8);
    param_5[2] = (char)uVar6;
    iVar4 = (uint)(byte)param_5[1] + (uVar6 >> 8);
    param_5[1] = (char)iVar4;
    *param_5 = *param_5 + (char)((uint)iVar4 >> 8);
  }
  iVar4 = uVar10 + 1;
  param_2[uVar10] = param_1[uVar10] ^ *(byte *)((int)param_6 + uVar10);
  if (param_3 != 1) {
    iVar5 = uVar10 + 2;
    param_2[iVar4] = *(byte *)((int)param_6 + iVar4) ^ param_1[iVar4];
    if (param_3 != 2) {
      iVar4 = uVar10 + 3;
      param_2[iVar5] = *(byte *)((int)param_6 + iVar5) ^ param_1[iVar5];
      if (param_3 != 3) {
        iVar5 = uVar10 + 4;
        param_2[iVar4] = *(byte *)((int)param_6 + iVar4) ^ param_1[iVar4];
        if (param_3 != 4) {
          iVar4 = uVar10 + 5;
          param_2[iVar5] = *(byte *)((int)param_6 + iVar5) ^ param_1[iVar5];
          if (param_3 != 5) {
            iVar5 = uVar10 + 6;
            param_2[iVar4] = *(byte *)((int)param_6 + iVar4) ^ param_1[iVar4];
            if (param_3 != 6) {
              iVar4 = uVar10 + 7;
              param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
              if (param_3 != 7) {
                iVar5 = uVar10 + 8;
                param_2[iVar4] = param_1[iVar4] ^ *(byte *)((int)param_6 + iVar4);
                if (param_3 != 8) {
                  iVar4 = uVar10 + 9;
                  param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
                  if (param_3 != 9) {
                    iVar5 = uVar10 + 10;
                    param_2[iVar4] = param_1[iVar4] ^ *(byte *)((int)param_6 + iVar4);
                    if (param_3 != 10) {
                      iVar4 = uVar10 + 0xb;
                      param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
                      if (param_3 != 0xb) {
                        iVar5 = uVar10 + 0xc;
                        param_2[iVar4] = param_1[iVar4] ^ *(byte *)((int)param_6 + iVar4);
                        if (param_3 != 0xc) {
                          iVar4 = uVar10 + 0xd;
                          param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
                          if (param_3 != 0xd) {
                            iVar5 = uVar10 + 0xe;
                            param_2[iVar4] = param_1[iVar4] ^ *(byte *)((int)param_6 + iVar4);
                            if (param_3 != 0xe) {
                              param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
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
  *param_7 = uVar10 + param_3;
  return;
}
