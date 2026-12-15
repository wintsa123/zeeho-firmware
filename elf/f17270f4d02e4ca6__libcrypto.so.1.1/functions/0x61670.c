// 功能：实现 AES_ige_encrypt：转换、编码或序列化数据；调用 OPENSSL_die、AES_encrypt、AES_decrypt，使用字符串 "assertion failed: in && out && key && ivec"，根据条件分支处理，包含循环遍历。
// 名称：AES_ige_encrypt
// 地址：0x61670
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AES_ige_encrypt(uchar *in,uchar *out,size_t length,AES_KEY *key,uchar *ivec,int enc)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uchar *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  uchar *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  if (length == 0) {
    return;
  }
  if ((out == (uchar *)0x0 || in == (uchar *)0x0) || (ivec == (uchar *)0x0 || key == (AES_KEY *)0x0)
     ) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: in && out && key && ivec","crypto/aes/aes_ige.c",0x2f);
  }
  if (1 < (uint)enc) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (AES_ENCRYPT == enc) || (AES_DECRYPT == enc)",
                "crypto/aes/aes_ige.c",0x30);
  }
  if ((length & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (length % AES_BLOCK_SIZE) == 0","crypto/aes/aes_ige.c",0x31);
  }
  uVar6 = length >> 4;
  if (enc == 1) {
    if ((in == out) || ((((uint)out | (uint)ivec | (uint)in) & 3) != 0)) {
      local_48 = *(uint *)ivec;
      uStack_44 = *(uint *)(ivec + 4);
      local_40 = *(uint *)(ivec + 8);
      uStack_3c = *(uint *)(ivec + 0xc);
      local_38 = *(uint *)(ivec + 0x10);
      uStack_34 = *(uint *)(ivec + 0x14);
      local_30 = *(uint *)(ivec + 0x18);
      uStack_2c = *(uint *)(ivec + 0x1c);
      puVar15 = (uint *)out;
      if (uVar6 != 0) {
        do {
          local_68 = *(uint *)in;
          uStack_64 = *(uint *)((int)in + 4);
          puVar13 = puVar15 + 4;
          local_60 = *(uint *)((int)in + 8);
          uStack_5c = *(uint *)((int)in + 0xc);
          local_58 = local_48 ^ local_68;
          uStack_54 = uStack_44 ^ uStack_64;
          local_50 = local_40 ^ local_60;
          uStack_4c = uStack_3c ^ uStack_5c;
          AES_encrypt((uchar *)&local_58,(uchar *)&local_58,key);
          local_48 = local_58 ^ local_38;
          uStack_44 = uStack_54 ^ uStack_34;
          local_40 = local_50 ^ local_30;
          uStack_3c = uStack_4c ^ uStack_2c;
          *puVar15 = local_48;
          puVar15[1] = uStack_44;
          puVar15[2] = local_40;
          puVar15[3] = uStack_3c;
          local_38 = local_68;
          uStack_34 = uStack_64;
          local_30 = local_60;
          uStack_2c = uStack_5c;
          puVar15 = puVar13;
          in = (uchar *)((int)in + 0x10);
        } while (puVar13 != (uint *)(out + uVar6 * 0x10));
      }
      *(uint *)ivec = local_48;
      *(uint *)(ivec + 4) = uStack_44;
      *(uint *)(ivec + 8) = local_40;
      *(uint *)(ivec + 0xc) = uStack_3c;
      local_48 = local_38;
      uStack_44 = uStack_34;
      local_40 = local_30;
      uStack_3c = uStack_2c;
    }
    else {
      puVar15 = (uint *)(ivec + 0x10);
      if (uVar6 == 0) {
        puVar9 = ivec;
      }
      else {
        uVar12 = *(uint *)(ivec + 0xc);
        uVar3 = *(uint *)(ivec + 4);
        uVar7 = *(uint *)(ivec + 8);
        uVar5 = *(uint *)ivec;
        puVar13 = (uint *)out;
        puVar16 = (uint *)in;
        while( true ) {
          uVar17 = puVar16[1];
          uVar1 = puVar16[2];
          uVar2 = puVar16[3];
          *puVar13 = *puVar16 ^ uVar5;
          puVar13[1] = uVar17 ^ uVar3;
          puVar13[2] = uVar1 ^ uVar7;
          puVar13[3] = uVar2 ^ uVar12;
          AES_encrypt((uchar *)puVar13,(uchar *)puVar13,key);
          uVar17 = puVar15[1];
          uVar1 = puVar15[2];
          uVar2 = puVar15[3];
          uVar5 = *puVar15 ^ *puVar13;
          uVar3 = puVar13[1] ^ puVar15[1];
          uVar7 = puVar15[2] ^ puVar13[2];
          uVar12 = puVar13[3] ^ puVar15[3];
          *puVar13 = *puVar15 ^ *puVar13;
          puVar13[1] = uVar17 ^ puVar13[1];
          puVar13[2] = uVar1 ^ puVar13[2];
          puVar13[3] = uVar2 ^ puVar13[3];
          puVar13 = puVar13 + 4;
          if (puVar16 + 4 == (uint *)(in + uVar6 * 0x10)) break;
          puVar15 = puVar16;
          puVar16 = puVar16 + 4;
        }
        iVar10 = (uVar6 - 1) * 0x10;
        puVar15 = (uint *)(in + iVar10);
        puVar9 = out + iVar10;
      }
      uVar4 = *(undefined4 *)(puVar9 + 4);
      uVar8 = *(undefined4 *)(puVar9 + 8);
      uVar11 = *(undefined4 *)(puVar9 + 0xc);
      *(undefined4 *)ivec = *(undefined4 *)puVar9;
      *(undefined4 *)(ivec + 4) = uVar4;
      *(undefined4 *)(ivec + 8) = uVar8;
      *(undefined4 *)(ivec + 0xc) = uVar11;
      local_48 = *puVar15;
      uStack_44 = puVar15[1];
      local_40 = puVar15[2];
      uStack_3c = puVar15[3];
    }
  }
  else {
    if ((in != out) && ((((uint)out | (uint)ivec | (uint)in) & 3) == 0)) {
      puVar9 = ivec + 0x10;
      if (uVar6 == 0) {
        puVar14 = ivec;
      }
      else {
        local_38 = *(uint *)(ivec + 0x10);
        uStack_34 = *(uint *)(ivec + 0x14);
        local_30 = *(uint *)(ivec + 0x18);
        uStack_2c = *(uint *)(ivec + 0x1c);
        puVar15 = (uint *)out;
        puVar13 = (uint *)ivec;
        puVar16 = (uint *)in;
        while( true ) {
          local_38 = *puVar16 ^ local_38;
          uStack_34 = puVar16[1] ^ uStack_34;
          local_30 = puVar16[2] ^ local_30;
          uStack_2c = puVar16[3] ^ uStack_2c;
          AES_decrypt((uchar *)&local_38,(uchar *)puVar15,key);
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar12 = puVar13[3];
          local_38 = *puVar15 ^ *puVar13;
          uVar17 = puVar13[2];
          uStack_2c = puVar13[3];
          uStack_34 = puVar15[1] ^ puVar13[1];
          local_30 = puVar15[2];
          uVar7 = puVar15[3];
          *puVar15 = *puVar13 ^ *puVar15;
          puVar15[1] = uVar3 ^ puVar15[1];
          puVar15[2] = uVar5 ^ puVar15[2];
          puVar15[3] = uVar12 ^ puVar15[3];
          puVar15 = puVar15 + 4;
          local_30 = local_30 ^ uVar17;
          uStack_2c = uStack_2c ^ uVar7;
          if (puVar16 + 4 == (uint *)(in + uVar6 * 0x10)) break;
          puVar13 = puVar16;
          puVar16 = puVar16 + 4;
        }
        iVar10 = (uVar6 - 1) * 0x10;
        puVar9 = out + iVar10;
        puVar14 = in + iVar10;
      }
      uVar4 = *(undefined4 *)(puVar14 + 4);
      uVar8 = *(undefined4 *)(puVar14 + 8);
      uVar11 = *(undefined4 *)(puVar14 + 0xc);
      *(undefined4 *)ivec = *(undefined4 *)puVar14;
      *(undefined4 *)(ivec + 4) = uVar4;
      *(undefined4 *)(ivec + 8) = uVar8;
      *(undefined4 *)(ivec + 0xc) = uVar11;
      uVar4 = *(undefined4 *)(puVar9 + 4);
      uVar8 = *(undefined4 *)(puVar9 + 8);
      uVar11 = *(undefined4 *)(puVar9 + 0xc);
      *(undefined4 *)(ivec + 0x10) = *(undefined4 *)puVar9;
      *(undefined4 *)(ivec + 0x14) = uVar4;
      *(undefined4 *)(ivec + 0x18) = uVar8;
      *(undefined4 *)(ivec + 0x1c) = uVar11;
      return;
    }
    local_58 = *(uint *)ivec;
    uStack_54 = *(uint *)(ivec + 4);
    local_50 = *(uint *)(ivec + 8);
    uStack_4c = *(uint *)(ivec + 0xc);
    local_48 = *(uint *)(ivec + 0x10);
    uStack_44 = *(uint *)(ivec + 0x14);
    local_40 = *(uint *)(ivec + 0x18);
    uStack_3c = *(uint *)(ivec + 0x1c);
    puVar15 = (uint *)out;
    if (uVar6 != 0) {
      do {
        local_38 = *(uint *)in;
        uStack_34 = *(uint *)((int)in + 4);
        puVar13 = puVar15 + 4;
        local_30 = *(uint *)((int)in + 8);
        uStack_2c = *(uint *)((int)in + 0xc);
        local_68 = local_38 ^ local_48;
        uStack_64 = uStack_34 ^ uStack_44;
        local_60 = local_30 ^ local_40;
        uStack_5c = uStack_2c ^ uStack_3c;
        AES_decrypt((uchar *)&local_68,(uchar *)&local_68,key);
        local_48 = local_68 ^ local_58;
        uStack_44 = uStack_64 ^ uStack_54;
        local_40 = local_60 ^ local_50;
        uStack_3c = uStack_5c ^ uStack_4c;
        *puVar15 = local_48;
        puVar15[1] = uStack_44;
        puVar15[2] = local_40;
        puVar15[3] = uStack_3c;
        local_58 = local_38;
        uStack_54 = uStack_34;
        local_50 = local_30;
        uStack_4c = uStack_2c;
        puVar15 = puVar13;
        in = (uchar *)((int)in + 0x10);
      } while (puVar13 != (uint *)(out + uVar6 * 0x10));
    }
    *(uint *)ivec = local_58;
    *(uint *)(ivec + 4) = uStack_54;
    *(uint *)(ivec + 8) = local_50;
    *(uint *)(ivec + 0xc) = uStack_4c;
  }
  *(uint *)(ivec + 0x10) = local_48;
  *(uint *)(ivec + 0x14) = uStack_44;
  *(uint *)(ivec + 0x18) = local_40;
  *(uint *)(ivec + 0x1c) = uStack_3c;
  return;
}
