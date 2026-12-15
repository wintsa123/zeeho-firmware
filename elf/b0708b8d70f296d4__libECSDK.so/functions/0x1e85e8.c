// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_PKCS8_PRIV_KEY_INFO_bio
// 地址：0x1e85e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8_PRIV_KEY_INFO_bio(BIO *bp,PKCS8_PRIV_KEY_INFO *p8inf)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_PKCS8_PRIV_KEY_INFO,bp,(uchar *)p8inf);
  return iVar1;
}
