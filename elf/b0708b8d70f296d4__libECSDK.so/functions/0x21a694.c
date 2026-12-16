// 功能：实现 CMS_add1_recipient_cert：设置、写入或发送数据；调用 cms_get0_enveloped、ASN1_item_new、ERR_put_error、X509_get_pubkey、ASN1_item_free，使用字符串 "cms_env.c"，并访问全局量 LAB_0021a6fe，根据条件分支处理。
// 名称：CMS_add1_recipient_cert
// 地址：0x21a694
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_RecipientInfo * CMS_add1_recipient_cert(CMS_ContentInfo *cms,X509 *recip,uint flags)

{
  int iVar1;
  ASN1_VALUE *val;
  EVP_PKEY *pkey;
  int iVar2;
  ASN1_VALUE *pAVar3;
  EVP_PKEY_CTX *ctx;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = cms_get0_enveloped(cms);
  if (iVar1 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientInfo_it);
  if (val == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,0x65,0x41,"cms_env.c",0x116);
    return (CMS_RecipientInfo *)0x0;
  }
  pkey = X509_get_pubkey(recip);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x2e,0x65,0x71,"cms_env.c",0xf7);
    ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
    return (CMS_RecipientInfo *)0x0;
  }
  iVar2 = cms_pkey_get_ri_type();
  if (iVar2 == 0) {
    pAVar3 = ASN1_item_new((ASN1_ITEM *)CMS_KeyTransRecipientInfo_it);
    *(ASN1_VALUE **)(val + 4) = pAVar3;
    if (pAVar3 == (ASN1_VALUE *)0x0) goto LAB_0021a6fe;
    *(undefined4 *)val = 0;
    bVar5 = (flags & 0x10000) == 0;
    if (bVar5) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)pAVar3 = uVar4;
    iVar2 = cms_set1_SignerIdentifier(*(undefined4 *)(pAVar3 + 4),recip,!bVar5);
    if (iVar2 == 0) goto LAB_0021a6fe;
    CRYPTO_add_lock(&recip->references,1,3,"cms_env.c",0xd2);
    CRYPTO_add_lock(&pkey->references,1,10,"cms_env.c",0xd3);
    *(X509 **)(pAVar3 + 0x10) = recip;
    *(EVP_PKEY **)(pAVar3 + 0x14) = pkey;
    if ((flags & 0x40000) == 0) {
      iVar2 = cms_env_asn1_ctrl(val);
      goto joined_r0x0021a7f4;
    }
    ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
    *(EVP_PKEY_CTX **)(pAVar3 + 0x18) = ctx;
    if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar2 = EVP_PKEY_encrypt_init(ctx), iVar2 < 1))
    goto LAB_0021a6fe;
  }
  else {
    if (iVar2 != 1) {
      ERR_put_error(0x2e,0x65,0x7d,"cms_env.c",0x109);
      goto LAB_0021a6fe;
    }
    iVar2 = cms_RecipientInfo_kari_init(val,recip,pkey,flags);
joined_r0x0021a7f4:
    if (iVar2 == 0) goto LAB_0021a6fe;
  }
  iVar1 = sk_push(*(_STACK **)(iVar1 + 8),val);
  if (iVar1 != 0) {
    EVP_PKEY_free(pkey);
    return (CMS_RecipientInfo *)val;
  }
  ERR_put_error(0x2e,0x65,0x41,"cms_env.c",0x116);
LAB_0021a6fe:
  ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
  EVP_PKEY_free(pkey);
  return (CMS_RecipientInfo *)0x0;
}
