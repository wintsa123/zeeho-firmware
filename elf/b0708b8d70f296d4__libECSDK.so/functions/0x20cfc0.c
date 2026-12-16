// 功能：实现 EVP_BytesToKey：处理相关业务逻辑；调用 OpenSSLDie、EVP_MD_CTX_init、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal_ex，使用字符串 "evp_key.c"，并访问全局量 LAB_0020d002，根据条件分支处理。
// 名称：EVP_BytesToKey
// 地址：0x20cfc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_BytesToKey(EVP_CIPHER *type,EVP_MD *md,uchar *salt,uchar *data,int datal,int count,
                  uchar *key,uchar *iv)

{
  int iVar1;
  int iVar2;
  uchar *puVar3;
  size_t sVar4;
  int iVar5;
  int local_94;
  int local_8c;
  uint local_84;
  EVP_MD_CTX EStack_80;
  uchar local_68 [68];

  iVar5 = type->key_len;
  local_94 = type->iv_len;
  local_84 = 0;
  if (0x40 < iVar5) {
    OpenSSLDie("evp_key.c",0x87,"nkey <= EVP_MAX_KEY_LENGTH");
  }
  if (0x10 < local_94) {
    OpenSSLDie("evp_key.c",0x88,"niv <= EVP_MAX_IV_LENGTH");
  }
  if (data == (uchar *)0x0) {
    return iVar5;
  }
  local_8c = 0;
  EVP_MD_CTX_init(&EStack_80);
LAB_0020d002:
  do {
    iVar1 = EVP_DigestInit_ex(&EStack_80,md,(ENGINE *)0x0);
    if (((iVar1 == 0) ||
        ((((local_8c != 0 && (iVar1 = EVP_DigestUpdate(&EStack_80,local_68,local_84), iVar1 == 0))
          || (iVar1 = EVP_DigestUpdate(&EStack_80,data,datal), iVar1 == 0)) ||
         ((salt != (uchar *)0x0 && (iVar1 = EVP_DigestUpdate(&EStack_80,salt,8), iVar1 == 0)))))) ||
       (iVar1 = EVP_DigestFinal_ex(&EStack_80,local_68,&local_84), iVar1 == 0)) {
LAB_0020d072:
      iVar5 = 0;
      goto LAB_0020d076;
    }
    if (1 < (uint)count) {
      iVar1 = 1;
      do {
        iVar1 = iVar1 + 1;
        iVar2 = EVP_DigestInit_ex(&EStack_80,md,(ENGINE *)0x0);
        if (((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(&EStack_80,local_68,local_84), iVar2 == 0))
           || (iVar2 = EVP_DigestFinal_ex(&EStack_80,local_68,&local_84), iVar2 == 0))
        goto LAB_0020d072;
      } while (count != iVar1);
    }
    sVar4 = 0;
    if (iVar5 != 0) {
      sVar4 = 0;
      puVar3 = key;
      do {
        key = puVar3;
        if (local_84 == sVar4) {
          if (local_94 == 0) goto LAB_0020d0fc;
          local_8c = local_8c + 1;
          if (!(local_94 != 0 || iVar5 != 0)) goto LAB_0020d0f0;
          goto LAB_0020d002;
        }
        if (puVar3 != (uchar *)0x0) {
          key = puVar3 + 1;
          *puVar3 = local_68[sVar4];
        }
        iVar5 = iVar5 + -1;
        sVar4 = sVar4 + 1;
        puVar3 = key;
      } while (iVar5 != 0);
    }
    if (local_94 == 0) {
LAB_0020d0f0:
      iVar5 = type->key_len;
LAB_0020d076:
      EVP_MD_CTX_cleanup(&EStack_80);
      OPENSSL_cleanse(local_68,0x40);
      return iVar5;
    }
    if (local_84 != sVar4) {
      do {
        if (iv != (uchar *)0x0) {
          *iv = local_68[sVar4];
          iv = iv + 1;
        }
        local_94 = local_94 + -1;
        sVar4 = sVar4 + 1;
        if (local_94 == 0) goto LAB_0020d0f0;
      } while (local_84 != sVar4);
    }
    iVar5 = 0;
LAB_0020d0fc:
    local_8c = local_8c + 1;
  } while( true );
}
