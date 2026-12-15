// 功能：实现 d2i_X509_CRL_INFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_CRL_INFO
// 地址：0x162530
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_CRL_INFO * d2i_X509_CRL_INFO(X509_CRL_INFO **a,uchar **in,long len)

{
  X509_CRL_INFO *pXVar1;

  pXVar1 = (X509_CRL_INFO *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_CRL_INFO_it);
  return pXVar1;
}
