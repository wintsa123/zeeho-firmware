// 功能：通过过程链接表转发对 EC_GFp_mont_method 的调用。
// 名称：EC_GFp_mont_method
// 地址：0xe8c84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_METHOD * EC_GFp_mont_method(void)

{
  EC_METHOD *pEVar1;

  pEVar1 = EC_GFp_mont_method();
  return pEVar1;
}
