// 功能：调用 ASN1_item_d2i_fp 并返回其结果。
// 名称：d2i_RSAPrivateKey_fp
// 地址：0x1617b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPrivateKey_fp(FILE *fp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_item_d2i_fp((ASN1_ITEM *)RSAPrivateKey_it,fp,rsa);
  return pRVar1;
}
