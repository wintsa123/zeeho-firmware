// 功能：实现 mbedtls_aes_crypt_ecb：处理相关业务逻辑；操作全局量 DAT_000549a0、DAT_000555a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_aes_crypt_ecb
// 地址：0x2ef28
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_aes_crypt_ecb(int *param_1,int param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iStack_58;

  if (param_2 == 1) {
    puVar17 = (uint *)param_1[1];
    uVar19 = *param_3 ^ *puVar17;
    uVar18 = param_3[1] ^ puVar17[1];
    iStack_58 = *param_1 >> 1;
    uVar28 = puVar17[2] ^ param_3[2];
    uVar16 = puVar17[3] ^ param_3[3];
    puVar17 = puVar17 + 0xc;
    while( true ) {
      iStack_58 = iStack_58 + -1;
      uVar24 = puVar17[-4];
      uVar32 = (&DAT_000549a0)[uVar19 & 0xff] ^ puVar17[-8] ^ (&DAT_000555a0)[uVar16 >> 0x18] ^
               (&DAT_00054da0)[(uVar18 & 0xffff) >> 8] ^
               (&DAT_000551a0)[(uVar28 & 0xffffff) >> 0x10];
      uVar30 = (&DAT_000549a0)[uVar18 & 0xff] ^ puVar17[-7] ^ (&DAT_000555a0)[uVar19 >> 0x18] ^
               (&DAT_00054da0)[(uVar28 & 0xffff) >> 8] ^
               (&DAT_000551a0)[(uVar16 & 0xffffff) >> 0x10];
      uVar26 = (uVar30 & 0xffff) >> 8;
      uVar25 = (&DAT_000549a0)[uVar28 & 0xff] ^ puVar17[-6] ^ (&DAT_000555a0)[uVar18 >> 0x18] ^
               (&DAT_00054da0)[(uVar16 & 0xffff) >> 8] ^
               (&DAT_000551a0)[(uVar19 & 0xffffff) >> 0x10];
      uVar27 = (uVar25 & 0xffffff) >> 0x10;
      uVar29 = (uVar25 & 0xffff) >> 8;
      uVar16 = (&DAT_000549a0)[uVar16 & 0xff] ^ puVar17[-5] ^ (&DAT_000555a0)[uVar28 >> 0x18] ^
               (&DAT_00054da0)[(uVar19 & 0xffff) >> 8] ^
               (&DAT_000551a0)[(uVar18 & 0xffffff) >> 0x10];
      uVar18 = puVar17[-3];
      uVar28 = (uVar16 & 0xffffff) >> 0x10;
      uVar20 = puVar17[-2];
      uVar21 = (uVar16 & 0xffff) >> 8;
      uVar22 = (uVar32 & 0xffffff) >> 0x10;
      uVar23 = puVar17[-1];
      uVar33 = (uVar32 & 0xffff) >> 8;
      uVar31 = (uVar30 & 0xffffff) >> 0x10;
      if (iStack_58 < 1) break;
      uVar19 = (&DAT_000549a0)[uVar32 & 0xff] ^ (&DAT_000555a0)[uVar16 >> 0x18] ^ uVar24 ^
               (&DAT_00054da0)[uVar26] ^ (&DAT_000551a0)[uVar27];
      uVar18 = (&DAT_000549a0)[uVar30 & 0xff] ^ (&DAT_000555a0)[uVar32 >> 0x18] ^ uVar18 ^
               (&DAT_00054da0)[uVar29] ^ (&DAT_000551a0)[uVar28];
      uVar28 = (&DAT_000549a0)[uVar25 & 0xff] ^ (&DAT_000555a0)[uVar30 >> 0x18] ^ uVar20 ^
               (&DAT_00054da0)[uVar21] ^ (&DAT_000551a0)[uVar22];
      uVar16 = (&DAT_000549a0)[uVar16 & 0xff] ^ (&DAT_000555a0)[uVar25 >> 0x18] ^ uVar23 ^
               (&DAT_00054da0)[uVar33] ^ (&DAT_000551a0)[uVar31];
      puVar17 = puVar17 + 8;
    }
    bVar1 = (&DAT_000537a0)[uVar26];
    bVar2 = (&DAT_000537a0)[uVar27];
    bVar3 = (&DAT_000537a0)[uVar16 >> 0x18];
    bVar4 = (&DAT_000537a0)[uVar30 & 0xff];
    bVar5 = (&DAT_000537a0)[uVar29];
    bVar6 = (&DAT_000537a0)[uVar28];
    bVar7 = (&DAT_000537a0)[uVar32 >> 0x18];
    bVar8 = (&DAT_000537a0)[uVar21];
    bVar9 = (&DAT_000537a0)[uVar25 & 0xff];
    bVar10 = (&DAT_000537a0)[uVar22];
    bVar11 = (&DAT_000537a0)[uVar30 >> 0x18];
    bVar12 = (&DAT_000537a0)[uVar25 >> 0x18];
    bVar13 = (&DAT_000537a0)[uVar16 & 0xff];
    bVar14 = (&DAT_000537a0)[uVar33];
    bVar15 = (&DAT_000537a0)[uVar31];
    *param_4 = (&DAT_000537a0)[uVar32 & 0xff] ^ (byte)uVar24;
    param_4[4] = bVar4 ^ (byte)uVar18;
    param_4[1] = (byte)(uVar24 >> 8) ^ bVar1;
    param_4[2] = (byte)(uVar24 >> 0x10) ^ bVar2;
    param_4[3] = (byte)(uVar24 >> 0x18) ^ bVar3;
    param_4[5] = (byte)(uVar18 >> 8) ^ bVar5;
    param_4[8] = bVar9 ^ (byte)uVar20;
    param_4[6] = (byte)(uVar18 >> 0x10) ^ bVar6;
    param_4[0xc] = bVar13 ^ (byte)uVar23;
    param_4[9] = (byte)(uVar20 >> 8) ^ bVar8;
    param_4[7] = (byte)(uVar18 >> 0x18) ^ bVar7;
    param_4[10] = (byte)(uVar20 >> 0x10) ^ bVar10;
    param_4[0xb] = (byte)(uVar20 >> 0x18) ^ bVar11;
    param_4[0xd] = (byte)(uVar23 >> 8) ^ bVar14;
    param_4[0xe] = (byte)(uVar23 >> 0x10) ^ bVar15;
    param_4[0xf] = (byte)(uVar23 >> 0x18) ^ bVar12;
    return 0;
  }
  puVar17 = (uint *)param_1[1];
  uVar18 = *param_3 ^ *puVar17;
  uVar19 = param_3[1] ^ puVar17[1];
  iStack_58 = *param_1 >> 1;
  uVar28 = puVar17[2] ^ param_3[2];
  uVar16 = puVar17[3] ^ param_3[3];
  puVar17 = puVar17 + 0xc;
  while( true ) {
    iStack_58 = iStack_58 + -1;
    uVar20 = puVar17[-4];
    uVar30 = (&DAT_000539a0)[uVar18 & 0xff] ^ puVar17[-8] ^ (&DAT_000545a0)[uVar19 >> 0x18] ^
             (&DAT_00053da0)[(uVar16 & 0xffff) >> 8] ^ (&DAT_000541a0)[(uVar28 & 0xffffff) >> 0x10];
    uVar31 = (&DAT_000539a0)[uVar16 & 0xff] ^ puVar17[-5] ^ (&DAT_000545a0)[uVar18 >> 0x18] ^
             (&DAT_00053da0)[(uVar28 & 0xffff) >> 8] ^ (&DAT_000541a0)[(uVar19 & 0xffffff) >> 0x10];
    uVar29 = (uVar31 & 0xffff) >> 8;
    uVar26 = (&DAT_000539a0)[uVar28 & 0xff] ^ puVar17[-6] ^ (&DAT_000545a0)[uVar16 >> 0x18] ^
             (&DAT_00053da0)[(uVar19 & 0xffff) >> 8] ^ (&DAT_000541a0)[(uVar18 & 0xffffff) >> 0x10];
    uVar21 = (uVar31 & 0xffffff) >> 0x10;
    uVar25 = (&DAT_000539a0)[uVar19 & 0xff] ^ puVar17[-7] ^ (&DAT_000545a0)[uVar28 >> 0x18] ^
             (&DAT_00053da0)[(uVar18 & 0xffff) >> 8] ^ (&DAT_000541a0)[(uVar16 & 0xffffff) >> 0x10];
    uVar16 = puVar17[-3];
    uVar18 = (uVar26 & 0xffffff) >> 0x10;
    uVar28 = puVar17[-2];
    uVar19 = (uVar30 & 0xffff) >> 8;
    uVar22 = (uVar25 & 0xffff) >> 8;
    uVar23 = (uVar30 & 0xffffff) >> 0x10;
    uVar24 = puVar17[-1];
    uVar32 = (uVar26 & 0xffff) >> 8;
    uVar27 = (uVar25 & 0xffffff) >> 0x10;
    if (iStack_58 < 1) break;
    uVar18 = (&DAT_000539a0)[uVar30 & 0xff] ^ (&DAT_000545a0)[uVar25 >> 0x18] ^ uVar20 ^
             (&DAT_00053da0)[uVar29] ^ (&DAT_000541a0)[uVar18];
    uVar19 = (&DAT_000539a0)[uVar25 & 0xff] ^ (&DAT_000545a0)[uVar26 >> 0x18] ^ uVar16 ^
             (&DAT_00053da0)[uVar19] ^ (&DAT_000541a0)[uVar21];
    uVar28 = (&DAT_000539a0)[uVar26 & 0xff] ^ (&DAT_000545a0)[uVar31 >> 0x18] ^ uVar28 ^
             (&DAT_00053da0)[uVar22] ^ (&DAT_000541a0)[uVar23];
    uVar16 = (&DAT_000539a0)[uVar31 & 0xff] ^ (&DAT_000545a0)[uVar30 >> 0x18] ^ uVar24 ^
             (&DAT_00053da0)[uVar32] ^ (&DAT_000541a0)[uVar27];
    puVar17 = puVar17 + 8;
  }
  bVar1 = (&DAT_000538a0)[uVar29];
  bVar2 = (&DAT_000538a0)[uVar25 & 0xff];
  bVar3 = (&DAT_000538a0)[uVar18];
  bVar4 = (&DAT_000538a0)[uVar25 >> 0x18];
  bVar5 = (&DAT_000538a0)[uVar19];
  bVar6 = (&DAT_000538a0)[uVar21];
  bVar7 = (&DAT_000538a0)[uVar26 >> 0x18];
  bVar8 = (&DAT_000538a0)[uVar22];
  bVar9 = (&DAT_000538a0)[uVar26 & 0xff];
  bVar10 = (&DAT_000538a0)[uVar23];
  bVar11 = (&DAT_000538a0)[uVar31 >> 0x18];
  bVar12 = (&DAT_000538a0)[uVar30 >> 0x18];
  bVar13 = (&DAT_000538a0)[uVar31 & 0xff];
  bVar14 = (&DAT_000538a0)[uVar32];
  bVar15 = (&DAT_000538a0)[uVar27];
  *param_4 = (&DAT_000538a0)[uVar30 & 0xff] ^ (byte)uVar20;
  param_4[4] = bVar2 ^ (byte)uVar16;
  param_4[1] = (byte)(uVar20 >> 8) ^ bVar1;
  param_4[2] = (byte)(uVar20 >> 0x10) ^ bVar3;
  param_4[3] = (byte)(uVar20 >> 0x18) ^ bVar4;
  param_4[5] = (byte)(uVar16 >> 8) ^ bVar5;
  param_4[8] = bVar9 ^ (byte)uVar28;
  param_4[6] = (byte)(uVar16 >> 0x10) ^ bVar6;
  param_4[0xc] = bVar13 ^ (byte)uVar24;
  param_4[9] = (byte)(uVar28 >> 8) ^ bVar8;
  param_4[7] = (byte)(uVar16 >> 0x18) ^ bVar7;
  param_4[10] = (byte)(uVar28 >> 0x10) ^ bVar10;
  param_4[0xb] = (byte)(uVar28 >> 0x18) ^ bVar11;
  param_4[0xd] = (byte)(uVar24 >> 8) ^ bVar14;
  param_4[0xe] = (byte)(uVar24 >> 0x10) ^ bVar15;
  param_4[0xf] = (byte)(uVar24 >> 0x18) ^ bVar12;
  return 0;
}
