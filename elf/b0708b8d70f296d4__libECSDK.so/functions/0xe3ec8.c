// 功能：通过过程链接表转发对 HMAC_CTX_cleanup 的调用。
// 名称：HMAC_CTX_cleanup
// 地址：0xe3ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_cleanup(HMAC_CTX *ctx)

{
  HMAC_CTX_cleanup(ctx);
  return;
}
