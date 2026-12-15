// 功能：通过过程链接表转发对 ASN1_ENUMERATED_to_BN 的调用。
// 名称：ASN1_ENUMERATED_to_BN
// 地址：0xe9dd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * ASN1_ENUMERATED_to_BN(ASN1_ENUMERATED *ai,BIGNUM *bn)

{
  BIGNUM *pBVar1;

  pBVar1 = ASN1_ENUMERATED_to_BN(ai,bn);
  return pBVar1;
}
