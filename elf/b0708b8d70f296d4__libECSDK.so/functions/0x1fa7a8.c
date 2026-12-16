// 功能：实现 HMAC_CTX_cleanup：清理、释放相关资源或注销对象；调用 EVP_MD_CTX_cleanup、OPENSSL_cleanse。
// 名称：HMAC_CTX_cleanup
// 地址：0x1fa7a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_cleanup(HMAC_CTX *ctx)

{
  EVP_MD_CTX_cleanup(&ctx->i_ctx);
  EVP_MD_CTX_cleanup(&ctx->o_ctx);
  EVP_MD_CTX_cleanup(&ctx->md_ctx);
  OPENSSL_cleanse(ctx,0xd0);
  return;
}
