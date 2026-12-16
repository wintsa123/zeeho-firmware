// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_RSAPrivateKey_bio
// 地址：0x1e804c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPrivateKey_bio(BIO *bp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)RSAPrivateKey_it,bp,rsa);
  return pRVar1;
}
