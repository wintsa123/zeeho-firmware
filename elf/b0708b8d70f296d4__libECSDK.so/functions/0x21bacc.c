// 功能：实现 CMAC_Init：初始化、分配或创建对象并建立所需关联；调用 EVP_EncryptInit_ex、EVP_CIPHER_CTX_block_size、EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_set_key_length、EVP_Cipher，操作全局量 DAT_00373fcc、LAB_0021bb62，根据条件分支处理，包含循环遍历。
// 名称：CMAC_Init
// 地址：0x21bacc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMAC_Init(CMAC_CTX *ctx,void *key,size_t keylen,EVP_CIPHER *cipher,ENGINE *impl)

{
  EVP_CIPHER *pEVar1;
  int iVar2;
  size_t inl;
  CMAC_CTX *pCVar3;
  CMAC_CTX CVar4;
  int iVar5;
  byte bVar6;
  CMAC_CTX *out;
  CMAC_CTX *pCVar7;
  uint uVar8;
  CMAC_CTX *pCVar9;

  if (key == (void *)0x0 && cipher == (EVP_CIPHER *)0x0) {
    if (impl != (ENGINE *)0x0 || keylen != 0) {
      return 1;
    }
    if (*(int *)(ctx + 0x10c) == -1) {
      return 0;
    }
    iVar2 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                               &DAT_00373fcc);
    if (iVar2 == 0) {
      return 0;
    }
    inl = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
    goto LAB_0021bb62;
  }
  if ((cipher != (EVP_CIPHER *)0x0) &&
     (iVar2 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,cipher,impl,(uchar *)0x0,(uchar *)0x0),
     iVar2 == 0)) {
    return 0;
  }
  if (key == (void *)0x0) {
    return 1;
  }
  pEVar1 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)ctx);
  if (pEVar1 == (EVP_CIPHER *)0x0) {
    return 0;
  }
  iVar2 = EVP_CIPHER_CTX_set_key_length((EVP_CIPHER_CTX *)ctx,keylen);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key,&DAT_00373fcc
                            );
  if (iVar2 == 0) {
    return 0;
  }
  out = ctx + 0xcc;
  inl = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
  iVar2 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,(uchar *)out,&DAT_00373fcc,inl);
  if (iVar2 == 0) {
    return 0;
  }
  pCVar3 = ctx + 0x8c;
  if ((int)inl < 1) {
    if (-1 < (char)ctx[0xcc]) goto LAB_0021bbee;
    CVar4 = pCVar3[inl - 1];
LAB_0021bcb2:
    pCVar3[inl - 1] = (CMAC_CTX)((byte)CVar4 ^ 0x1b);
    if (0 < (int)inl) goto LAB_0021bbcc;
    if ((char)ctx[0x8c] < '\0') {
      pCVar3 = ctx + inl + 0xab;
      CVar4 = ctx[inl + 0xab];
      goto LAB_0021bc94;
    }
  }
  else {
    iVar2 = inl - 1;
    if (iVar2 < 1) {
      iVar5 = 0;
LAB_0021bbaa:
      pCVar9 = out + iVar5 + -1;
      pCVar7 = pCVar3 + iVar5 + -1;
      do {
        pCVar9 = pCVar9 + 1;
        iVar5 = iVar5 + 1;
        pCVar7 = pCVar7 + 1;
        *pCVar7 = (CMAC_CTX)((char)*pCVar9 << 1);
      } while (iVar5 < (int)inl);
    }
    else {
      pCVar9 = ctx + 0x8b;
      iVar5 = 0;
      pCVar7 = out;
      do {
        CVar4 = *pCVar7;
        iVar5 = iVar5 + 1;
        pCVar9 = pCVar9 + 1;
        *pCVar9 = (CMAC_CTX)((char)CVar4 << 1);
        pCVar7 = pCVar7 + 1;
        if ((char)*pCVar7 < '\0') {
          *pCVar9 = (CMAC_CTX)((char)CVar4 << 1 | 1);
        }
      } while (iVar5 < iVar2);
      if (iVar5 < (int)inl) goto LAB_0021bbaa;
    }
    if ((char)ctx[0xcc] < '\0') {
      CVar4 = pCVar3[iVar2];
      if (inl != 0x10) goto LAB_0021bcb2;
      ctx[0x9b] = (CMAC_CTX)((byte)CVar4 ^ 0x87);
    }
LAB_0021bbcc:
    uVar8 = inl - 1;
    if ((int)uVar8 < 1) {
      iVar2 = 0;
    }
    else {
      if ((int)inl <= (int)uVar8) {
        uVar8 = inl;
      }
      pCVar9 = ctx + 0xab;
      iVar2 = 0;
      pCVar7 = pCVar3;
      do {
        CVar4 = *pCVar7;
        iVar2 = iVar2 + 1;
        pCVar9 = pCVar9 + 1;
        *pCVar9 = (CMAC_CTX)((char)CVar4 << 1);
        pCVar7 = pCVar7 + 1;
        if ((char)*pCVar7 < '\0') {
          *pCVar9 = (CMAC_CTX)((char)CVar4 << 1 | 1);
        }
      } while (iVar2 < (int)uVar8);
      if ((int)inl <= iVar2) goto LAB_0021bbee;
    }
    pCVar3 = pCVar3 + iVar2 + -1;
    pCVar9 = ctx + iVar2 + 0xab;
    do {
      pCVar3 = pCVar3 + 1;
      iVar2 = iVar2 + 1;
      pCVar9 = pCVar9 + 1;
      *pCVar9 = (CMAC_CTX)((char)*pCVar3 << 1);
    } while (iVar2 < (int)inl);
LAB_0021bbee:
    if ((char)ctx[0x8c] < '\0') {
      pCVar3 = ctx + inl + 0xab;
      CVar4 = ctx[inl + 0xab];
      if (inl == 0x10) {
        bVar6 = 0x87;
      }
      else {
LAB_0021bc94:
        bVar6 = 0x1b;
      }
      *pCVar3 = (CMAC_CTX)(bVar6 ^ (byte)CVar4);
    }
  }
  OPENSSL_cleanse(out,inl);
  iVar2 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                             &DAT_00373fcc);
  if (iVar2 == 0) {
    return 0;
  }
LAB_0021bb62:
  memset(ctx + 0xcc,0,inl);
  *(undefined4 *)(ctx + 0x10c) = 0;
  return 1;
}
