// 功能：实现 d2i_X509_SIG：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_SIG
// 地址：0x1d7c4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_SIG * d2i_X509_SIG(X509_SIG **a,uchar **in,long len)

{
  X509_SIG *pXVar1;

  pXVar1 = (X509_SIG *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_SIG_it);
  return pXVar1;
}
