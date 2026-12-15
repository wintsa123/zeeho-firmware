// 功能：实现 CRYPTO_cbc128_encrypt：转换、编码或序列化数据；操作全局量 LAB_0022b120、LAB_0022b03c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cbc128_encrypt
// 地址：0x22ae88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_cbc128_encrypt
               (uint param_1,uint *param_2,uint param_3,undefined4 param_4,uint *param_5,
               code *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_30;
  uint local_2c;

  if ((((uint)param_2 | param_1 | (uint)param_5) & 3) == 0) {
    if (param_3 < 0x10) goto LAB_0022b120;
    local_2c = param_3 - 0x10 >> 4;
    local_30 = local_2c * 0x10;
    puVar8 = param_2;
    iVar3 = param_1 + 0x10;
    puVar5 = param_5;
    do {
      puVar6 = puVar8;
      iVar7 = iVar3 + 0x10;
      *puVar6 = *(uint *)(iVar3 + -0x10) ^ *puVar5;
      puVar6[1] = *(uint *)(iVar3 + -0xc) ^ puVar5[1];
      puVar6[2] = *(uint *)(iVar3 + -8) ^ puVar5[2];
      puVar6[3] = *(uint *)(iVar3 + -4) ^ puVar5[3];
      (*param_6)(puVar6,puVar6,param_4);
      puVar8 = puVar6 + 4;
      iVar3 = iVar7;
      puVar5 = puVar6;
    } while (param_1 + local_30 + 0x20 != iVar7);
  }
  else {
    if (param_3 < 0x10) {
LAB_0022b120:
      puVar8 = param_5;
      goto LAB_0022b03c;
    }
    local_2c = param_3 - 0x10 >> 4;
    local_30 = local_2c * 0x10;
    puVar8 = param_5;
    puVar5 = param_2;
    iVar3 = param_1 + 0x10;
    do {
      iVar7 = iVar3 + 0x10;
      *(byte *)puVar5 = *(byte *)(iVar3 + -0x10) ^ (byte)*puVar8;
      *(byte *)((int)puVar5 + 1) = *(byte *)(iVar3 + -0xf) ^ *(byte *)((int)puVar8 + 1);
      *(byte *)((int)puVar5 + 2) = *(byte *)(iVar3 + -0xe) ^ *(byte *)((int)puVar8 + 2);
      *(byte *)((int)puVar5 + 3) = *(byte *)(iVar3 + -0xd) ^ *(byte *)((int)puVar8 + 3);
      *(byte *)(puVar5 + 1) = *(byte *)(iVar3 + -0xc) ^ (byte)puVar8[1];
      *(byte *)((int)puVar5 + 5) = *(byte *)(iVar3 + -0xb) ^ *(byte *)((int)puVar8 + 5);
      *(byte *)((int)puVar5 + 6) = *(byte *)(iVar3 + -10) ^ *(byte *)((int)puVar8 + 6);
      *(byte *)((int)puVar5 + 7) = *(byte *)(iVar3 + -9) ^ *(byte *)((int)puVar8 + 7);
      *(byte *)(puVar5 + 2) = *(byte *)(iVar3 + -8) ^ (byte)puVar8[2];
      *(byte *)((int)puVar5 + 9) = *(byte *)(iVar3 + -7) ^ *(byte *)((int)puVar8 + 9);
      *(byte *)((int)puVar5 + 10) = *(byte *)(iVar3 + -6) ^ *(byte *)((int)puVar8 + 10);
      *(byte *)((int)puVar5 + 0xb) = *(byte *)(iVar3 + -5) ^ *(byte *)((int)puVar8 + 0xb);
      *(byte *)(puVar5 + 3) = *(byte *)(iVar3 + -4) ^ (byte)puVar8[3];
      *(byte *)((int)puVar5 + 0xd) = *(byte *)(iVar3 + -3) ^ *(byte *)((int)puVar8 + 0xd);
      *(byte *)((int)puVar5 + 0xe) = *(byte *)(iVar3 + -2) ^ *(byte *)((int)puVar8 + 0xe);
      *(byte *)((int)puVar5 + 0xf) = *(byte *)(iVar3 + -1) ^ *(byte *)((int)puVar8 + 0xf);
      (*param_6)(puVar5,puVar5,param_4);
      puVar8 = puVar5;
      puVar5 = puVar5 + 4;
      iVar3 = iVar7;
    } while (iVar7 != param_1 + local_30 + 0x20);
  }
  param_3 = param_3 & 0xf;
  puVar8 = (uint *)(local_30 + (int)param_2);
  param_1 = param_1 + (local_2c + 1) * 0x10;
  param_2 = param_2 + (local_2c + 1) * 4;
LAB_0022b03c:
  pbVar10 = (byte *)(param_1 - 1);
  pbVar11 = (byte *)((int)puVar8 + -1);
  pbVar9 = (byte *)((int)param_2 + -1);
  uVar1 = 0;
  if (param_3 == 0) {
    param_2 = puVar8;
  }
  else {
    while( true ) {
      pbVar10 = pbVar10 + 1;
      uVar2 = uVar1 + 1;
      pbVar11 = pbVar11 + 1;
      pbVar9 = pbVar9 + 1;
      *pbVar9 = *pbVar10 ^ *pbVar11;
      if (param_3 <= uVar2) break;
      uVar1 = uVar2;
    }
    iVar3 = uVar1 + 2;
    *(byte *)((int)param_2 + uVar2) = *(byte *)((int)puVar8 + uVar2);
    if (iVar3 != 0x10) {
      iVar7 = uVar1 + 3;
      *(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3);
      if (iVar7 != 0x10) {
        iVar3 = uVar1 + 4;
        *(byte *)((int)param_2 + iVar7) = *(byte *)((int)puVar8 + iVar7);
        if (iVar3 != 0x10) {
          iVar7 = uVar1 + 5;
          *(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3);
          if (iVar7 != 0x10) {
            iVar3 = uVar1 + 6;
            *(byte *)((int)param_2 + iVar7) = *(byte *)((int)puVar8 + iVar7);
            if (iVar3 != 0x10) {
              iVar7 = uVar1 + 7;
              *(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3);
              if (iVar7 != 0x10) {
                iVar3 = uVar1 + 8;
                *(byte *)((int)param_2 + iVar7) = *(byte *)((int)puVar8 + iVar7);
                if (iVar3 != 0x10) {
                  iVar7 = uVar1 + 9;
                  *(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3);
                  if (iVar7 != 0x10) {
                    iVar3 = uVar1 + 10;
                    *(byte *)((int)param_2 + iVar7) = *(byte *)((int)puVar8 + iVar7);
                    if (iVar3 != 0x10) {
                      iVar7 = uVar1 + 0xb;
                      *(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3);
                      if (iVar7 != 0x10) {
                        iVar3 = uVar1 + 0xc;
                        *(byte *)((int)param_2 + iVar7) = *(byte *)((int)puVar8 + iVar7);
                        if (iVar3 != 0x10) {
                          iVar7 = uVar1 + 0xd;
                          *(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3);
                          if (iVar7 != 0x10) {
                            iVar3 = uVar1 + 0xe;
                            *(byte *)((int)param_2 + iVar7) = *(byte *)((int)puVar8 + iVar7);
                            if ((iVar3 != 0x10) &&
                               (*(byte *)((int)param_2 + iVar3) = *(byte *)((int)puVar8 + iVar3),
                               uVar1 != 1)) {
                              *(byte *)((int)param_2 + 0xf) = *(byte *)((int)puVar8 + 0xf);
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
    (*param_6)(param_2,param_2,param_4);
  }
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = param_2[3];
  *param_5 = *param_2;
  param_5[1] = uVar1;
  param_5[2] = uVar2;
  param_5[3] = uVar4;
  return;
}
