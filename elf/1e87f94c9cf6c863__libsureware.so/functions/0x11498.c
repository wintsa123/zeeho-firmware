// 功能：通过过程链接表转发对 bn_expand2 的调用。
// 名称：bn_expand2
// 地址：0x11498
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;

  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}
