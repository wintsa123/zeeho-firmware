// 功能：实现 d2i_X509_REQ_INFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_REQ_INFO
// 地址：0x1635f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_REQ_INFO * d2i_X509_REQ_INFO(X509_REQ_INFO **a,uchar **in,long len)

{
  X509_REQ_INFO *pXVar1;

  pXVar1 = (X509_REQ_INFO *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_REQ_INFO_it);
  return pXVar1;
}
