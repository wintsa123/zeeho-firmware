// 功能：通过过程链接表转发对 HMAC_CTX_init 的调用。
// 名称：HMAC_CTX_init
// 地址：0xde834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_init(HMAC_CTX *ctx)

{
  HMAC_CTX_init(ctx);
  return;
}
