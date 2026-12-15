// 功能：实现 CMS_RecipientInfo_kari_decrypt：处理相关业务逻辑；调用 cms_env_asn1_ctrl、EVP_CIPHER_CTX_key_length、EVP_PKEY_derive、EVP_CipherInit_ex、EVP_CipherUpdate，使用字符串 "cms_kari.c"，根据条件分支处理，读写参数对象字段。
// 名称：CMS_RecipientInfo_kari_decrypt
// 地址：0x21b578
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_kari_decrypt(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uchar *out;
  EVP_CIPHER_CTX *ctx;
  uchar *in;
  int iVar3;
  uint local_70;
  int local_6c;
  uchar auStack_68 [68];

  iVar3 = **(int **)(param_3 + 4);
  in = (uchar *)(*(int **)(param_3 + 4))[2];
  iVar1 = cms_env_asn1_ctrl(param_2,1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    ctx = (EVP_CIPHER_CTX *)(iVar1 + 0x18);
    local_70 = EVP_CIPHER_CTX_key_length(ctx);
    if (local_70 < 0x41) {
      iVar2 = EVP_PKEY_derive(*(EVP_PKEY_CTX **)(iVar1 + 0x14),auStack_68,&local_70);
      if ((0 < iVar2) &&
         (iVar2 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,(uchar *)0x0,0),
         iVar2 != 0)) {
        iVar2 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_6c,in,iVar3);
        if ((iVar2 != 0) && (out = CRYPTO_malloc(local_6c,"cms_kari.c",0x105), out != (uchar *)0x0))
        {
          iVar3 = EVP_CipherUpdate(ctx,out,&local_6c,in,iVar3);
          if (iVar3 == 0) {
            OPENSSL_cleanse(auStack_68,local_70);
            CRYPTO_free(out);
            EVP_CIPHER_CTX_cleanup(ctx);
            EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar1 + 0x14));
            *(undefined4 *)(iVar1 + 0x14) = 0;
            return 0;
          }
          OPENSSL_cleanse(auStack_68,local_70);
          EVP_CIPHER_CTX_cleanup(ctx);
          EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar1 + 0x14));
          iVar3 = *(int *)(param_1 + 4);
          *(undefined4 *)(iVar1 + 0x14) = 0;
          iVar1 = *(int *)(iVar3 + 0xc);
          if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
            OPENSSL_cleanse(*(void **)(iVar1 + 0x10),*(size_t *)(iVar1 + 0x14));
            CRYPTO_free(*(void **)(iVar1 + 0x10));
          }
          *(uchar **)(iVar1 + 0x10) = out;
          *(int *)(iVar1 + 0x14) = local_6c;
          return 1;
        }
      }
      OPENSSL_cleanse(auStack_68,local_70);
      EVP_CIPHER_CTX_cleanup(ctx);
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar1 + 0x14));
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
  }
  return 0;
}
