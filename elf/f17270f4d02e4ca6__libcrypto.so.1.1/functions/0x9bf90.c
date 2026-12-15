// 功能：实现 CMS_RecipientInfo_decrypt：处理相关业务逻辑；调用 ERR_put_error、OBJ_obj2nid、AES_set_decrypt_key、CRYPTO_malloc、AES_unwrap_key，使用字符串 "crypto/cms/cms_env.c"，并访问全局量 LAB_0009c052，根据条件分支处理。
// 名称：CMS_RecipientInfo_decrypt
// 地址：0x9bf90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_decrypt(CMS_ContentInfo *cms,CMS_RecipientInfo *ri)

{
  EVP_PKEY_CTX *pEVar1;
  int iVar2;
  uchar *puVar3;
  int iVar4;
  int iVar5;
  AES_KEY local_114;

  iVar4 = *(int *)ri;
  if (iVar4 == 2) {
    iVar4 = *(int *)(ri + 4);
    if (*(int *)(iVar4 + 0x10) == 0) {
      ERR_put_error(0x2e,0x87,0x82,"crypto/cms/cms_env.c",0x2ab);
      return 0;
    }
    iVar2 = *(int *)(*(int *)(cms + 4) + 0xc);
    iVar5 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(iVar4 + 8));
    if (iVar5 - 0x314U < 3) {
      iVar5 = iVar5 * 8 + -0x1890;
    }
    else {
      iVar5 = 0;
    }
    if (*(int *)(iVar4 + 0x14) != iVar5) {
      ERR_put_error(0x2e,0x87,0x76,"crypto/cms/cms_env.c",0x2b1);
      return 0;
    }
    if (**(int **)(iVar4 + 0xc) < 0x10) {
      ERR_put_error(0x2e,0x87,0x75,"crypto/cms/cms_env.c",0x2b9);
      puVar3 = (uchar *)0x0;
    }
    else {
      iVar5 = AES_set_decrypt_key(*(uchar **)(iVar4 + 0x10),iVar5 << 3,&local_114);
      if (iVar5 == 0) {
        puVar3 = CRYPTO_malloc(**(int **)(iVar4 + 0xc) + -8,"crypto/cms/cms_env.c",0x2c4);
        if (puVar3 == (uchar *)0x0) {
          ERR_put_error(0x2e,0x87,0x41,"crypto/cms/cms_env.c",0x2c7);
        }
        else {
          iVar4 = AES_unwrap_key(&local_114,(uchar *)0x0,puVar3,
                                 (uchar *)(*(uint **)(iVar4 + 0xc))[2],**(uint **)(iVar4 + 0xc));
          if (0 < iVar4) {
            *(uchar **)(iVar2 + 0x10) = puVar3;
            *(int *)(iVar2 + 0x14) = iVar4;
            iVar4 = 1;
            goto LAB_0009c052;
          }
          ERR_put_error(0x2e,0x87,0x9d,"crypto/cms/cms_env.c",0x2d0);
        }
      }
      else {
        puVar3 = (uchar *)0x0;
        ERR_put_error(0x2e,0x87,0x73,"crypto/cms/cms_env.c",0x2bf);
      }
    }
    iVar4 = 0;
    CRYPTO_free(puVar3);
LAB_0009c052:
    OPENSSL_cleanse(&local_114,0xf4);
    return iVar4;
  }
  if (iVar4 == 3) {
    iVar4 = FUN_0009e2f8(cms,ri,0);
    return iVar4;
  }
  if (iVar4 != 0) {
    ERR_put_error(0x2e,0x86,0x9b,"crypto/cms/cms_env.c",0x2f0);
    return 0;
  }
  iVar4 = *(int *)(ri + 4);
  puVar3 = (uchar *)0x0;
  if (*(EVP_PKEY **)(iVar4 + 0x14) == (EVP_PKEY *)0x0) {
    ERR_put_error(0x2e,0x8c,0x85,"crypto/cms/cms_env.c",0x172);
    return 0;
  }
  iVar5 = *(int *)(*(int *)(cms + 4) + 0xc);
  pEVar1 = EVP_PKEY_CTX_new(*(EVP_PKEY **)(iVar4 + 0x14),(ENGINE *)0x0);
  *(EVP_PKEY_CTX **)(iVar4 + 0x18) = pEVar1;
  if (pEVar1 == (EVP_PKEY_CTX *)0x0) {
    return 0;
  }
  iVar2 = EVP_PKEY_decrypt_init(pEVar1);
  if ((0 < iVar2) && (iVar2 = FUN_0009bafc(ri,1), iVar2 != 0)) {
    iVar2 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(iVar4 + 0x18),-1,0x200,10,0,ri);
    if (iVar2 < 1) {
      ERR_put_error(0x2e,0x8c,0x6e,"crypto/cms/cms_env.c",0x182);
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar4 + 0x18));
      *(undefined4 *)(iVar4 + 0x18) = 0;
      goto LAB_0009c09a;
    }
    iVar2 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(iVar4 + 0x18),(uchar *)0x0,local_114.rd_key,
                             (uchar *)(*(size_t **)(iVar4 + 0xc))[2],**(size_t **)(iVar4 + 0xc));
    if (0 < iVar2) {
      puVar3 = CRYPTO_malloc(local_114.rd_key[0],"crypto/cms/cms_env.c",0x18b);
      if (puVar3 == (uchar *)0x0) {
        iVar2 = 0x18e;
        iVar5 = 0x41;
      }
      else {
        iVar2 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(iVar4 + 0x18),puVar3,local_114.rd_key,
                                 (uchar *)(*(size_t **)(iVar4 + 0xc))[2],**(size_t **)(iVar4 + 0xc))
        ;
        if (0 < iVar2) {
          CRYPTO_clear_free(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                            "crypto/cms/cms_env.c",0x19b);
          pEVar1 = *(EVP_PKEY_CTX **)(iVar4 + 0x18);
          *(uchar **)(iVar5 + 0x10) = puVar3;
          *(uint *)(iVar5 + 0x14) = local_114.rd_key[0];
          EVP_PKEY_CTX_free(pEVar1);
          *(undefined4 *)(iVar4 + 0x18) = 0;
          return 1;
        }
        iVar2 = 0x195;
        iVar5 = 0x68;
      }
      ERR_put_error(0x2e,0x8c,iVar5,"crypto/cms/cms_env.c",iVar2);
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar4 + 0x18));
      *(undefined4 *)(iVar4 + 0x18) = 0;
      goto LAB_0009c09a;
    }
  }
  EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar4 + 0x18));
  *(undefined4 *)(iVar4 + 0x18) = 0;
LAB_0009c09a:
  CRYPTO_free(puVar3);
  return 0;
}
