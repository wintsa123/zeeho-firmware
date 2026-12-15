// 功能：实现 CMS_decrypt：处理相关业务逻辑；调用 CMS_get0_type、OBJ_obj2nid、ERR_put_error、CMS_get0_content、CMS_dataInit，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：CMS_decrypt
// 地址：0xa06c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_decrypt(CMS_ContentInfo *cms,EVP_PKEY *pkey,X509 *cert,BIO *dcont,BIO *out,uint flags)

{
  ASN1_OBJECT *o;
  int iVar1;
  BIO *a;
  BIO *pBVar2;
  ASN1_OCTET_STRING **ppAVar3;
  int iVar4;
  bool bVar5;

  o = CMS_get0_type(cms);
  iVar1 = OBJ_obj2nid(o);
  if (iVar1 != 0x17) {
    ERR_put_error(0x2e,0x70,0x92,"crypto/cms/cms_smime.c",0x2e1);
    return 0;
  }
  if ((dcont == (BIO *)0x0) &&
     ((ppAVar3 = CMS_get0_content(cms), ppAVar3 == (ASN1_OCTET_STRING **)0x0 ||
      (*ppAVar3 == (ASN1_OCTET_STRING *)0x0)))) {
    iVar1 = 0;
    ERR_put_error(0x2e,99,0x7f,"crypto/cms/cms_smime.c",0x52);
  }
  else {
    bVar5 = (flags & 0x20000) != 0;
    if (bVar5) {
      iVar4 = 1;
      iVar1 = *(int *)(*(int *)(cms + 4) + 0xc);
    }
    else {
      iVar4 = *(int *)(*(int *)(cms + 4) + 0xc);
      iVar1 = 0;
    }
    if (bVar5) {
      *(int *)(iVar1 + 0x18) = iVar4;
    }
    else {
      *(int *)(iVar4 + 0x18) = iVar1;
    }
    if (pkey == (EVP_PKEY *)0x0 && cert == (X509 *)0x0) {
      if (out == (BIO *)0x0 && dcont == (BIO *)0x0) {
        return 1;
      }
      a = CMS_dataInit(cms,dcont);
    }
    else {
      if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = CMS_decrypt_set1_pkey(cms,pkey,cert), iVar1 == 0)) {
        return 0;
      }
      a = CMS_dataInit(cms,dcont);
    }
    if (a == (BIO *)0x0) {
      return 0;
    }
    iVar1 = FUN_0009fa74(out,a,flags);
    if (dcont == (BIO *)0x0) {
      BIO_free_all(a);
    }
    else {
      do {
        pBVar2 = BIO_pop(a);
        BIO_free(a);
        a = pBVar2;
      } while (pBVar2 != (BIO *)0x0 && dcont != pBVar2);
    }
  }
  return iVar1;
}
