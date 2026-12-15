// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_new、b2i_PrivateKey、EVP_CIPHER_CTX_free、PEM_def_callback、ERR_put_error，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_00129684，根据条件分支处理。
// 名称：FUN_001294bc
// 地址：0x1294bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_001294bc(uchar *param_1,size_t param_2,uint param_3,code *param_4,void *param_5)

{
  EVP_CIPHER_CTX *a;
  size_t cnt;
  uchar *ptr;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  int iVar1;
  EVP_CIPHER *pEVar2;
  undefined4 uVar3;
  EVP_PKEY *pEVar4;
  uchar *puVar5;
  uchar *local_444;
  int local_440;
  uchar auStack_43c [5];
  undefined3 local_437;
  undefined5 uStack_434;
  undefined3 uStack_42f;
  char acStack_428 [1028];

  local_444 = param_1;
  a = EVP_CIPHER_CTX_new();
  if (param_2 == 0) {
    pEVar4 = b2i_PrivateKey(&local_444,param_3);
    EVP_CIPHER_CTX_free(a);
    return pEVar4;
  }
  if (param_4 == (code *)0x0) {
    cnt = PEM_def_callback(acStack_428,0x400,0,param_5);
  }
  else {
    cnt = (*param_4)(acStack_428,0x400,0,param_5);
  }
  if ((int)cnt < 0) {
    ERR_put_error(9,0x87,0x68,"crypto/pem/pvkfmt.c",0x2b2);
    EVP_CIPHER_CTX_free(a);
    return (EVP_PKEY *)0x0;
  }
  ptr = CRYPTO_malloc(param_3 + 8,"crypto/pem/pvkfmt.c",0x2b5);
  puVar5 = local_444;
  if (ptr == (uchar *)0x0) {
    ERR_put_error(9,0x87,0x41,"crypto/pem/pvkfmt.c",0x2b7);
    EVP_CIPHER_CTX_free(a);
    return (EVP_PKEY *)0x0;
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    EVP_MD_CTX_free();
  }
  else {
    type = EVP_sha1();
    iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,puVar5,param_2), iVar1 == 0)) ||
       (iVar1 = EVP_DigestUpdate(ctx,acStack_428,cnt), iVar1 == 0)) {
      EVP_MD_CTX_free(ctx);
    }
    else {
      iVar1 = EVP_DigestFinal_ex(ctx,auStack_43c,(uint *)0x0);
      if (iVar1 == 0) {
        EVP_MD_CTX_free(ctx);
      }
      else {
        EVP_MD_CTX_free(ctx);
        local_444 = local_444 + param_2;
        uVar3 = *(undefined4 *)(local_444 + 4);
        *(undefined4 *)ptr = *(undefined4 *)local_444;
        *(undefined4 *)(ptr + 4) = uVar3;
        local_444 = local_444 + 8;
        if (param_3 < 8) {
          ERR_put_error(9,0x87,0x7d,"crypto/pem/pvkfmt.c",0x2c2);
        }
        else {
          pEVar2 = EVP_rc4();
          iVar1 = EVP_DecryptInit_ex(a,pEVar2,(ENGINE *)0x0,auStack_43c,(uchar *)0x0);
          if (iVar1 != 0) {
            puVar5 = ptr + 8;
            iVar1 = EVP_DecryptUpdate(a,puVar5,&local_440,local_444,param_3 - 8);
            if ((iVar1 != 0) &&
               (iVar1 = EVP_DecryptFinal_ex(a,puVar5 + local_440,&local_440), iVar1 != 0)) {
              if (*(int *)(ptr + 8) == 0x32415352 || *(int *)(ptr + 8) == 0x32535344) {
LAB_00129684:
                local_444 = ptr;
                pEVar4 = b2i_PrivateKey(&local_444,param_3);
                goto LAB_0012954a;
              }
              local_437 = 0;
              uStack_434 = 0;
              uStack_42f = 0;
              pEVar2 = EVP_rc4();
              iVar1 = EVP_DecryptInit_ex(a,pEVar2,(ENGINE *)0x0,auStack_43c,(uchar *)0x0);
              if (((iVar1 != 0) &&
                  (iVar1 = EVP_DecryptUpdate(a,puVar5,&local_440,local_444,param_3 - 8), iVar1 != 0)
                  ) && (iVar1 = EVP_DecryptFinal_ex(a,puVar5 + local_440,&local_440), iVar1 != 0)) {
                if (*(int *)(ptr + 8) == 0x32415352 || *(int *)(ptr + 8) == 0x32535344)
                goto LAB_00129684;
                ERR_put_error(9,0x87,0x65,"crypto/pem/pvkfmt.c",0x2d9);
              }
            }
          }
        }
      }
    }
  }
  pEVar4 = (EVP_PKEY *)0x0;
LAB_0012954a:
  EVP_CIPHER_CTX_free(a);
  OPENSSL_cleanse(auStack_43c,0x14);
  CRYPTO_free(ptr);
  return pEVar4;
}
