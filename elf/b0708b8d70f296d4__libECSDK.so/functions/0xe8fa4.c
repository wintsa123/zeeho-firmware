// 功能：通过过程链接表转发对 CMAC_CTX_new 的调用。
// 名称：CMAC_CTX_new
// 地址：0xe8fa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMAC_CTX * CMAC_CTX_new(void)

{
  CMAC_CTX *pCVar1;

  pCVar1 = CMAC_CTX_new();
  return pCVar1;
}
