// 功能：实现 CMS_RecipientInfo_encrypt：转换、编码或序列化数据；调用 EVP_PKEY_CTX_new、EVP_PKEY_encrypt_init、FUN_0009bafc、EVP_PKEY_CTX_ctrl、ERR_put_error，使用字符串 "crypto/cms/cms_env.c"，并访问全局量 LAB_0009c3be，按多分支选择处理路径。
// 名称：CMS_RecipientInfo_encrypt
// 地址：0x9c27c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_encrypt(int param_1,undefined4 *param_2)

{
  int iVar1;
  uchar *puVar2;
  undefined4 uVar3;
  int iVar4;
  EVP_PKEY_CTX *ctx;
  int iVar5;
  AES_KEY local_11c;

  uVar3 = *param_2;
  switch(uVar3) {
  case 0:
    iVar4 = param_2[1];
    ctx = *(EVP_PKEY_CTX **)(iVar4 + 0x18);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(iVar4 + 0x14),(ENGINE *)0x0);
      if (ctx == (EVP_PKEY_CTX *)0x0) {
        return uVar3;
      }
      iVar5 = EVP_PKEY_encrypt_init(ctx);
      if (iVar5 < 1) {
        puVar2 = (uchar *)0x0;
        goto LAB_0009c3be;
      }
    }
    else {
      iVar5 = FUN_0009bafc(param_2,0);
      if (iVar5 == 0) {
        uVar3 = 0;
        puVar2 = (uchar *)0x0;
        goto LAB_0009c3be;
      }
    }
    iVar5 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,9,0,param_2);
    if (iVar5 < 1) {
      puVar2 = (uchar *)0x0;
      ERR_put_error(0x2e,0x8d,0x6e,"crypto/cms/cms_env.c",0x146);
    }
    else {
      iVar5 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,local_11c.rd_key,*(uchar **)(iVar1 + 0x10),
                               *(size_t *)(iVar1 + 0x14));
      if (iVar5 < 1) {
        puVar2 = (uchar *)0x0;
      }
      else {
        puVar2 = CRYPTO_malloc(local_11c.rd_key[0],"crypto/cms/cms_env.c",0x14d);
        if (puVar2 == (uchar *)0x0) {
          ERR_put_error(0x2e,0x8d,0x41,"crypto/cms/cms_env.c",0x150);
        }
        else {
          iVar1 = EVP_PKEY_encrypt(ctx,puVar2,local_11c.rd_key,*(uchar **)(iVar1 + 0x10),
                                   *(size_t *)(iVar1 + 0x14));
          if (0 < iVar1) {
            ASN1_STRING_set0(*(ASN1_STRING **)(iVar4 + 0xc),puVar2,local_11c.rd_key[0]);
            uVar3 = 1;
            puVar2 = (uchar *)0x0;
          }
        }
      }
    }
LAB_0009c3be:
    EVP_PKEY_CTX_free(ctx);
    *(undefined4 *)(iVar4 + 0x18) = 0;
    CRYPTO_free(puVar2);
    return uVar3;
  case 1:
    uVar3 = FUN_0009d4a4();
    return uVar3;
  case 2:
    iVar4 = param_2[1];
    if (*(uchar **)(iVar4 + 0x10) == (uchar *)0x0) {
      ERR_put_error(0x2e,0x88,0x82,"crypto/cms/cms_env.c",0x274);
      return 0;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    iVar1 = AES_set_encrypt_key(*(uchar **)(iVar4 + 0x10),*(int *)(iVar4 + 0x14) << 3,&local_11c);
    if (iVar1 == 0) {
      puVar2 = CRYPTO_malloc(*(int *)(iVar5 + 0x14) + 8,"crypto/cms/cms_env.c",0x27e);
      if (puVar2 == (uchar *)0x0) {
        ERR_put_error(0x2e,0x88,0x41,"crypto/cms/cms_env.c",0x281);
      }
      else {
        iVar1 = AES_wrap_key(&local_11c,(uchar *)0x0,puVar2,*(uchar **)(iVar5 + 0x10),
                             *(uint *)(iVar5 + 0x14));
        if (0 < iVar1) {
          uVar3 = 1;
          ASN1_STRING_set0(*(ASN1_STRING **)(iVar4 + 0xc),puVar2,iVar1);
          goto LAB_0009c31a;
        }
        ERR_put_error(0x2e,0x88,0x9f,"crypto/cms/cms_env.c",0x288);
      }
    }
    else {
      puVar2 = (uchar *)0x0;
      ERR_put_error(0x2e,0x88,0x73,"crypto/cms/cms_env.c",0x279);
    }
    uVar3 = 0;
    CRYPTO_free(puVar2);
LAB_0009c31a:
    OPENSSL_cleanse(&local_11c,0xf4);
    return uVar3;
  case 3:
    uVar3 = FUN_0009e2f8(param_1,param_2,1);
    break;
  default:
    uVar3 = 0;
    ERR_put_error(0x2e,0xa9,0x9a,"crypto/cms/cms_env.c",0x306);
  }
  return uVar3;
}
