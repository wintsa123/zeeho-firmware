// 功能：实现 ASN1_sign：转换、编码或序列化数据；调用 EVP_MD_CTX_new、ERR_put_error、ASN1_TYPE_free、ASN1_TYPE_new、ASN1_OBJECT_free，使用字符串 "crypto/asn1/a_sign.c"，并访问全局量 LAB_00068f54，根据条件分支处理。
// 名称：ASN1_sign
// 地址：0x68e3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_sign(undefined1 *i2d,X509_ALGOR *algor1,X509_ALGOR *algor2,ASN1_BIT_STRING *signature,
             char *data,EVP_PKEY *pkey,EVP_MD *type)

{
  bool bVar1;
  EVP_MD_CTX *ctx;
  ASN1_TYPE *pAVar2;
  ASN1_OBJECT *pAVar3;
  uchar *cnt;
  uchar *d;
  uchar *num;
  uchar *md;
  int iVar4;
  X509_ALGOR *pXVar5;
  int iVar6;
  uchar *local_30;
  uchar *local_2c [2];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_2c[0] = (uchar *)0x0;
  if (ctx == (EVP_MD_CTX *)0x0) {
    ERR_put_error(0xd,0x80,0x41,"crypto/asn1/a_sign.c",0x24);
    d = (uchar *)0x0;
    num = (uchar *)0x0;
    md = (uchar *)0x0;
    cnt = (uchar *)0x0;
    goto LAB_00068f54;
  }
  if (algor2 == (X509_ALGOR *)0x0) {
    if (algor1 != (X509_ALGOR *)0x0) {
      pAVar2 = algor1->parameter;
      if (type->pkey_type == 0x71) {
        ASN1_TYPE_free(pAVar2);
        algor1->parameter = (ASN1_TYPE *)0x0;
      }
      else if ((pAVar2 == (ASN1_TYPE *)0x0) || (pAVar2->type != 5)) {
        ASN1_TYPE_free(pAVar2);
        pAVar2 = ASN1_TYPE_new();
        algor1->parameter = pAVar2;
        if (pAVar2 == (ASN1_TYPE *)0x0) {
LAB_000690be:
          d = (uchar *)0x0;
          num = d;
          md = d;
          cnt = d;
          goto LAB_00068f54;
        }
        pAVar2->type = 5;
      }
      ASN1_OBJECT_free(algor1->algorithm);
      pAVar3 = OBJ_nid2obj(type->pkey_type);
      algor1->algorithm = pAVar3;
      if (pAVar3 == (ASN1_OBJECT *)0x0) {
LAB_000690aa:
        iVar6 = 0x3f;
        iVar4 = 0xa2;
      }
      else {
        if (pAVar3->length != 0) goto LAB_00068ed0;
LAB_00069006:
        iVar6 = 0x43;
        iVar4 = 0x9a;
      }
      ERR_put_error(0xd,0x80,iVar4,"crypto/asn1/a_sign.c",iVar6);
      d = (uchar *)0x0;
      num = (uchar *)0x0;
      md = (uchar *)0x0;
      cnt = (uchar *)0x0;
      goto LAB_00068f54;
    }
  }
  else if (algor1 == (X509_ALGOR *)0x0) {
    iVar4 = 1;
    do {
      do {
        iVar4 = iVar4 + 1;
      } while (iVar4 == 1);
      if (type->pkey_type == 0x71) {
        ASN1_TYPE_free(algor2->parameter);
        algor2->parameter = (ASN1_TYPE *)0x0;
      }
      else {
        pAVar2 = algor2->parameter;
        if ((pAVar2 == (ASN1_TYPE *)0x0) || (pAVar2->type != 5)) {
          ASN1_TYPE_free(pAVar2);
          pAVar2 = ASN1_TYPE_new();
          algor2->parameter = pAVar2;
          if (pAVar2 == (ASN1_TYPE *)0x0) goto LAB_000690be;
          pAVar2->type = 5;
        }
      }
      ASN1_OBJECT_free(algor2->algorithm);
      pAVar3 = OBJ_nid2obj(type->pkey_type);
      algor2->algorithm = pAVar3;
      if (pAVar3 == (ASN1_OBJECT *)0x0) goto LAB_000690aa;
      if (pAVar3->length == 0) goto LAB_00069006;
    } while (iVar4 != 2);
  }
  else {
    bVar1 = false;
    while( true ) {
      if (bVar1) {
        pXVar5 = algor2;
      }
      else {
        pXVar5 = algor1;
      }
      pAVar2 = pXVar5->parameter;
      if (type->pkey_type == 0x71) {
        ASN1_TYPE_free(pAVar2);
        pXVar5->parameter = (ASN1_TYPE *)0x0;
      }
      else if ((pAVar2 == (ASN1_TYPE *)0x0) || (pAVar2->type != 5)) {
        ASN1_TYPE_free(pAVar2);
        pAVar2 = ASN1_TYPE_new();
        pXVar5->parameter = pAVar2;
        if (pAVar2 == (ASN1_TYPE *)0x0) goto LAB_000690be;
        pAVar2->type = 5;
      }
      ASN1_OBJECT_free(pXVar5->algorithm);
      pAVar3 = OBJ_nid2obj(type->pkey_type);
      pXVar5->algorithm = pAVar3;
      if (pAVar3 == (ASN1_OBJECT *)0x0) goto LAB_000690aa;
      if (pAVar3->length == 0) goto LAB_00069006;
      if (bVar1) break;
      bVar1 = true;
    }
  }
LAB_00068ed0:
  cnt = (uchar *)(*(code *)i2d)(data,0);
  d = CRYPTO_malloc((int)cnt,"crypto/asn1/a_sign.c",0x49);
  num = (uchar *)EVP_PKEY_size(pkey);
  local_2c[0] = num;
  md = CRYPTO_malloc((int)num,"crypto/asn1/a_sign.c",0x4b);
  if (d == (uchar *)0x0 || md == (uchar *)0x0) {
    iVar4 = 0x41;
    iVar6 = 0x4e;
  }
  else {
    local_30 = d;
    (*(code *)i2d)(data,&local_30);
    iVar4 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(ctx,d,(size_t)cnt), iVar4 != 0)) &&
       (iVar4 = EVP_SignFinal(ctx,md,(uint *)local_2c,pkey), iVar4 != 0)) {
      CRYPTO_free(signature->data);
      signature->data = md;
      signature->length = (int)local_2c[0];
      signature->flags = signature->flags & 0xfffffff0U | 8;
      md = (uchar *)0x0;
      goto LAB_00068f54;
    }
    iVar6 = 0x59;
    iVar4 = 6;
  }
  local_2c[0] = (uchar *)0x0;
  ERR_put_error(0xd,0x80,iVar4,"crypto/asn1/a_sign.c",iVar6);
LAB_00068f54:
  EVP_MD_CTX_free(ctx);
  CRYPTO_clear_free(d,cnt,"crypto/asn1/a_sign.c",0x68);
  CRYPTO_clear_free(md,num,"crypto/asn1/a_sign.c",0x69);
  return (int)local_2c[0];
}
