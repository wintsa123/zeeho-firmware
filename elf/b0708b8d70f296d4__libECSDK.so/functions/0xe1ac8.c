// 功能：通过过程链接表转发对 CMAC_CTX_free 的调用。
// 名称：CMAC_CTX_free
// 地址：0xe1ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMAC_CTX_free(CMAC_CTX *ctx)

{
  CMAC_CTX_free(ctx);
  return;
}
