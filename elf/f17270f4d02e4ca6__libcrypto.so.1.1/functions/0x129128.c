// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00128cf8、CRYPTO_malloc、ERR_put_error、EVP_CIPHER_CTX_new、EVP_PKEY_id，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_0012925e，根据条件分支处理。
// 名称：FUN_00129128
// 地址：0x129128
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00129128(int *param_1,EVP_PKEY *param_2,int param_3,code *param_4,void *param_5)

{
  bool bVar1;
  int iVar2;
  EVP_CIPHER_CTX *ctx;
  int iVar3;
  uchar *puVar4;
  EVP_MD_CTX *ctx_00;
  EVP_MD *type;
  EVP_CIPHER *cipher;
  uchar uVar5;
  int iVar6;
  uchar *local_454;
  size_t local_450;
  uchar *local_444;
  int local_440;
  uchar auStack_43c [5];
  undefined3 local_437;
  undefined5 uStack_434;
  undefined3 uStack_42f;
  char acStack_428 [1028];

  if (param_3 == 0) {
    iVar6 = 0x18;
  }
  else {
    iVar6 = 0x28;
  }
  local_444 = (uchar *)0x0;
  iVar2 = FUN_00128cf8(0,param_2,0);
  if (iVar2 < 0) {
    return -1;
  }
  iVar6 = iVar6 + iVar2;
  if ((uchar *)*param_1 == (uchar *)0x0) {
    local_454 = CRYPTO_malloc(iVar6,"crypto/pem/pvkfmt.c",0x31c);
    local_444 = local_454;
    if (local_454 == (uchar *)0x0) {
      ERR_put_error(9,0x89,0x41,"crypto/pem/pvkfmt.c",0x31e);
      return -1;
    }
  }
  else {
    local_454 = (uchar *)0x0;
    local_444 = (uchar *)*param_1;
  }
  ctx = EVP_CIPHER_CTX_new();
  if (ctx != (EVP_CIPHER_CTX *)0x0) {
    local_444[0] = '\x1e';
    local_444[1] = 0xf1;
    local_444[2] = 0xb5;
    local_444[3] = 0xb0;
    local_444[4] = '\0';
    local_444[5] = '\0';
    local_444[6] = '\0';
    local_444[7] = '\0';
    local_444 = local_444 + 8;
    iVar3 = EVP_PKEY_id(param_2);
    if (iVar3 == 0x74) {
      *local_444 = '\x02';
    }
    else {
      *local_444 = '\x01';
    }
    local_444[1] = '\0';
    puVar4 = local_444 + 0x10;
    local_444[2] = '\0';
    local_444[3] = '\0';
    bVar1 = param_3 != 0;
    if (bVar1) {
      uVar5 = '\x10';
    }
    else {
      uVar5 = '\0';
    }
    local_444[4] = bVar1;
    local_444[8] = uVar5;
    local_444[5] = '\0';
    local_444[6] = '\0';
    local_444[7] = '\0';
    local_444[0xd] = (uchar)((uint)iVar2 >> 8);
    local_444[0xc] = (uchar)iVar2;
    local_444[9] = '\0';
    local_444[10] = '\0';
    local_444[0xb] = '\0';
    local_444[0xe] = (uchar)((uint)iVar2 >> 0x10);
    local_444[0xf] = (uchar)((uint)iVar2 >> 0x18);
    local_444 = puVar4;
    if (param_3 == 0) {
      FUN_00128cf8(&local_444,param_2,0);
LAB_0012925e:
      EVP_CIPHER_CTX_free(ctx);
      if (*param_1 == 0) {
        *param_1 = (int)local_454;
        return iVar6;
      }
      return iVar6;
    }
    iVar3 = RAND_bytes(puVar4,0x10);
    puVar4 = local_444;
    if (0 < iVar3) {
      local_444 = local_444 + 0x10;
      FUN_00128cf8(&local_444,param_2,0);
      if (param_4 == (code *)0x0) {
        local_450 = PEM_def_callback(acStack_428,0x400,1,param_5);
      }
      else {
        local_450 = (*param_4)();
      }
      if ((int)local_450 < 1) {
        ERR_put_error(9,0x89,0x68,"crypto/pem/pvkfmt.c",0x340);
      }
      else {
        ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
        if (ctx_00 != (EVP_MD_CTX *)0x0) {
          type = EVP_sha1();
          iVar3 = EVP_DigestInit_ex(ctx_00,type,(ENGINE *)0x0);
          if (((iVar3 != 0) && (iVar3 = EVP_DigestUpdate(ctx_00,puVar4,0x10), iVar3 != 0)) &&
             (iVar3 = EVP_DigestUpdate(ctx_00,acStack_428,local_450), iVar3 != 0)) {
            iVar3 = EVP_DigestFinal_ex(ctx_00,auStack_43c,(uint *)0x0);
            if (iVar3 != 0) {
              EVP_MD_CTX_free(ctx_00);
              if (param_3 == 1) {
                local_437 = 0;
                uStack_434 = 0;
                uStack_42f = 0;
              }
              local_444 = puVar4 + 0x18;
              cipher = EVP_rc4();
              iVar3 = EVP_EncryptInit_ex(ctx,cipher,(ENGINE *)0x0,auStack_43c,(uchar *)0x0);
              if (iVar3 != 0) {
                OPENSSL_cleanse(auStack_43c,0x14);
                iVar2 = EVP_DecryptUpdate(ctx,local_444,&local_440,local_444,iVar2 + -8);
                if ((iVar2 != 0) &&
                   (iVar2 = EVP_DecryptFinal_ex(ctx,local_444 + local_440,&local_440), iVar2 != 0))
                goto LAB_0012925e;
              }
              goto LAB_0012923c;
            }
          }
        }
        EVP_MD_CTX_free(ctx_00);
      }
    }
  }
LAB_0012923c:
  EVP_CIPHER_CTX_free(ctx);
  if (*param_1 == 0) {
    CRYPTO_free(local_454);
    return -1;
  }
  return -1;
}
