// 功能：实现 ASN1_item_sign_ctx：转换、编码或序列化数据；调用 EVP_MD_CTX_md、EVP_PKEY_CTX_get0_pkey、ERR_put_error、EVP_MD_type、OBJ_find_sigid_by_algs，使用字符串 "a_sign.c"，并访问全局量 LAB_0020e8b8，根据条件分支处理。
// 名称：ASN1_item_sign_ctx
// 地址：0x20e730
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_sign_ctx(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,
                      ASN1_BIT_STRING *signature,void *asn,EVP_MD_CTX *ctx)

{
  EVP_MD *md;
  EVP_PKEY *pkey;
  int iVar1;
  size_t cnt;
  size_t len;
  uchar *sigret;
  ASN1_OBJECT *pAVar2;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  uchar *local_34;
  size_t local_30;
  int local_2c [2];

  local_34 = (uchar *)0x0;
  local_30 = 0;
  md = EVP_MD_CTX_md(ctx);
  pkey = EVP_PKEY_CTX_get0_pkey(ctx->pctx);
  if (md == (EVP_MD *)0x0 || pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xd,0xdc,0xd9,"a_sign.c",0xf7);
    return 0;
  }
  pEVar3 = pkey->ameth;
  if (*(code **)(pEVar3 + 0x68) == (code *)0x0) {
    if ((int)(md->flags << 0x1d) < 0) {
LAB_0020e8b8:
      iVar1 = EVP_MD_type(md);
      iVar1 = OBJ_find_sigid_by_algs(local_2c,iVar1,*(int *)pkey->ameth);
      if (iVar1 == 0) {
LAB_0020e8d0:
        ERR_put_error(0xd,0xdc,0xc6,"a_sign.c",0x114);
        return 0;
      }
      pEVar3 = pkey->ameth;
    }
    else {
LAB_0020e918:
      local_2c[0] = md->pkey_type;
    }
    if ((*(uint *)(pEVar3 + 8) & 4) == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = 5;
    }
    if (algor1 != (X509_ALGOR *)0x0) {
      pAVar2 = OBJ_nid2obj(local_2c[0]);
      X509_ALGOR_set0(algor1,pAVar2,iVar1,(void *)0x0);
    }
    if (algor2 != (X509_ALGOR *)0x0) {
      pAVar2 = OBJ_nid2obj(local_2c[0]);
      X509_ALGOR_set0(algor2,pAVar2,iVar1,(void *)0x0);
    }
LAB_0020e792:
    cnt = ASN1_item_i2d(asn,&local_34,it);
    len = EVP_PKEY_size(pkey);
    local_30 = len;
    sigret = CRYPTO_malloc(len,"a_sign.c",0x128);
    if (local_34 != (uchar *)0x0 && sigret != (uchar *)0x0) {
      iVar1 = EVP_DigestUpdate(ctx,local_34,cnt);
      if ((iVar1 != 0) && (iVar1 = EVP_DigestSignFinal(ctx,sigret,&local_30), iVar1 != 0)) {
        if (signature->data != (uchar *)0x0) {
          CRYPTO_free(signature->data);
        }
        signature->data = sigret;
        signature->length = local_30;
        signature->flags = signature->flags & 0xfffffff0U | 8;
LAB_0020e812:
        EVP_MD_CTX_cleanup(ctx);
        if (local_34 == (uchar *)0x0) {
          return local_30;
        }
        OPENSSL_cleanse(local_34,cnt);
        CRYPTO_free(local_34);
        return local_30;
      }
      local_30 = 0;
      ERR_put_error(0xd,0xdc,6,"a_sign.c",0x132);
      EVP_MD_CTX_cleanup(ctx);
      if (local_34 == (uchar *)0x0) goto LAB_0020e7f6;
      goto LAB_0020e7e8;
    }
    local_30 = 0;
    ERR_put_error(0xd,0xdc,0x41,"a_sign.c",299);
    EVP_MD_CTX_cleanup(ctx);
    if (local_34 != (uchar *)0x0) goto LAB_0020e7e8;
  }
  else {
    iVar1 = (**(code **)(pEVar3 + 0x68))(ctx,it,asn,algor1,algor2,signature);
    if (iVar1 == 1) {
      local_30 = signature->length;
      cnt = 0;
      goto LAB_0020e812;
    }
    if (0 < iVar1) {
      if (iVar1 == 2) {
        pEVar3 = pkey->ameth;
        if ((int)(md->flags << 0x1d) < 0) {
          if (pEVar3 == (EVP_PKEY_ASN1_METHOD *)0x0) goto LAB_0020e8d0;
          goto LAB_0020e8b8;
        }
        goto LAB_0020e918;
      }
      goto LAB_0020e792;
    }
    ERR_put_error(0xd,0xdc,6,"a_sign.c",0x107);
    EVP_MD_CTX_cleanup(ctx);
    if (local_34 == (uchar *)0x0) {
      return local_30;
    }
    cnt = 0;
    sigret = (uchar *)0x0;
    len = 0;
LAB_0020e7e8:
    OPENSSL_cleanse(local_34,cnt);
    CRYPTO_free(local_34);
  }
  if (sigret == (uchar *)0x0) {
    return local_30;
  }
LAB_0020e7f6:
  OPENSSL_cleanse(sigret,len);
  CRYPTO_free(sigret);
  return local_30;
}
