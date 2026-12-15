// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_PrivateKey_bio
// 地址：0x1e8650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PrivateKey_bio(BIO *bp,EVP_PKEY **a)

{
  EVP_PKEY *pEVar1;

  pEVar1 = ASN1_d2i_bio(EVP_PKEY_new,d2i_AutoPrivateKey,bp,a);
  return pEVar1;
}
