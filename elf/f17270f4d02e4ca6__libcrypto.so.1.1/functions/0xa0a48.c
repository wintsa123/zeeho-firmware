// 功能：实现 CMS_sign_receipt：转换、编码或序列化数据；调用 ERR_put_error、CMS_sign、OBJ_nid2obj、CMS_set1_eContentType、CMS_add1_signer，使用字符串 "crypto/cms/cms_smime.c"，并访问全局量 LAB_000a0a9e，根据条件分支处理。
// 名称：CMS_sign_receipt
// 地址：0xa0a48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo *
CMS_sign_receipt(CMS_SignerInfo *si,X509 *signcert,EVP_PKEY *pkey,stack_st_X509 *certs,uint flags)

{
  CMS_ContentInfo *cms;
  ASN1_OBJECT *oid;
  int iVar1;
  CMS_SignerInfo *pCVar2;
  ASN1_OCTET_STRING *pAVar3;
  BIO *data;
  ASN1_OCTET_STRING **ppAVar4;
  uint flags_00;

  if (pkey == (EVP_PKEY *)0x0 || signcert == (X509 *)0x0) {
    ERR_put_error(0x2e,0xa3,0xae,"crypto/cms/cms_smime.c",0x1ec);
    return (CMS_ContentInfo *)0x0;
  }
  flags_00 = flags & 0xffffeffe | 0x40c0;
  cms = CMS_sign((X509 *)0x0,(EVP_PKEY *)0x0,certs,(BIO *)0x0,flags_00);
  if (cms != (CMS_ContentInfo *)0x0) {
    oid = OBJ_nid2obj(0xcc);
    iVar1 = CMS_set1_eContentType(cms,oid);
    if (iVar1 != 0) {
      pCVar2 = CMS_add1_signer(cms,signcert,pkey,(EVP_MD *)0x0,flags_00);
      if (pCVar2 == (CMS_SignerInfo *)0x0) {
        ERR_put_error(0x2e,0xa3,99,"crypto/cms/cms_smime.c",0x1fc);
        BIO_free((BIO *)0x0);
        goto LAB_000a0a9e;
      }
      pAVar3 = (ASN1_OCTET_STRING *)FUN_0009cd0c(si);
      if ((pAVar3 != (ASN1_OCTET_STRING *)0x0) &&
         (data = BIO_new_mem_buf(pAVar3->data,pAVar3->length), data != (BIO *)0x0)) {
        iVar1 = FUN_0009c9a0(pCVar2,si);
        if ((iVar1 != 0) && (iVar1 = CMS_final(cms,data,(BIO *)0x0,flags_00), iVar1 != 0)) {
          ppAVar4 = CMS_get0_content(cms);
          *ppAVar4 = pAVar3;
          BIO_free(data);
          return cms;
        }
        BIO_free(data);
        goto LAB_000a0a9e;
      }
    }
  }
  BIO_free((BIO *)0x0);
LAB_000a0a9e:
  CMS_ContentInfo_free(cms);
  return (CMS_ContentInfo *)0x0;
}
