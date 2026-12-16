// 功能：实现 CMS_add0_recipient_password：设置、写入或发送数据；调用 FUN_0009bac8、ERR_put_error、X509_ALGOR_new、EVP_CIPHER_CTX_free、EVP_CIPHER_CTX_new，使用字符串 "crypto/cms/cms_pwri.c"，并访问全局量 LAB_0009e24a，根据条件分支处理。
// 名称：CMS_add0_recipient_password
// 地址：0x9e088
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_RecipientInfo *
CMS_add0_recipient_password
          (CMS_ContentInfo *cms,int iter,int wrap_nid,int pbe_nid,uchar *pass,ssize_t passlen,
          EVP_CIPHER *kekciph)

{
  int iVar1;
  X509_ALGOR *a;
  EVP_CIPHER_CTX *ctx;
  int iVar2;
  ASN1_TYPE *pAVar3;
  EVP_CIPHER *ctx_00;
  ASN1_OBJECT *pAVar4;
  ASN1_VALUE *ri;
  ASN1_VALUE *pAVar5;
  X509_ALGOR *pXVar6;
  ASN1_STRING *pAVar7;
  undefined4 uVar8;
  int iVar9;
  uchar auStack_38 [20];

  iVar1 = FUN_0009bac8(cms);
  if (iVar1 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  if (wrap_nid < 1) {
    if ((kekciph == (EVP_CIPHER *)0x0) &&
       (kekciph = *(EVP_CIPHER **)(*(int *)(iVar1 + 0xc) + 0xc), kekciph == (EVP_CIPHER *)0x0))
    goto LAB_0009e24a;
  }
  else {
    if ((kekciph == (EVP_CIPHER *)0x0) &&
       (kekciph = *(EVP_CIPHER **)(*(int *)(iVar1 + 0xc) + 0xc), kekciph == (EVP_CIPHER *)0x0)) {
LAB_0009e24a:
      ERR_put_error(0x2e,0xa5,0x7e,"crypto/cms/cms_pwri.c",0x44);
      return (CMS_RecipientInfo *)0x0;
    }
    if (wrap_nid != 0x37d) {
      ERR_put_error(0x2e,0xa5,0xb3,"crypto/cms/cms_pwri.c",0x48);
      return (CMS_RecipientInfo *)0x0;
    }
  }
  a = X509_ALGOR_new();
  if (a == (X509_ALGOR *)0x0) {
LAB_0009e2a0:
    ERR_put_error(0x2e,0xa5,0x41,"crypto/cms/cms_pwri.c",0xa1);
    EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)0x0);
    goto LAB_0009e278;
  }
  ctx = EVP_CIPHER_CTX_new();
  iVar2 = EVP_EncryptInit_ex(ctx,kekciph,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
  if (iVar2 < 1) {
    iVar2 = 0x55;
    iVar1 = 6;
LAB_0009e26a:
    ERR_put_error(0x2e,0xa5,iVar1,"crypto/cms/cms_pwri.c",iVar2);
  }
  else {
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
    if (iVar2 < 1) {
LAB_0009e150:
      ctx_00 = EVP_CIPHER_CTX_cipher(ctx);
      iVar2 = EVP_CIPHER_type(ctx_00);
      pAVar4 = OBJ_nid2obj(iVar2);
      a->algorithm = pAVar4;
      EVP_CIPHER_CTX_free(ctx);
      ri = ASN1_item_new((ASN1_ITEM *)&DAT_001c727c);
      if (ri == (ASN1_VALUE *)0x0) goto LAB_0009e2a0;
      pAVar5 = ASN1_item_new((ASN1_ITEM *)&DAT_001c72cc);
      *(ASN1_VALUE **)(ri + 4) = pAVar5;
      if (pAVar5 == (ASN1_VALUE *)0x0) {
LAB_0009e21e:
        ERR_put_error(0x2e,0xa5,0x41,"crypto/cms/cms_pwri.c",0xa1);
      }
      else {
        pXVar6 = *(X509_ALGOR **)(pAVar5 + 8);
        *(undefined4 *)ri = 3;
        X509_ALGOR_free(pXVar6);
        pXVar6 = X509_ALGOR_new();
        *(X509_ALGOR **)(pAVar5 + 8) = pXVar6;
        if (pXVar6 == (X509_ALGOR *)0x0) goto LAB_0009e21e;
        pAVar4 = OBJ_nid2obj(0x37d);
        pXVar6->algorithm = pAVar4;
        iVar9 = *(int *)(pAVar5 + 8);
        pAVar3 = ASN1_TYPE_new();
        iVar2 = *(int *)(pAVar5 + 8);
        *(ASN1_TYPE **)(iVar9 + 4) = pAVar3;
        if ((*(int *)(iVar2 + 4) == 0) ||
           (pAVar7 = ASN1_item_pack(a,(ASN1_ITEM *)X509_ALGOR_it,
                                    (ASN1_OCTET_STRING **)(*(int *)(iVar2 + 4) + 4)),
           pAVar7 == (ASN1_STRING *)0x0)) goto LAB_0009e21e;
        **(undefined4 **)(*(int *)(pAVar5 + 8) + 4) = 0x10;
        X509_ALGOR_free(a);
        pXVar6 = PKCS5_pbkdf2_set(iter,(uchar *)0x0,0,-1,-1);
        *(X509_ALGOR **)(pAVar5 + 4) = pXVar6;
        a = (X509_ALGOR *)0x0;
        if (pXVar6 != (X509_ALGOR *)0x0) {
          CMS_RecipientInfo_set0_password((CMS_RecipientInfo *)ri,pass,passlen);
          uVar8 = *(undefined4 *)(iVar1 + 8);
          *(undefined4 *)pAVar5 = 0;
          iVar1 = OPENSSL_sk_push(uVar8,ri);
          if (iVar1 != 0) {
            return (CMS_RecipientInfo *)ri;
          }
          a = (X509_ALGOR *)0x0;
          goto LAB_0009e21e;
        }
      }
      EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)0x0);
      ASN1_item_free(ri,(ASN1_ITEM *)&DAT_001c727c);
      goto LAB_0009e278;
    }
    iVar2 = RAND_bytes(auStack_38,iVar2);
    if (0 < iVar2) {
      iVar2 = EVP_EncryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,auStack_38);
      if (iVar2 < 1) {
        iVar2 = 0x5f;
        iVar1 = 6;
      }
      else {
        pAVar3 = ASN1_TYPE_new();
        a->parameter = pAVar3;
        if (pAVar3 == (ASN1_TYPE *)0x0) {
          iVar2 = 100;
          iVar1 = 0x41;
        }
        else {
          iVar2 = EVP_CIPHER_param_to_asn1(ctx,pAVar3);
          if (0 < iVar2) goto LAB_0009e150;
          iVar2 = 0x68;
          iVar1 = 0x66;
        }
      }
      goto LAB_0009e26a;
    }
  }
  EVP_CIPHER_CTX_free(ctx);
LAB_0009e278:
  X509_ALGOR_free(a);
  return (CMS_RecipientInfo *)0x0;
}
