// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_RSAPublicKey_bio
// 地址：0x1618b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPublicKey_bio(BIO *bp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)RSAPublicKey_it,bp,rsa);
  return pRVar1;
}
