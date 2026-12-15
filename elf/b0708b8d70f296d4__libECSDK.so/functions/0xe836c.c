// 功能：通过过程链接表转发对 ASN1_item_d2i_bio 的调用。
// 名称：ASN1_item_d2i_bio
// 地址：0xe836c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ASN1_item_d2i_bio(ASN1_ITEM *it,BIO *in,void *x)

{
  void *pvVar1;

  pvVar1 = ASN1_item_d2i_bio(it,in,x);
  return pvVar1;
}
