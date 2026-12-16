// 功能：调用 ASN1_item_digest 并返回其结果。
// 名称：X509_REQ_digest
// 地址：0x161c88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_digest(X509_REQ *data,EVP_MD *type,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = ASN1_item_digest((ASN1_ITEM *)X509_REQ_it,type,data,md,len);
  return iVar1;
}
