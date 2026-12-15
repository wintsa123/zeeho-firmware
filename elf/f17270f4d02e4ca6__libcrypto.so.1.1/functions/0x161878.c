// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_RSAPrivateKey_bio
// 地址：0x161878
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPrivateKey_bio(BIO *bp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)RSAPrivateKey_it,bp,rsa);
  return pRVar1;
}
