// 功能：通过过程链接表转发对 DH_get_default_method 的调用。
// 名称：DH_get_default_method
// 地址：0xea008
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_get_default_method(void)

{
  DH_METHOD *pDVar1;

  pDVar1 = DH_get_default_method();
  return pDVar1;
}
