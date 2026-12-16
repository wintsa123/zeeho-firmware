// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_PrivateKey_bio
// 地址：0x161ef8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PrivateKey_bio(BIO *bp,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_PrivateKey + 1,bp,(uchar *)pkey);
  return iVar1;
}
