// 功能：调用 ASN1_item_digest 并返回其结果。
// 名称：X509_digest
// 地址：0x1e837c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_digest(X509 *data,EVP_MD *type,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = ASN1_item_digest((ASN1_ITEM *)X509_it,type,data,md,len);
  return iVar1;
}
