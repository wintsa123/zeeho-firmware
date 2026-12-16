// 功能：实现 d2i_X509_CERT_PAIR：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_CERT_PAIR
// 地址：0x1d8ea8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CERT_PAIR * d2i_X509_CERT_PAIR(X509_CERT_PAIR **a,uchar **in,long len)

{
  X509_CERT_PAIR *pXVar1;

  pXVar1 = (X509_CERT_PAIR *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_CERT_PAIR_it);
  return pXVar1;
}
