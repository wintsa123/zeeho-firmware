// 功能：实现 AES_decrypt：处理相关业务逻辑；调用 HintPreloadData，操作全局量 DAT_002d35c4、DAT_002d39c4，根据条件分支处理，包含循环遍历。
// 名称：AES_decrypt
// 地址：0x1b54d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AES_decrypt(uchar *in,uchar *out,AES_KEY *key)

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
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int local_58;

  iVar16 = key->rounds >> 1;
  uVar19 = (((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ (uint)in[3] | (uint)in[2] << 8) ^
           key->rd_key[0];
  uVar22 = (((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ (uint)in[7] | (uint)in[6] << 8) ^
           key->rd_key[1];
  uVar12 = (((uint)in[9] << 0x10 | (uint)in[8] << 0x18) ^ (uint)in[0xb] | (uint)in[10] << 8) ^
           key->rd_key[2];
  uVar15 = key->rd_key[3] ^
           ((uint)in[0xf] ^ ((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) | (uint)in[0xe] << 8);
  puVar21 = key->rd_key + 0x14;
  local_58 = iVar16;
  while( true ) {
    HintPreloadData(puVar21);
    HintPreloadData(puVar21 + 1);
    uVar26 = *(uint *)(&DAT_002d35c4 + (uVar19 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar22 & 0xff) * 4) ^ puVar21[-0x10] ^
             *(uint *)(&DAT_002d3dc4 + ((uVar15 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(&DAT_002d41c4 + ((uVar12 & 0xffff) >> 8) * 4);
    uVar17 = *(uint *)(&DAT_002d3dc4 + ((uVar12 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar19 & 0xff) * 4) ^
             *(uint *)(&DAT_002d35c4 + (uVar15 >> 0x18) * 4) ^ puVar21[-0xd] ^
             *(uint *)(&DAT_002d41c4 + ((uVar22 & 0xffff) >> 8) * 4);
    uVar14 = (uVar26 & 0xffffff) >> 0x10;
    uVar23 = *(uint *)(&DAT_002d35c4 + (uVar12 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar15 & 0xff) * 4) ^ puVar21[-0xe] ^
             *(uint *)(&DAT_002d3dc4 + ((uVar22 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(&DAT_002d41c4 + ((uVar19 & 0xffff) >> 8) * 4);
    uVar13 = (uVar26 & 0xffff) >> 8;
    uVar22 = *(uint *)(&DAT_002d41c4 + ((uVar15 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar12 & 0xff) * 4) ^
             *(uint *)(&DAT_002d35c4 + (uVar22 >> 0x18) * 4) ^ puVar21[-0xf] ^
             *(uint *)(&DAT_002d3dc4 + ((uVar19 & 0xffffff) >> 0x10) * 4);
    uVar12 = puVar21[-0xc];
    uVar25 = (uVar22 & 0xffffff) >> 0x10;
    uVar15 = (uVar22 & 0xffff) >> 8;
    uVar20 = (uVar23 & 0xffff) >> 8;
    uVar19 = (uVar17 & 0xffffff) >> 0x10;
    local_58 = local_58 + -1;
    uVar18 = (uVar17 & 0xffff) >> 8;
    uVar24 = (uVar23 & 0xffffff) >> 0x10;
    if (local_58 == 0) break;
    uVar19 = *(uint *)(&DAT_002d35c4 + (uVar26 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar22 & 0xff) * 4) ^ uVar12 ^
             *(uint *)(&DAT_002d3dc4 + uVar19 * 4) ^ *(uint *)(&DAT_002d41c4 + uVar20 * 4);
    uVar12 = *(uint *)(&DAT_002d35c4 + (uVar23 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar17 & 0xff) * 4) ^ puVar21[-10] ^
             *(uint *)(&DAT_002d3dc4 + uVar25 * 4) ^ *(uint *)(&DAT_002d41c4 + uVar13 * 4);
    uVar15 = *(uint *)(&DAT_002d39c4 + (uVar26 & 0xff) * 4) ^
             *(uint *)(&DAT_002d35c4 + (uVar17 >> 0x18) * 4) ^ puVar21[-9] ^
             *(uint *)(&DAT_002d3dc4 + uVar24 * 4) ^ *(uint *)(&DAT_002d41c4 + uVar15 * 4);
    uVar22 = *(uint *)(&DAT_002d35c4 + (uVar22 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d39c4 + (uVar23 & 0xff) * 4) ^ puVar21[-0xb] ^
             *(uint *)(&DAT_002d3dc4 + uVar14 * 4) ^ *(uint *)(&DAT_002d41c4 + uVar18 * 4);
    puVar21 = puVar21 + 8;
  }
  bVar1 = (&DAT_002d45c4)[uVar26 >> 0x18];
  bVar2 = (&DAT_002d45c4)[uVar19];
  bVar3 = (&DAT_002d45c4)[uVar20];
  bVar4 = (&DAT_002d45c4)[uVar23 & 0xff];
  bVar5 = (&DAT_002d45c4)[uVar22 >> 0x18];
  bVar6 = (&DAT_002d45c4)[uVar14];
  bVar7 = (&DAT_002d45c4)[uVar18];
  out[3] = (&DAT_002d45c4)[uVar22 & 0xff] ^ (byte)uVar12;
  *out = (byte)(uVar12 >> 0x18) ^ bVar1;
  out[2] = (byte)(uVar12 >> 8) ^ bVar3;
  out[1] = (byte)(uVar12 >> 0x10) ^ bVar2;
  uVar12 = key->rd_key[iVar16 * 8 + 1];
  bVar1 = (&DAT_002d45c4)[uVar23 >> 0x18];
  bVar2 = (&DAT_002d45c4)[uVar17 & 0xff];
  bVar3 = (&DAT_002d45c4)[uVar25];
  bVar8 = (&DAT_002d45c4)[uVar13];
  bVar9 = (&DAT_002d45c4)[uVar26 & 0xff];
  bVar10 = (&DAT_002d45c4)[uVar17 >> 0x18];
  bVar11 = (&DAT_002d45c4)[uVar24];
  out[7] = (byte)uVar12 ^ bVar4;
  out[4] = (byte)(uVar12 >> 0x18) ^ bVar5;
  out[5] = (byte)(uVar12 >> 0x10) ^ bVar6;
  out[6] = (byte)(uVar12 >> 8) ^ bVar7;
  uVar12 = key->rd_key[iVar16 * 8 + 2];
  bVar4 = (&DAT_002d45c4)[uVar15];
  out[0xb] = bVar2 ^ (byte)uVar12;
  out[9] = (byte)(uVar12 >> 0x10) ^ bVar3;
  out[8] = (byte)(uVar12 >> 0x18) ^ bVar1;
  out[10] = (byte)(uVar12 >> 8) ^ bVar8;
  uVar12 = key->rd_key[iVar16 * 8 + 3];
  out[0xf] = bVar9 ^ (byte)uVar12;
  out[0xc] = (byte)(uVar12 >> 0x18) ^ bVar10;
  out[0xd] = (byte)(uVar12 >> 0x10) ^ bVar11;
  out[0xe] = (byte)(uVar12 >> 8) ^ bVar4;
  return;
}
