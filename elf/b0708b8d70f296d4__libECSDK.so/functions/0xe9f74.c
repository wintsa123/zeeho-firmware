// 功能：通过过程链接表转发对 ENGINE_get_default_DSA 的调用。
// 名称：ENGINE_get_default_DSA
// 地址：0xe9f74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_default_DSA(void)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_default_DSA();
  return pEVar1;
}
