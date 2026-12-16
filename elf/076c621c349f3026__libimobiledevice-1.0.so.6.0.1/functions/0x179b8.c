// 功能：通过过程链接表转发对 BN_free 的调用。
// 名称：BN_free
// 地址：0x179b8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}
