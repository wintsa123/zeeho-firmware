// 功能：实现 Camellia_decrypt：处理相关业务逻辑；操作全局量 DAT_0017b5b8，根据条件分支处理，包含循环遍历，使用常量 0x100、0xffff、0x300。
// 名称：Camellia_decrypt
// 地址：0x98544
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void Camellia_decrypt(uchar *in,uchar *out,CAMELLIA_KEY *key)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  iVar10 = key->grand_rounds * 0x40;
  puVar6 = (uint *)((int)&key->u + iVar10);
  uVar14 = (((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ (uint)in[3] | (uint)in[2] << 8) ^
           *(uint *)((int)&key->u + iVar10);
  uVar8 = ((uint)in[0xb] ^ ((uint)in[9] << 0x10 | (uint)in[8] << 0x18) | (uint)in[10] << 8) ^
          puVar6[2];
  uVar5 = (((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ (uint)in[7] | (uint)in[6] << 8) ^ puVar6[1]
  ;
  uVar4 = puVar6[3] ^
          (((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) ^ (uint)in[0xf] | (uint)in[0xe] << 8);
  uVar7 = (uint)((int)puVar6 + (-0x40 - (int)key)) >> 6;
  puVar9 = puVar6;
  while( true ) {
    uVar13 = uVar5 ^ puVar9[-1];
    uVar11 = uVar14 ^ puVar9[-2];
    uVar11 = *(uint *)(&DAT_0017b5b8 + ((uVar11 & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (uVar11 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffff) >> 8) + 0x300) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar13 = uVar11 ^ *(uint *)(&DAT_0017b5b8 + ((uVar13 >> 0x18) + 0x200) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (uVar13 & 0xff) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (((uVar13 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar8 = uVar8 ^ uVar13;
    uVar4 = uVar13 ^ (uVar11 >> 8 | uVar11 << 0x18) ^ uVar4;
    uVar11 = puVar9[-3] ^ uVar4;
    uVar13 = uVar8 ^ puVar9[-4];
    uVar13 = *(uint *)(&DAT_0017b5b8 + (uVar13 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017b5b8 + ((uVar13 & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar13 & 0xffff) >> 8) + 0x300) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar13 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar11 = uVar13 ^ *(uint *)(&DAT_0017b5b8 + ((uVar11 >> 0x18) + 0x200) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (uVar11 & 0xff) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffff) >> 8) + 0x100) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar14 = uVar14 ^ uVar11;
    uVar12 = uVar14 ^ puVar9[-6];
    uVar11 = uVar5 ^ (uVar13 >> 8 | uVar13 << 0x18) ^ uVar11;
    uVar5 = puVar9[-5] ^ uVar11;
    uVar13 = *(uint *)(&DAT_0017b5b8 + (uVar12 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017b5b8 + ((uVar12 & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar12 & 0xffff) >> 8) + 0x300) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar12 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar12 = uVar13 ^ *(uint *)(&DAT_0017b5b8 + ((uVar5 >> 0x18) + 0x200) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (uVar5 & 0xff) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffff) >> 8) + 0x100) * 4) ^
                      *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar8 = uVar8 ^ uVar12;
    uVar5 = uVar8 ^ puVar9[-8];
    uVar4 = uVar12 ^ (uVar13 >> 8 | uVar13 << 0x18) ^ uVar4;
    uVar13 = uVar4 ^ puVar9[-7];
    uVar5 = *(uint *)(&DAT_0017b5b8 + (uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar5 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar13 = uVar5 ^ *(uint *)(&DAT_0017b5b8 + ((uVar13 >> 0x18) + 0x200) * 4) ^
                     *(uint *)(&DAT_0017b5b8 + (uVar13 & 0xff) * 4) ^
                     *(uint *)(&DAT_0017b5b8 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
                     *(uint *)(&DAT_0017b5b8 + (((uVar13 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar14 = uVar14 ^ uVar13;
    uVar12 = uVar14 ^ puVar9[-10];
    uVar13 = uVar11 ^ (uVar5 >> 8 | uVar5 << 0x18) ^ uVar13;
    uVar5 = puVar9[-9] ^ uVar13;
    uVar11 = *(uint *)(&DAT_0017b5b8 + (uVar12 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017b5b8 + ((uVar12 & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar12 & 0xffff) >> 8) + 0x300) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar12 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar5 = *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar5 >> 0x18) + 0x200) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (uVar5 & 0xff) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffffff) >> 0x10) + 0x300) * 4) ^ uVar11;
    uVar8 = uVar8 ^ uVar5;
    uVar4 = uVar5 ^ (uVar11 >> 8 | uVar11 << 0x18) ^ uVar4;
    uVar5 = uVar8 ^ puVar9[-0xc];
    uVar12 = uVar4 ^ puVar9[-0xb];
    uVar11 = *(uint *)(&DAT_0017b5b8 + (uVar5 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017b5b8 + ((uVar5 & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffff) >> 8) + 0x300) * 4) ^
             *(uint *)(&DAT_0017b5b8 + (((uVar5 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar5 = *(uint *)(&DAT_0017b5b8 + ((uVar12 >> 0x18) + 0x200) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (uVar12 & 0xff) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar12 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar12 & 0xffffff) >> 0x10) + 0x300) * 4) ^ uVar11;
    uVar14 = uVar14 ^ uVar5;
    uVar5 = uVar13 ^ (uVar11 >> 8 | uVar11 << 0x18) ^ uVar5;
    if (puVar9 == (key->u).rd_key + 0x10) break;
    puVar2 = puVar9 + -0xf;
    puVar3 = puVar9 + -0xe;
    puVar1 = puVar9 + -0xd;
    puVar9 = puVar9 + -0x10;
    uVar8 = uVar8 ^ (*puVar2 | uVar4);
    uVar5 = uVar5 ^ ((uVar14 & *puVar3) >> 0x1f | (uVar14 & *puVar3) << 1);
    uVar14 = (*puVar1 | uVar5) ^ uVar14;
    uVar4 = uVar4 ^ ((*puVar9 & uVar8) >> 0x1f | (*puVar9 & uVar8) << 1);
  }
  uVar8 = uVar8 ^ puVar6[uVar7 * -0x10 + -0x10];
  uVar4 = uVar4 ^ puVar6[uVar7 * -0x10 + -0xf];
  uVar5 = uVar5 ^ puVar6[uVar7 * -0x10 + -0xd];
  uVar14 = uVar14 ^ puVar6[uVar7 * -0x10 + -0xe];
  *out = (uchar)(uVar8 >> 0x18);
  out[3] = (uchar)uVar8;
  out[7] = (uchar)uVar4;
  out[0xb] = (uchar)uVar14;
  out[0xf] = (uchar)uVar5;
  out[1] = (uchar)(uVar8 >> 0x10);
  out[4] = (uchar)(uVar4 >> 0x18);
  out[5] = (uchar)(uVar4 >> 0x10);
  out[8] = (uchar)(uVar14 >> 0x18);
  out[2] = (uchar)(uVar8 >> 8);
  out[6] = (uchar)(uVar4 >> 8);
  out[9] = (uchar)(uVar14 >> 0x10);
  out[10] = (uchar)(uVar14 >> 8);
  out[0xc] = (uchar)(uVar5 >> 0x18);
  out[0xd] = (uchar)(uVar5 >> 0x10);
  out[0xe] = (uchar)(uVar5 >> 8);
  return;
}
