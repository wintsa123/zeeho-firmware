// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：RSAPrivateKey_dup
// 地址：0x138064
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * RSAPrivateKey_dup(RSA *rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_item_dup((ASN1_ITEM *)RSAPrivateKey_it,rsa);
  return pRVar1;
}
