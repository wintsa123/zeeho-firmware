// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_ECPrivateKey_bio
// 地址：0x161b38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECPrivateKey_bio(BIO *bp,EC_KEY **eckey)

{
  EC_KEY *pEVar1;

  pEVar1 = ASN1_d2i_bio(EC_KEY_new + 1,d2i_ECPrivateKey + 1,bp,eckey);
  return pEVar1;
}
