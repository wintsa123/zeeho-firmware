// 功能：通过过程链接表转发对 SXNET_new 的调用。
// 名称：SXNET_new
// 地址：0xe257c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SXNET * SXNET_new(void)

{
  SXNET *pSVar1;

  pSVar1 = SXNET_new();
  return pSVar1;
}
