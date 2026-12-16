// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_X509_CRL_bio
// 地址：0x1e7e64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_CRL_bio(BIO *bp,X509_CRL *crl)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)X509_CRL_it,bp,crl);
  return iVar1;
}
