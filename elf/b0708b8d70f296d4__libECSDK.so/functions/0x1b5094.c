// 功能：实现 AES_encrypt：转换、编码或序列化数据；调用 HintPreloadData，操作全局量 DAT_002d259c、DAT_002d319c，根据条件分支处理，包含循环遍历。
// 名称：AES_encrypt
// 地址：0x1b5094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AES_encrypt(uchar *in,uchar *out,AES_KEY *key)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  int local_5c;

  iVar11 = key->rounds >> 1;
  uVar15 = (((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ (uint)in[3] | (uint)in[2] << 8) ^
           key->rd_key[0];
  uVar6 = (((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ (uint)in[7] | (uint)in[6] << 8) ^
          key->rd_key[1];
  uVar2 = (((uint)in[9] << 0x10 | (uint)in[8] << 0x18) ^ (uint)in[0xb] | (uint)in[10] << 8) ^
          key->rd_key[2];
  uVar4 = ((uint)in[0xf] ^ ((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) | (uint)in[0xe] << 8) ^
          key->rd_key[3];
  puVar16 = key->rd_key + 0x14;
  local_5c = iVar11;
  while( true ) {
    HintPreloadData(puVar16);
    HintPreloadData(puVar16 + 1);
    uVar5 = *(uint *)(&DAT_002d259c + (uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_002d319c + (uVar15 & 0xff) * 4) ^ puVar16[-0xf] ^
            *(uint *)(&DAT_002d299c + ((uVar2 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffff) >> 8) * 4);
    uVar9 = *(uint *)(&DAT_002d259c + (uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_002d319c + (uVar6 & 0xff) * 4) ^ puVar16[-0xe] ^
            *(uint *)(&DAT_002d299c + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_002d2d9c + ((uVar15 & 0xffff) >> 8) * 4);
    uVar17 = (uVar5 & 0xffffff) >> 0x10;
    uVar13 = *(uint *)(&DAT_002d259c + (uVar15 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d319c + (uVar4 & 0xff) * 4) ^ puVar16[-0x10] ^
             *(uint *)(&DAT_002d299c + ((uVar6 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(&DAT_002d2d9c + ((uVar2 & 0xffff) >> 8) * 4);
    uVar3 = (uVar5 & 0xffff) >> 8;
    uVar4 = *(uint *)(&DAT_002d299c + ((uVar15 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_002d259c + (uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_002d319c + (uVar2 & 0xff) * 4) ^ puVar16[-0xd] ^
            *(uint *)(&DAT_002d2d9c + ((uVar6 & 0xffff) >> 8) * 4);
    uVar7 = (uVar13 & 0xffff) >> 8;
    uVar2 = (uVar9 & 0xffff) >> 8;
    uVar14 = (uVar13 & 0xffffff) >> 0x10;
    local_5c = local_5c + -1;
    uVar10 = (uVar9 & 0xffffff) >> 0x10;
    uVar6 = (uVar4 & 0xffff) >> 8;
    uVar8 = (uVar4 & 0xffffff) >> 0x10;
    if (local_5c == 0) break;
    uVar15 = *(uint *)(&DAT_002d259c + (uVar13 >> 0x18) * 4) ^
             *(uint *)(&DAT_002d319c + (uVar4 & 0xff) * 4) ^ puVar16[-0xc] ^
             *(uint *)(&DAT_002d299c + uVar17 * 4) ^ *(uint *)(&DAT_002d2d9c + uVar2 * 4);
    uVar4 = *(uint *)(&DAT_002d259c + (uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_002d319c + (uVar9 & 0xff) * 4) ^ puVar16[-9] ^
            *(uint *)(&DAT_002d299c + uVar14 * 4) ^ *(uint *)(&DAT_002d2d9c + uVar3 * 4);
    uVar6 = *(uint *)(&DAT_002d259c + (uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_002d319c + (uVar13 & 0xff) * 4) ^ puVar16[-0xb] ^
            *(uint *)(&DAT_002d299c + uVar10 * 4) ^ *(uint *)(&DAT_002d2d9c + uVar6 * 4);
    uVar2 = *(uint *)(&DAT_002d259c + (uVar9 >> 0x18) * 4) ^
            *(uint *)(&DAT_002d319c + (uVar5 & 0xff) * 4) ^ puVar16[-10] ^
            *(uint *)(&DAT_002d299c + uVar8 * 4) ^ *(uint *)(&DAT_002d2d9c + uVar7 * 4);
    puVar16 = puVar16 + 8;
  }
  uVar12 = (*(uint *)(&DAT_002d259c + uVar2 * 4) & 0xff00 |
           (uint)(byte)(&DAT_002d299c)[(uVar4 & 0xff) * 4]) ^ puVar16[-0xc];
  uVar6 = *(uint *)(&DAT_002d259c + uVar6 * 4);
  uVar8 = *(uint *)(&DAT_002d319c + uVar8 * 4);
  uVar17 = uVar12 ^ (*(uint *)(&DAT_002d2d9c + (uVar13 >> 0x18) * 4) & 0xff000000 |
                    *(uint *)(&DAT_002d319c + uVar17 * 4) & 0xff0000);
  bVar1 = (&DAT_002d299c)[(uVar13 & 0xff) * 4];
  uVar15 = *(uint *)(&DAT_002d2d9c + (uVar5 >> 0x18) * 4);
  uVar2 = *(uint *)(&DAT_002d319c + uVar10 * 4);
  out[3] = (uchar)uVar12;
  *out = (uchar)(uVar17 >> 0x18);
  out[1] = (uchar)(uVar17 >> 0x10);
  out[2] = (uchar)(uVar12 >> 8);
  uVar6 = key->rd_key[iVar11 * 8 + 1] ^ (uVar6 & 0xff00 | (uint)bVar1);
  uVar2 = (uVar15 & 0xff000000 | uVar2 & 0xff0000) ^ uVar6;
  bVar1 = (&DAT_002d299c)[(uVar5 & 0xff) * 4];
  uVar15 = *(uint *)(&DAT_002d2d9c + (uVar9 >> 0x18) * 4);
  uVar5 = *(uint *)(&DAT_002d259c + uVar7 * 4);
  out[4] = (uchar)(uVar2 >> 0x18);
  out[5] = (uchar)(uVar2 >> 0x10);
  out[7] = (uchar)uVar6;
  out[6] = (uchar)(uVar6 >> 8);
  uVar4 = *(uint *)(&DAT_002d2d9c + (uVar4 >> 0x18) * 4);
  uVar6 = key->rd_key[iVar11 * 8 + 2] ^ (uVar5 & 0xff00 | (uint)bVar1);
  uVar2 = *(uint *)(&DAT_002d319c + uVar14 * 4);
  uVar15 = uVar6 ^ (uVar8 & 0xff0000 | uVar15 & 0xff000000);
  bVar1 = (&DAT_002d299c)[(uVar9 & 0xff) * 4];
  uVar3 = *(uint *)(&DAT_002d259c + uVar3 * 4);
  out[0xb] = (uchar)uVar6;
  out[8] = (uchar)(uVar15 >> 0x18);
  out[9] = (uchar)(uVar15 >> 0x10);
  out[10] = (uchar)(uVar6 >> 8);
  uVar6 = (uVar3 & 0xff00 | (uint)bVar1) ^ key->rd_key[iVar11 * 8 + 3];
  uVar2 = uVar6 ^ (uVar4 & 0xff000000 | uVar2 & 0xff0000);
  out[0xf] = (uchar)uVar6;
  out[0xc] = (uchar)(uVar2 >> 0x18);
  out[0xd] = (uchar)(uVar2 >> 0x10);
  out[0xe] = (uchar)(uVar6 >> 8);
  return;
}
