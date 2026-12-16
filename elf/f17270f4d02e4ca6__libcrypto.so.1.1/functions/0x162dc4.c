// 功能：实现 d2i_X509_NAME：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_NAME
// 地址：0x162dc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME * d2i_X509_NAME(X509_NAME **a,uchar **in,long len)

{
  X509_NAME *pXVar1;

  pXVar1 = (X509_NAME *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_NAME_it);
  return pXVar1;
}
