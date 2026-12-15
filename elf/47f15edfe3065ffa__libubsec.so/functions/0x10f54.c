// 功能：通过过程链接表转发对 BN_clear_free 的调用。
// 名称：BN_clear_free
// 地址：0x10f54
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_clear_free(BIGNUM *a)

{
  BN_clear_free(a);
  return;
}
