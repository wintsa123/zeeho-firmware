// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_X509_REQ_bio
// 地址：0x161770
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_REQ * d2i_X509_REQ_bio(BIO *bp,X509_REQ **req)

{
  X509_REQ *pXVar1;

  pXVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)X509_REQ_it,bp,req);
  return pXVar1;
}
