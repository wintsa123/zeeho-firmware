// 功能：实现 AES_set_decrypt_key：设置、写入或发送数据；调用 AES_set_encrypt_key，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：AES_set_decrypt_key
// 地址：0x60d00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int AES_set_decrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *extraout_r2;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar14;
  undefined4 *puVar13;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;

  iVar1 = AES_set_encrypt_key(userKey,bits,key);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = extraout_r2[0x3c];
  extraout_r2[0x3c] = iVar1;
  puVar13 = extraout_r2;
  puVar15 = extraout_r2 + iVar1 * 4;
  puVar18 = extraout_r2 + iVar1 * 4;
  puVar20 = extraout_r2;
  do {
    puVar19 = puVar20;
    puVar14 = puVar13;
    puVar13 = puVar14 + 4;
    uVar3 = puVar14[1];
    uVar5 = puVar14[2];
    uVar7 = puVar14[3];
    puVar16 = puVar15 + -4;
    uVar9 = *puVar15;
    uVar10 = puVar15[1];
    uVar12 = puVar15[2];
    uVar17 = puVar15[3];
    *puVar18 = *puVar14;
    puVar18[1] = uVar3;
    puVar18[2] = uVar5;
    puVar18[3] = uVar7;
    puVar20 = puVar19 + 4;
    *puVar19 = uVar9;
    puVar19[1] = uVar10;
    puVar19[2] = uVar12;
    puVar19[3] = uVar17;
    puVar15 = puVar16;
    puVar18 = puVar18 + -4;
  } while (puVar13 != puVar16);
  uVar3 = puVar14[5];
  uVar5 = puVar14[6];
  uVar7 = puVar14[7];
  *puVar20 = *puVar13;
  puVar19[5] = uVar3;
  puVar19[6] = uVar5;
  puVar19[7] = uVar7;
  uVar2 = puVar20[iVar1 * -2 + 4];
  iVar22 = (iVar1 + -1) * 4;
  puVar21 = puVar20 + iVar1 * -2 + 4;
  do {
    uVar4 = (uVar2 & 0x80808080) - ((uVar2 & 0x80808080) >> 7) & 0x1b1b1b1b ^
            (uVar2 & 0x7f7f7f7f) << 1;
    uVar6 = (uVar4 & 0x80808080) - ((uVar4 & 0x80808080) >> 7) & 0x1b1b1b1b ^
            (uVar4 & 0x7f7f7f7f) << 1;
    uVar8 = (uVar6 & 0x80808080) - ((uVar6 & 0x80808080) >> 7) & 0x1b1b1b1b ^
            (uVar6 & 0x7f7f7f7f) << 1;
    uVar11 = uVar2 ^ uVar8;
    uVar2 = puVar21[1];
    *puVar21 = uVar4 ^ uVar6 ^ uVar8 ^ (uVar4 >> 0x18 | uVar4 << 8) ^ (uVar11 >> 0x18 | uVar11 << 8)
               ^ (uVar6 >> 0x10 | uVar6 << 0x10) ^ (uVar11 >> 0x10 | uVar11 << 0x10) ^
               (uVar11 >> 8 | uVar11 << 0x18);
    iVar22 = iVar22 + -1;
    puVar21 = puVar21 + 1;
  } while (iVar22 != 0);
  return 0;
}
