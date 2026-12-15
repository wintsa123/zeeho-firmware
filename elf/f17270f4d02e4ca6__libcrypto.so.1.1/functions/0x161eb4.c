// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_PKCS8_PRIV_KEY_INFO_bio
// 地址：0x161eb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS8_PRIV_KEY_INFO_bio(BIO *bp,PKCS8_PRIV_KEY_INFO *p8inf)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_PKCS8_PRIV_KEY_INFO + 1,bp,(uchar *)p8inf);
  return iVar1;
}
