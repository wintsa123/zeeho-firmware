// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_CINF_free
// 地址：0x1d8a2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_CINF_free(X509_CINF *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_CINF_it);
  return;
}
