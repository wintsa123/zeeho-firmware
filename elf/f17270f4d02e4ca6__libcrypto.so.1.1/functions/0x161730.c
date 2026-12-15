// 功能：调用 ASN1_item_d2i_fp 并返回其结果。
// 名称：d2i_X509_REQ_fp
// 地址：0x161730
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_REQ * d2i_X509_REQ_fp(FILE *fp,X509_REQ **req)

{
  X509_REQ *pXVar1;

  pXVar1 = ASN1_item_d2i_fp((ASN1_ITEM *)X509_REQ_it,fp,req);
  return pXVar1;
}
