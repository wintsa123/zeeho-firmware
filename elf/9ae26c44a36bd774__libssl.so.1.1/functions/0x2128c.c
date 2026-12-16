// 功能：通过过程链接表转发对 BN_dup 的调用。
// 名称：BN_dup
// 地址：0x2128c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_dup(BIGNUM *a)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_dup(a);
  return pBVar1;
}
