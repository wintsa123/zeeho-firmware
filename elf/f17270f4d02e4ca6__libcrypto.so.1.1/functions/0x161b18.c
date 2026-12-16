// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_EC_PUBKEY_bio
// 地址：0x161b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_EC_PUBKEY_bio(BIO *bp,EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_EC_PUBKEY + 1,bp,(uchar *)eckey);
  return iVar1;
}
