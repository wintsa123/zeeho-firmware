// 功能：通过过程链接表转发对 CMAC_CTX_cleanup 的调用。
// 名称：CMAC_CTX_cleanup
// 地址：0xdec2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMAC_CTX_cleanup(CMAC_CTX *ctx)

{
  CMAC_CTX_cleanup(ctx);
  return;
}
