// 功能：实现 ASN1_item_sign：转换、编码或序列化数据；调用 EVP_MD_CTX_init、EVP_DigestSignInit、EVP_MD_CTX_cleanup、ASN1_item_sign_ctx，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_sign
// 地址：0x20e974
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_sign(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,ASN1_BIT_STRING *signature,
                  void *data,EVP_PKEY *pkey,EVP_MD *type)

{
  int iVar1;
  EVP_MD_CTX EStack_38;

  EVP_MD_CTX_init(&EStack_38);
  iVar1 = EVP_DigestSignInit(&EStack_38,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey);
  if (iVar1 == 0) {
    EVP_MD_CTX_cleanup(&EStack_38);
    return 0;
  }
  iVar1 = ASN1_item_sign_ctx(it,algor1,algor2,signature,data,&EStack_38);
  return iVar1;
}
