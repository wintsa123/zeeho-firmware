// 功能：通过过程链接表转发对 ASN1_item_verify 的调用。
// 名称：ASN1_item_verify
// 地址：0xe2708
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_verify(ASN1_ITEM *it,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,void *data,
                    EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = ASN1_item_verify(it,algor1,signature,data,pkey);
  return iVar1;
}
