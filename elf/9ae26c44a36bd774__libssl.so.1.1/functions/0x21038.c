// 功能：通过过程链接表转发对 BN_ucmp 的调用。
// 名称：BN_ucmp
// 地址：0x21038
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_ucmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;

  iVar1 = BN_ucmp(a,b);
  return iVar1;
}
