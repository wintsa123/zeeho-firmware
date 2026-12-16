// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_DSAPrivateKey_bio
// 地址：0x1619d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * d2i_DSAPrivateKey_bio(BIO *bp,DSA **dsa)

{
  DSA *pDVar1;

  pDVar1 = ASN1_d2i_bio(DSA_new + 1,d2i_DSAPrivateKey + 1,bp,dsa);
  return pDVar1;
}
