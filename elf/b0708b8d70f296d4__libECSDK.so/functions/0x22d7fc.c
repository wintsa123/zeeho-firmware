// 功能：实现 CRYPTO_gcm128_setiv：处理相关业务逻辑；调用 FUN_0022d1ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_gcm128_setiv
// 地址：0x22d7fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_gcm128_setiv(uint *param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint *puVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  bool bVar22;
  uint local_38;
  uint *local_34;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  if (param_3 == 0xc) {
    uVar9 = param_2[2];
    uVar11 = param_2[1];
    iVar13 = 2;
    *param_1 = *param_2;
    param_1[2] = uVar9;
    param_1[1] = uVar11;
    *(byte *)((int)param_1 + 0xf) = 1;
  }
  else {
    puVar8 = param_1 + 0x18;
    local_38 = param_3;
    local_34 = param_2;
    if (0xf < param_3) {
      uVar11 = param_3 - 0x10 >> 4;
      bVar10 = 0;
      bVar5 = 0;
      bVar4 = 0;
      bVar7 = 0;
      bVar19 = 0;
      bVar18 = 0;
      bVar3 = 0;
      bVar2 = 0;
      bVar17 = 0;
      bVar1 = 0;
      bVar6 = 0;
      bVar16 = 0;
      bVar21 = 0;
      bVar20 = 0;
      bVar15 = 0;
      bVar14 = 0;
      puVar12 = param_2 + 4;
      while( true ) {
        *(byte *)param_1 = (byte)puVar12[-4] ^ bVar14;
        *(byte *)((int)param_1 + 1) = bVar15 ^ *(byte *)((int)puVar12 + -0xf);
        *(byte *)((int)param_1 + 2) = bVar20 ^ *(byte *)((int)puVar12 + -0xe);
        *(byte *)((int)param_1 + 3) = bVar21 ^ *(byte *)((int)puVar12 + -0xd);
        *(byte *)(param_1 + 1) = bVar16 ^ (byte)puVar12[-3];
        *(byte *)((int)param_1 + 5) = bVar17 ^ *(byte *)((int)puVar12 + -0xb);
        *(byte *)((int)param_1 + 6) = bVar18 ^ *(byte *)((int)puVar12 + -10);
        *(byte *)((int)param_1 + 7) = bVar19 ^ *(byte *)((int)puVar12 + -9);
        *(byte *)(param_1 + 2) = bVar6 ^ (byte)puVar12[-2];
        *(byte *)((int)param_1 + 9) = bVar1 ^ *(byte *)((int)puVar12 + -7);
        *(byte *)((int)param_1 + 10) = bVar2 ^ *(byte *)((int)puVar12 + -6);
        *(byte *)((int)param_1 + 0xb) = bVar3 ^ *(byte *)((int)puVar12 + -5);
        *(byte *)(param_1 + 3) = bVar7 ^ (byte)puVar12[-1];
        *(byte *)((int)param_1 + 0xd) = bVar4 ^ *(byte *)((int)puVar12 + -3);
        *(byte *)((int)param_1 + 0xe) = bVar5 ^ *(byte *)((int)puVar12 + -2);
        *(byte *)((int)param_1 + 0xf) = bVar10 ^ *(byte *)((int)puVar12 + -1);
        FUN_0022d1ac(param_1,puVar8);
        if (puVar12 + 4 == param_2 + uVar11 * 4 + 8) break;
        bVar6 = (byte)param_1[2];
        bVar14 = (byte)*param_1;
        bVar15 = *(byte *)((int)param_1 + 1);
        bVar1 = *(byte *)((int)param_1 + 9);
        bVar20 = *(byte *)((int)param_1 + 2);
        bVar21 = *(byte *)((int)param_1 + 3);
        bVar2 = *(byte *)((int)param_1 + 10);
        bVar16 = (byte)param_1[1];
        bVar17 = *(byte *)((int)param_1 + 5);
        bVar3 = *(byte *)((int)param_1 + 0xb);
        bVar18 = *(byte *)((int)param_1 + 6);
        bVar19 = *(byte *)((int)param_1 + 7);
        bVar7 = (byte)param_1[3];
        bVar4 = *(byte *)((int)param_1 + 0xd);
        bVar5 = *(byte *)((int)param_1 + 0xe);
        bVar10 = *(byte *)((int)param_1 + 0xf);
        puVar12 = puVar12 + 4;
      }
      local_38 = param_3 & 0xf;
      local_34 = param_2 + (uVar11 + 1) * 4;
    }
    if (local_38 != 0) {
      if (local_38 < 6 || local_34 < param_1 + 1 && param_1 < local_34 + 1) {
        *(byte *)param_1 = (byte)*param_1 ^ (byte)*local_34;
        if (((((local_38 != 1) &&
              (*(byte *)((int)param_1 + 1) =
                    *(byte *)((int)local_34 + 1) ^ *(byte *)((int)param_1 + 1), local_38 != 2)) &&
             (*(byte *)((int)param_1 + 2) =
                   *(byte *)((int)local_34 + 2) ^ *(byte *)((int)param_1 + 2), local_38 != 3)) &&
            (((*(byte *)((int)param_1 + 3) =
                    *(byte *)((int)param_1 + 3) ^ *(byte *)((int)local_34 + 3), local_38 != 4 &&
              (*(byte *)(param_1 + 1) = (byte)local_34[1] ^ (byte)param_1[1], 5 < local_38)) &&
             ((*(byte *)((int)param_1 + 5) =
                    *(byte *)((int)param_1 + 5) ^ *(byte *)((int)local_34 + 5), 6 < local_38 &&
              ((*(byte *)((int)param_1 + 6) =
                     *(byte *)((int)param_1 + 6) ^ *(byte *)((int)local_34 + 6), local_38 != 7 &&
               (*(byte *)((int)param_1 + 7) =
                     *(byte *)((int)param_1 + 7) ^ *(byte *)((int)local_34 + 7), local_38 != 8))))))
            )) && ((*(byte *)(param_1 + 2) = (byte)param_1[2] ^ (byte)local_34[2], local_38 != 9 &&
                   ((((*(byte *)((int)param_1 + 9) =
                            *(byte *)((int)param_1 + 9) ^ *(byte *)((int)local_34 + 9),
                      local_38 != 10 &&
                      (*(byte *)((int)param_1 + 10) =
                            *(byte *)((int)param_1 + 10) ^ *(byte *)((int)local_34 + 10),
                      local_38 != 0xb)) &&
                     (*(byte *)((int)param_1 + 0xb) =
                           *(byte *)((int)param_1 + 0xb) ^ *(byte *)((int)local_34 + 0xb),
                     local_38 != 0xc)) &&
                    (*(byte *)(param_1 + 3) = (byte)param_1[3] ^ (byte)local_34[3], local_38 != 0xd)
                    ))))) {
          *(byte *)((int)param_1 + 0xd) =
               *(byte *)((int)param_1 + 0xd) ^ *(byte *)((int)local_34 + 0xd);
          if (local_38 == 0xf) {
            *(byte *)((int)param_1 + 0xe) =
                 *(byte *)((int)param_1 + 0xe) ^ *(byte *)((int)local_34 + 0xe);
          }
        }
      }
      else {
        uVar11 = local_38 >> 2;
        *param_1 = *local_34 ^ *param_1;
        if (uVar11 != 1) {
          bVar22 = uVar11 == 3;
          if (bVar22) {
            uVar11 = param_1[2];
          }
          param_1[1] = local_34[1] ^ param_1[1];
          if (bVar22) {
            param_1[2] = local_34[2] ^ uVar11;
          }
        }
        uVar11 = local_38 & 0xfffffffc;
        if (local_38 != uVar11) {
          uVar9 = uVar11 + 1;
          *(byte *)((int)param_1 + uVar11) =
               *(byte *)((int)local_34 + uVar11) ^ *(byte *)((int)param_1 + uVar11);
          if (uVar9 < local_38) {
            uVar11 = uVar11 + 2;
            *(byte *)((int)param_1 + uVar9) =
                 *(byte *)((int)local_34 + uVar9) ^ *(byte *)((int)param_1 + uVar9);
            if (uVar11 < local_38) {
              *(byte *)((int)param_1 + uVar11) =
                   *(byte *)((int)local_34 + uVar11) ^ *(byte *)((int)param_1 + uVar11);
            }
          }
        }
      }
      FUN_0022d1ac(param_1,puVar8);
    }
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ (byte)((param_3 & 0x1fffffff) >> 0x15);
    *(byte *)((int)param_1 + 0xd) =
         *(byte *)((int)param_1 + 0xd) ^ (byte)((param_3 & 0x1fffffff) >> 0xd);
    *(byte *)((int)param_1 + 0xf) = (byte)(param_3 << 3) ^ *(byte *)((int)param_1 + 0xf);
    *(byte *)((int)param_1 + 0xe) =
         *(byte *)((int)param_1 + 0xe) ^ (byte)((param_3 & 0x1fffffff) >> 5);
    *(byte *)((int)param_1 + 0xb) = (byte)(param_3 >> 0x1d) ^ *(byte *)((int)param_1 + 0xb);
    FUN_0022d1ac(param_1,puVar8);
    uVar11 = param_1[3];
    iVar13 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18) + 1;
  }
  (*(code *)param_1[0x5c])(param_1,param_1 + 8,param_1[0x5d]);
  *(byte *)((int)param_1 + 0xf) = (byte)iVar13;
  *(byte *)(param_1 + 3) = (byte)((uint)iVar13 >> 0x18);
  *(byte *)((int)param_1 + 0xd) = (byte)((uint)iVar13 >> 0x10);
  *(byte *)((int)param_1 + 0xe) = (byte)((uint)iVar13 >> 8);
  return;
}
