// 功能：实现 d2i_X509_VAL：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_VAL
// 地址：0x76d50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_VAL * d2i_X509_VAL(X509_VAL **a,uchar **in,long len)

{
  X509_VAL *pXVar1;

  pXVar1 = (X509_VAL *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_VAL_it);
  return pXVar1;
}
