// 功能：通过过程链接表转发对 ASN1_INTEGER_to_BN 的调用。
// 名称：ASN1_INTEGER_to_BN
// 地址：0x147d8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * ASN1_INTEGER_to_BN(ASN1_INTEGER *ai,BIGNUM *bn)

{
  BIGNUM *pBVar1;

  pBVar1 = ASN1_INTEGER_to_BN(ai,bn);
  return pBVar1;
}
