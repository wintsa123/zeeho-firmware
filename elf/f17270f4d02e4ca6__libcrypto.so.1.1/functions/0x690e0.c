// 功能：实现 ASN1_item_sign_ctx：转换、编码或序列化数据；调用 EVP_MD_CTX_md、EVP_MD_CTX_pkey_ctx、EVP_PKEY_CTX_get0_pkey、ERR_put_error、EVP_MD_type，使用字符串 "crypto/asn1/a_sign.c"，并访问全局量 LAB_000691ae，根据条件分支处理。
// 名称：ASN1_item_sign_ctx
// 地址：0x690e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_item_sign_ctx(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,
                      ASN1_BIT_STRING *signature,void *asn,EVP_MD_CTX *ctx)

{
  EVP_MD *md;
  EVP_PKEY_CTX *ctx_00;
  EVP_PKEY *pkey;
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  uchar *puVar4;
  ASN1_OBJECT *pAVar5;
  int iVar6;
  code *pcVar7;
  uchar *num;
  uchar *local_34;
  uchar *local_30;
  int local_2c [2];

  num = (uchar *)0x0;
  local_34 = (uchar *)0x0;
  local_30 = (uchar *)0x0;
  md = EVP_MD_CTX_md(ctx);
  ctx_00 = (EVP_PKEY_CTX *)EVP_MD_CTX_pkey_ctx(ctx);
  pkey = EVP_PKEY_CTX_get0_pkey(ctx_00);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xd,0xdc,0xd9,"crypto/asn1/a_sign.c",0x94);
    puVar3 = (uchar *)0x0;
    num = (uchar *)0x0;
    puVar2 = (uchar *)0x0;
    goto LAB_000691ae;
  }
  if (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    iVar1 = 0x99;
    iVar6 = 0xc6;
LAB_000692a2:
    puVar3 = (uchar *)0x0;
    ERR_put_error(0xd,0xdc,iVar6,"crypto/asn1/a_sign.c",iVar1);
    num = puVar3;
    puVar2 = puVar3;
  }
  else {
    pcVar7 = *(code **)(pkey->ameth + 0x6c);
    if (pcVar7 == (code *)0x0) {
LAB_000691d2:
      if (md == (EVP_MD *)0x0) {
        iVar1 = 0xb2;
        iVar6 = 0xd9;
        goto LAB_000692a2;
      }
      iVar1 = EVP_MD_type(md);
      iVar1 = OBJ_find_sigid_by_algs(local_2c,iVar1,*(int *)pkey->ameth);
      if (iVar1 == 0) {
        iVar1 = 0xb8;
        iVar6 = 0xc6;
LAB_0006925a:
        puVar3 = (uchar *)0x0;
        ERR_put_error(0xd,0xdc,iVar6,"crypto/asn1/a_sign.c",iVar1);
        num = puVar3;
        puVar2 = puVar3;
        goto LAB_000691ae;
      }
      if ((*(uint *)(pkey->ameth + 8) & 4) == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = 5;
      }
      if (algor1 != (X509_ALGOR *)0x0) {
        pAVar5 = OBJ_nid2obj(local_2c[0]);
        X509_ALGOR_set0(algor1,pAVar5,iVar1,(void *)0x0);
      }
      if (algor2 != (X509_ALGOR *)0x0) {
        pAVar5 = OBJ_nid2obj(local_2c[0]);
        X509_ALGOR_set0(algor2,pAVar5,iVar1,(void *)0x0);
      }
    }
    else {
      iVar1 = (*pcVar7)(ctx,it,asn,algor1,algor2,signature);
      if (iVar1 == 1) {
        local_30 = (uchar *)signature->length;
        puVar2 = (uchar *)0x0;
        puVar3 = (uchar *)0x0;
        goto LAB_000691ae;
      }
      if (iVar1 < 1) {
        iVar1 = 0xa9;
        iVar6 = 6;
        goto LAB_0006925a;
      }
      if (iVar1 == 2) goto LAB_000691d2;
    }
    puVar2 = (uchar *)ASN1_item_i2d(asn,&local_34,it);
    num = (uchar *)EVP_PKEY_size(pkey);
    local_30 = num;
    puVar3 = CRYPTO_malloc((int)num,"crypto/asn1/a_sign.c",0xcb);
    if (puVar3 == (uchar *)0x0 || local_34 == (uchar *)0x0) {
      local_30 = (uchar *)0x0;
      ERR_put_error(0xd,0xdc,0x41,"crypto/asn1/a_sign.c",0xce);
    }
    else {
      puVar4 = (uchar *)EVP_DigestSign(ctx,puVar3,&local_30,local_34,puVar2);
      if (puVar4 == (uchar *)0x0) {
        local_30 = puVar4;
        ERR_put_error(0xd,0xdc,6,"crypto/asn1/a_sign.c",0xd4);
      }
      else {
        CRYPTO_free(signature->data);
        signature->data = puVar3;
        signature->length = (int)local_30;
        signature->flags = signature->flags & 0xfffffff0U | 8;
        puVar3 = (uchar *)0x0;
      }
    }
  }
LAB_000691ae:
  CRYPTO_clear_free(local_34,puVar2,"crypto/asn1/a_sign.c",0xe2);
  CRYPTO_clear_free(puVar3,num,"crypto/asn1/a_sign.c",0xe3);
  return (int)local_30;
}
