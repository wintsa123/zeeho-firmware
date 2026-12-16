// 功能：通过过程链接表转发对 EVP_PBE_cleanup 的调用。
// 名称：EVP_PBE_cleanup
// 地址：0xe1270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PBE_cleanup(void)

{
  EVP_PBE_cleanup();
  return;
}
