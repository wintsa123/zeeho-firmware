// 功能：实现 d2i_X509_EXTENSIONS：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_EXTENSIONS
// 地址：0x1627a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSIONS * d2i_X509_EXTENSIONS(X509_EXTENSIONS **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_EXTENSIONS_it);
  return (X509_EXTENSIONS *)pAVar1;
}
