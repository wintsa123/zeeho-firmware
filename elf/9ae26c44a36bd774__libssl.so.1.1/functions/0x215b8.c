// 功能：通过过程链接表转发对 BN_new 的调用。
// 名称：BN_new
// 地址：0x215b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  return pBVar1;
}
