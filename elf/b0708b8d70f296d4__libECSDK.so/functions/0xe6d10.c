// 功能：通过过程链接表转发对 RSA_get_default_method 的调用。
// 名称：RSA_get_default_method
// 地址：0xe6d10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_get_default_method(void)

{
  RSA_METHOD *pRVar1;

  pRVar1 = RSA_get_default_method();
  return pRVar1;
}
