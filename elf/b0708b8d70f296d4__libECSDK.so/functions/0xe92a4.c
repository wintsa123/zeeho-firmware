// 功能：通过过程链接表转发对 ASN1_item_sign_ctx 的调用。
// 名称：ASN1_item_sign_ctx
// 地址：0xe92a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_sign_ctx(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,
                      ASN1_BIT_STRING *signature,void *asn,EVP_MD_CTX *ctx)

{
  int iVar1;

  iVar1 = ASN1_item_sign_ctx(it,algor1,algor2,signature,asn,ctx);
  return iVar1;
}
