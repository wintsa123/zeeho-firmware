// 功能：实现 private_AES_set_decrypt_key：设置、写入或发送数据；调用 private_AES_set_encrypt_key，操作全局量 DAT_002d35c4、DAT_002d299c，根据条件分支处理，包含循环遍历。
// 名称：private_AES_set_decrypt_key
// 地址：0x1b4e60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int private_AES_set_decrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  AES_KEY *pAVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  iVar1 = private_AES_set_encrypt_key(userKey,bits,key);
  if (-1 < iVar1) {
    iVar1 = key->rounds;
    if (0 < iVar1 * 4) {
      iVar2 = 0;
      pAVar6 = key;
      puVar7 = key->rd_key + iVar1 * 4;
      do {
        uVar8 = pAVar6->rd_key[0];
        iVar2 = iVar2 + 4;
        pAVar6->rd_key[0] = *puVar7;
        *puVar7 = uVar8;
        uVar8 = pAVar6->rd_key[1];
        pAVar6->rd_key[1] = puVar7[1];
        puVar7[1] = uVar8;
        uVar8 = pAVar6->rd_key[2];
        pAVar6->rd_key[2] = puVar7[2];
        puVar7[2] = uVar8;
        uVar8 = pAVar6->rd_key[3];
        pAVar6->rd_key[3] = puVar7[3];
        puVar7[3] = uVar8;
        pAVar6 = (AES_KEY *)(pAVar6->rd_key + 4);
        puVar7 = puVar7 + -4;
      } while (iVar2 < iVar1 * 4 - iVar2);
      iVar1 = key->rounds;
    }
    if (1 < iVar1) {
      iVar1 = 1;
      pAVar6 = key;
      do {
        uVar3 = pAVar6->rd_key[4];
        iVar1 = iVar1 + 1;
        uVar10 = pAVar6->rd_key[5];
        uVar8 = pAVar6->rd_key[6];
        uVar12 = *(uint *)(&DAT_002d35c4 + (uint)(byte)(&DAT_002d299c)[(uVar10 >> 0x18) * 4] * 4);
        uVar9 = *(uint *)(&DAT_002d39c4 + (uint)(byte)(&DAT_002d299c)[(uVar10 & 0xff) * 4] * 4);
        uVar4 = *(uint *)(&DAT_002d35c4 + (uint)(byte)(&DAT_002d299c)[(uVar8 >> 0x18) * 4] * 4);
        uVar14 = *(uint *)(&DAT_002d39c4 + (uint)(byte)(&DAT_002d299c)[(uVar8 & 0xff) * 4] * 4);
        uVar5 = pAVar6->rd_key[7];
        uVar11 = *(uint *)(&DAT_002d3dc4 +
                          (uint)(byte)(&DAT_002d299c)[((uVar8 & 0xffffff) >> 0x10) * 4] * 4);
        uVar13 = *(uint *)(&DAT_002d3dc4 +
                          (uint)(byte)(&DAT_002d299c)[((uVar10 & 0xffffff) >> 0x10) * 4] * 4);
        uVar8 = *(uint *)(&DAT_002d41c4 +
                         (uint)(byte)(&DAT_002d299c)[((uVar8 & 0xffff) >> 8) * 4] * 4);
        uVar10 = *(uint *)(&DAT_002d41c4 +
                          (uint)(byte)(&DAT_002d299c)[((uVar10 & 0xffff) >> 8) * 4] * 4);
        pAVar6->rd_key[4] =
             *(uint *)(&DAT_002d39c4 + (uint)(byte)(&DAT_002d299c)[(uVar3 & 0xff) * 4] * 4) ^
             *(uint *)(&DAT_002d35c4 + (uint)(byte)(&DAT_002d299c)[(uVar3 >> 0x18) * 4] * 4) ^
             *(uint *)(&DAT_002d3dc4 +
                      (uint)(byte)(&DAT_002d299c)[((uVar3 & 0xffffff) >> 0x10) * 4] * 4) ^
             *(uint *)(&DAT_002d41c4 + (uint)(byte)(&DAT_002d299c)[((uVar3 & 0xffff) >> 8) * 4] * 4)
        ;
        pAVar6->rd_key[5] = uVar9 ^ uVar12 ^ uVar13 ^ uVar10;
        pAVar6->rd_key[6] = uVar4 ^ uVar14 ^ uVar11 ^ uVar8;
        pAVar6->rd_key[7] =
             *(uint *)(&DAT_002d35c4 + (uint)(byte)(&DAT_002d299c)[(uVar5 >> 0x18) * 4] * 4) ^
             *(uint *)(&DAT_002d39c4 + (uint)(byte)(&DAT_002d299c)[(uVar5 & 0xff) * 4] * 4) ^
             *(uint *)(&DAT_002d3dc4 +
                      (uint)(byte)(&DAT_002d299c)[((uVar5 & 0xffffff) >> 0x10) * 4] * 4) ^
             *(uint *)(&DAT_002d41c4 + (uint)(byte)(&DAT_002d299c)[((uVar5 & 0xffff) >> 8) * 4] * 4)
        ;
        pAVar6 = (AES_KEY *)(pAVar6->rd_key + 4);
      } while (iVar1 < key->rounds);
    }
    iVar1 = 0;
  }
  return iVar1;
}
