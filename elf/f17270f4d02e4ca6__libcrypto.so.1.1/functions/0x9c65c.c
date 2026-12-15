// 功能：实现 CMS_add1_recipient_cert：设置、写入或发送数据；调用 FUN_0009bac8、ASN1_item_new、X509_get0_pubkey、ERR_put_error、FUN_0009c630，使用字符串 "crypto/cms/cms_env.c"，并访问全局量 LAB_0009c6b0，根据条件分支处理。
// 名称：CMS_add1_recipient_cert
// 地址：0x9c65c
// 组件：libcrypto.so.1.1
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

  iVar1 = FUN_0009bac8(cms);
  if (iVar1 == 0) {
    val = (ASN1_VALUE *)0x0;
    goto LAB_0009c6b0;
  }
  val = ASN1_item_new((ASN1_ITEM *)&DAT_001c727c);
  if (val != (ASN1_VALUE *)0x0) {
    pkey = (EVP_PKEY *)X509_get0_pubkey(recip);
    if (pkey == (EVP_PKEY *)0x0) {
      ERR_put_error(0x2e,0x65,0x71,"crypto/cms/cms_env.c",0xc3);
      goto LAB_0009c6b0;
    }
    iVar2 = FUN_0009c630();
    if (iVar2 == 0) {
      pAVar3 = ASN1_item_new((ASN1_ITEM *)&DAT_001c7414);
      *(ASN1_VALUE **)(val + 4) = pAVar3;
      if (pAVar3 == (ASN1_VALUE *)0x0) goto LAB_0009c6b0;
      *(undefined4 *)val = 0;
      bVar5 = (flags & 0x10000) == 0;
      if (bVar5) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      *(undefined4 *)pAVar3 = uVar4;
      iVar2 = FUN_0009e7f4(*(undefined4 *)(pAVar3 + 4),recip,!bVar5);
      if (iVar2 == 0) goto LAB_0009c6b0;
      X509_up_ref(recip);
      EVP_PKEY_up_ref(pkey);
      *(X509 **)(pAVar3 + 0x10) = recip;
      *(EVP_PKEY **)(pAVar3 + 0x14) = pkey;
      if ((flags & 0x40000) == 0) {
        iVar2 = FUN_0009bafc(val);
        goto joined_r0x0009c778;
      }
      ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
      *(EVP_PKEY_CTX **)(pAVar3 + 0x18) = ctx;
      if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar2 = EVP_PKEY_encrypt_init(ctx), iVar2 < 1))
      goto LAB_0009c6b0;
    }
    else {
      if (iVar2 != 1) {
        ERR_put_error(0x2e,0x65,0x7d,"crypto/cms/cms_env.c",0xd4);
        goto LAB_0009c6b0;
      }
      iVar2 = FUN_0009d380(val,recip,pkey,flags);
joined_r0x0009c778:
      if (iVar2 == 0) goto LAB_0009c6b0;
    }
    iVar1 = OPENSSL_sk_push(*(undefined4 *)(iVar1 + 8),val);
    if (iVar1 != 0) {
      return (CMS_RecipientInfo *)val;
    }
  }
  ERR_put_error(0x2e,0x65,0x41,"crypto/cms/cms_env.c",0xe0);
LAB_0009c6b0:
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_001c727c);
  return (CMS_RecipientInfo *)0x0;
}
