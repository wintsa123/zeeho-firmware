// 功能：通过过程链接表转发对 EVP_MD_CTX_destroy 的调用。
// 名称：EVP_MD_CTX_destroy
// 地址：0xe4cc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_destroy(EVP_MD_CTX *ctx)

{
  EVP_MD_CTX_destroy(ctx);
  return;
}
