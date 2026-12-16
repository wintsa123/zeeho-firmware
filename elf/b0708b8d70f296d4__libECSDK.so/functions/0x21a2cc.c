// 功能：实现 CMS_RecipientInfo_encrypt：转换、编码或序列化数据；调用 EVP_PKEY_CTX_new、EVP_PKEY_encrypt_init、EVP_PKEY_CTX_free、cms_env_asn1_ctrl、EVP_PKEY_CTX_ctrl，使用字符串 "cms_env.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：CMS_RecipientInfo_encrypt
// 地址：0x21a2cc
// 组件：libECSDK.so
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
        EVP_PKEY_CTX_free(ctx);
        *(undefined4 *)(iVar4 + 0x18) = 0;
        return uVar3;
      }
    }
    else {
      iVar5 = cms_env_asn1_ctrl(param_2,0);
      if (iVar5 == 0) {
        EVP_PKEY_CTX_free(ctx);
        *(undefined4 *)(iVar4 + 0x18) = 0;
        return 0;
      }
    }
    iVar5 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,9,0,param_2);
    if (iVar5 < 1) {
      ERR_put_error(0x2e,0x8d,0x6e,"cms_env.c",0x17e);
      EVP_PKEY_CTX_free(ctx);
      *(undefined4 *)(iVar4 + 0x18) = 0;
    }
    else {
      iVar5 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,local_11c.rd_key,*(uchar **)(iVar1 + 0x10),
                               *(size_t *)(iVar1 + 0x14));
      if (iVar5 < 1) {
        EVP_PKEY_CTX_free(ctx);
        *(undefined4 *)(iVar4 + 0x18) = 0;
      }
      else {
        puVar2 = CRYPTO_malloc(local_11c.rd_key[0],"cms_env.c",0x185);
        if (puVar2 == (uchar *)0x0) {
          ERR_put_error(0x2e,0x8d,0x41,"cms_env.c",0x188);
          EVP_PKEY_CTX_free(ctx);
          *(undefined4 *)(iVar4 + 0x18) = 0;
        }
        else {
          iVar1 = EVP_PKEY_encrypt(ctx,puVar2,local_11c.rd_key,*(uchar **)(iVar1 + 0x10),
                                   *(size_t *)(iVar1 + 0x14));
          if (iVar1 < 1) {
            EVP_PKEY_CTX_free(ctx);
            *(undefined4 *)(iVar4 + 0x18) = 0;
            CRYPTO_free(puVar2);
          }
          else {
            uVar3 = 1;
            ASN1_STRING_set0(*(ASN1_STRING **)(iVar4 + 0xc),puVar2,local_11c.rd_key[0]);
            EVP_PKEY_CTX_free(ctx);
            *(undefined4 *)(iVar4 + 0x18) = 0;
          }
        }
      }
    }
    break;
  case 1:
    uVar3 = cms_RecipientInfo_kari_encrypt();
    return uVar3;
  case 2:
    iVar4 = param_2[1];
    if (*(uchar **)(iVar4 + 0x10) != (uchar *)0x0) {
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 0xc);
      iVar1 = AES_set_encrypt_key(*(uchar **)(iVar4 + 0x10),*(int *)(iVar4 + 0x14) << 3,&local_11c);
      if (iVar1 == 0) {
        puVar2 = CRYPTO_malloc(*(int *)(iVar5 + 0x14) + 8,"cms_env.c",0x2d0);
        uVar3 = 0;
        if (puVar2 == (uchar *)0x0) {
          ERR_put_error(0x2e,0x88,0x41,"cms_env.c",0x2d3);
        }
        else {
          iVar1 = AES_wrap_key(&local_11c,(uchar *)0x0,puVar2,*(uchar **)(iVar5 + 0x10),
                               *(uint *)(iVar5 + 0x14));
          if (iVar1 < 1) {
            ERR_put_error(0x2e,0x88,0x9f,"cms_env.c",0x2da);
            CRYPTO_free(puVar2);
          }
          else {
            uVar3 = 1;
            ASN1_STRING_set0(*(ASN1_STRING **)(iVar4 + 0xc),puVar2,iVar1);
          }
        }
      }
      else {
        uVar3 = 0;
        ERR_put_error(0x2e,0x88,0x73,"cms_env.c",0x2cc);
      }
      OPENSSL_cleanse(&local_11c,0xf4);
      return uVar3;
    }
    ERR_put_error(0x2e,0x88,0x82,"cms_env.c",0x2c6);
    uVar3 = 0;
    break;
  case 3:
    uVar3 = cms_RecipientInfo_pwri_crypt(param_1,param_2,1);
    break;
  default:
    ERR_put_error(0x2e,0xa9,0x9a,"cms_env.c",0x35b);
    return 0;
  }
  return uVar3;
}
