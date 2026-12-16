// 功能：实现 CRYPTO_ocb128_encrypt：转换、编码或序列化数据；调用 CARRY4、FUN_0011e008、CONCAT17、CONCAT16、CONCAT15，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ocb128_encrypt
// 地址：0x11ebe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_ocb128_encrypt(undefined4 *param_1,ulonglong *param_2,ulonglong *param_3,uint param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  uint local_68;
  uint uStack_64;
  ulonglong *local_58;
  ulonglong *local_54;
  ulonglong *local_50;
  byte local_38 [5];
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar13 = param_1[0x14];
  uVar11 = param_4 >> 4;
  uVar4 = uVar13 + uVar11;
  uVar5 = param_1[0x15] + (uint)CARRY4(uVar13,uVar11);
  local_54 = param_2;
  local_50 = param_3;
  if (((param_4 < 0x10) || (uVar5 != 0)) || (param_1[4] == 0)) {
    local_68 = uVar13 + 1;
    uStack_64 = param_1[0x15] + (uint)(0xfffffffe < uVar13);
    bVar18 = uStack_64 <= uVar5;
    if (uVar5 == uStack_64) {
      bVar18 = local_68 <= uVar4;
    }
    if (bVar18) {
      do {
        local_58 = param_2 + 2;
        local_50 = param_3 + 2;
        if ((local_68 & 1) == 0) {
          iVar12 = 0;
          uVar11 = local_68;
          uVar13 = uStack_64;
          do {
            uVar6 = uVar11 >> 1;
            uVar11 = uVar6 | uVar13 << 0x1f;
            iVar12 = iVar12 + 1;
            uVar13 = uVar13 >> 1;
          } while ((uVar6 & 1) == 0);
        }
        else {
          iVar12 = 0;
        }
        puVar3 = (uint *)FUN_0011e008(param_1,iVar12);
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        uVar13 = *puVar3;
        uVar7 = puVar3[1];
        uVar14 = param_1[0x1e];
        uVar16 = param_1[0x1f];
        bVar18 = 0xfffffffe < local_68;
        local_68 = local_68 + 1;
        uStack_64 = uStack_64 + bVar18;
        param_1[0x1e] = uVar14 ^ uVar13;
        param_1[0x1f] = uVar16 ^ uVar7;
        uVar15 = puVar3[2];
        uVar17 = puVar3[3];
        uVar6 = param_1[0x20];
        uVar8 = param_1[0x21];
        local_54 = local_58;
        param_1[0x20] = uVar6 ^ uVar15;
        param_1[0x21] = uVar8 ^ uVar17;
        uVar11 = *(uint *)((int)param_2 + 4);
        uVar2 = param_2[1];
        uVar9 = *(uint *)((int)param_2 + 0xc);
        uVar13 = uVar14 ^ uVar13 ^ (uint)*param_2;
        uVar7 = uVar16 ^ uVar7 ^ uVar11;
        local_30 = uVar6 ^ uVar15 ^ (uint)uVar2;
        uStack_2c = uVar8 ^ uVar17 ^ uVar9;
        param_1[0x22] = param_1[0x22] ^ (uint)*param_2;
        param_1[0x23] = param_1[0x23] ^ uVar11;
        param_1[0x24] = param_1[0x24] ^ (uint)uVar2;
        param_1[0x25] = param_1[0x25] ^ uVar9;
        local_38[0] = (byte)uVar13;
        local_38[1] = (byte)(uVar13 >> 8);
        local_38[2] = (byte)(uVar13 >> 0x10);
        local_38[3] = (byte)(uVar13 >> 0x18);
        local_38[4] = (byte)uVar7;
        bStack_33 = (byte)(uVar7 >> 8);
        bStack_32 = (byte)(uVar7 >> 0x10);
        bStack_31 = (byte)(uVar7 >> 0x18);
        (*(code *)*param_1)(local_38,local_38,param_1[2]);
        uVar11 = CONCAT13(local_38[3],CONCAT12(local_38[2],CONCAT11(local_38[1],local_38[0]))) ^
                 param_1[0x1e];
        uVar13 = CONCAT13(bStack_31,CONCAT12(bStack_32,CONCAT11(bStack_33,local_38[4]))) ^
                 param_1[0x1f];
        local_30 = local_30 ^ param_1[0x20];
        uStack_2c = uStack_2c ^ param_1[0x21];
        local_38[0] = (byte)uVar11;
        local_38[1] = (byte)(uVar11 >> 8);
        local_38[2] = (byte)(uVar11 >> 0x10);
        local_38[3] = (byte)(uVar11 >> 0x18);
        local_38[4] = (byte)uVar13;
        bStack_33 = (byte)(uVar13 >> 8);
        bStack_32 = (byte)(uVar13 >> 0x10);
        bStack_31 = (byte)(uVar13 >> 0x18);
        *(uint *)param_3 = uVar11;
        *(uint *)((int)param_3 + 4) = uVar13;
        *(uint *)(param_3 + 1) = local_30;
        *(uint *)((int)param_3 + 0xc) = uStack_2c;
        bVar18 = uStack_64 <= uVar5;
        if (uVar5 == uStack_64) {
          bVar18 = local_68 <= uVar4;
        }
        param_3 = local_50;
        param_2 = local_58;
      } while (bVar18);
    }
  }
  else {
    uVar13 = uVar4 >> 1;
    if (uVar13 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      do {
        uVar13 = uVar13 >> 1;
        iVar12 = iVar12 + 1;
      } while (uVar13 != 0);
    }
    iVar12 = FUN_0011e008(param_1,iVar12);
    if (iVar12 == 0) {
      return 0;
    }
    (*(code *)param_1[4])
              (param_2,param_3,uVar11,param_1[2],param_1[0x14] + 1,param_1 + 0x1e,param_1[0x10],
               param_1 + 0x22);
  }
  param_4 = param_4 & 0xf;
  if (param_4 != 0) {
    param_1[0x1e] = param_1[0x1e] ^ param_1[8];
    param_1[0x1f] = param_1[0x1f] ^ param_1[9];
    param_1[0x20] = param_1[0x20] ^ param_1[10];
    param_1[0x21] = param_1[0x21] ^ param_1[0xb];
    (*(code *)*param_1)(param_1 + 0x1e,local_38,param_1[2]);
    pbVar10 = (byte *)((int)local_54 + (7 - (int)local_50));
    bVar19 = (byte *)0xd < pbVar10;
    bVar18 = pbVar10 == (byte *)0xe;
    if ((byte *)0xe < pbVar10) {
      bVar19 = 5 < param_4 - 1;
      bVar18 = param_4 - 1 == 6;
    }
    if (!bVar19 || bVar18) {
      *(byte *)local_50 = (byte)*local_54 ^ local_38[0];
      if ((((param_4 != 1) &&
           (*(byte *)((int)local_50 + 1) = *(byte *)((int)local_54 + 1) ^ local_38[1], param_4 != 2)
           ) && ((*(byte *)((int)local_50 + 2) = *(byte *)((int)local_54 + 2) ^ local_38[2],
                 param_4 != 3 &&
                 ((*(byte *)((int)local_50 + 3) = *(byte *)((int)local_54 + 3) ^ local_38[3],
                  param_4 != 4 &&
                  (*(byte *)((int)local_50 + 4) = *(byte *)((int)local_54 + 4) ^ local_38[4],
                  param_4 != 5)))))) &&
         ((*(byte *)((int)local_50 + 5) = *(byte *)((int)local_54 + 5) ^ bStack_33, param_4 != 6 &&
          (((((*(byte *)((int)local_50 + 6) = *(byte *)((int)local_54 + 6) ^ bStack_32, param_4 != 7
              && (*(byte *)((int)local_50 + 7) = *(byte *)((int)local_54 + 7) ^ bStack_31,
                 param_4 != 8)) &&
             (*(byte *)(local_50 + 1) = (byte)local_54[1] ^ (byte)local_30, param_4 != 9)) &&
            ((*(byte *)((int)local_50 + 9) = *(byte *)((int)local_54 + 9) ^ local_30._1_1_,
             param_4 != 10 &&
             (*(byte *)((int)local_50 + 10) = *(byte *)((int)local_54 + 10) ^ local_30._2_1_,
             param_4 != 0xb)))) &&
           ((*(byte *)((int)local_50 + 0xb) = *(byte *)((int)local_54 + 0xb) ^ local_30._3_1_,
            param_4 != 0xc &&
            (*(byte *)((int)local_50 + 0xc) = *(byte *)((int)local_54 + 0xc) ^ (byte)uStack_2c,
            param_4 != 0xd)))))))) {
        *(byte *)((int)local_50 + 0xd) = *(byte *)((int)local_54 + 0xd) ^ uStack_2c._1_1_;
        if (param_4 == 0xf) {
          *(byte *)((int)local_50 + 0xe) = uStack_2c._2_1_ ^ *(byte *)((int)local_54 + 0xe);
        }
      }
    }
    else {
      *local_50 = *local_54 ^
                  CONCAT17(bStack_31,
                           CONCAT16(bStack_32,
                                    CONCAT15(bStack_33,
                                             CONCAT14(local_38[4],
                                                      CONCAT13(local_38[3],
                                                               CONCAT12(local_38[2],
                                                                        CONCAT11(local_38[1],
                                                                                 local_38[0])))))));
      if (((param_4 != 8) &&
          (*(byte *)(local_50 + 1) = (byte)local_54[1] ^ (byte)local_30, param_4 != 9)) &&
         ((*(byte *)((int)local_50 + 9) = *(byte *)((int)local_54 + 9) ^ local_30._1_1_,
          param_4 != 10 &&
          ((((*(byte *)((int)local_50 + 10) = *(byte *)((int)local_54 + 10) ^ local_30._2_1_,
             param_4 != 0xb &&
             (*(byte *)((int)local_50 + 0xb) = *(byte *)((int)local_54 + 0xb) ^ local_30._3_1_,
             param_4 != 0xc)) &&
            (*(byte *)((int)local_50 + 0xc) = *(byte *)((int)local_54 + 0xc) ^ (byte)uStack_2c,
            param_4 != 0xd)) &&
           (*(byte *)((int)local_50 + 0xd) = *(byte *)((int)local_54 + 0xd) ^ uStack_2c._1_1_,
           param_4 == 0xf)))))) {
        *(byte *)((int)local_50 + 0xe) = *(byte *)((int)local_54 + 0xe) ^ uStack_2c._2_1_;
      }
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = (byte)uVar1;
    bStack_33 = (byte)((uint)uVar1 >> 8);
    bStack_32 = (byte)((uint)uVar1 >> 0x10);
    bStack_31 = (byte)((uint)uVar1 >> 0x18);
    memcpy(local_38,local_54,param_4);
    uVar11 = param_1[0x22];
    uVar13 = param_1[0x23];
    uVar6 = param_1[0x24];
    uVar7 = param_1[0x25];
    local_38[param_4] = 0x80;
    param_1[0x22] =
         uVar11 ^ CONCAT13(local_38[3],CONCAT12(local_38[2],CONCAT11(local_38[1],local_38[0])));
    param_1[0x23] = uVar13 ^ CONCAT13(bStack_31,CONCAT12(bStack_32,CONCAT11(bStack_33,local_38[4])))
    ;
    param_1[0x24] = uVar6 ^ local_30;
    param_1[0x25] = uVar7 ^ uStack_2c;
  }
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar5;
  return 1;
}
