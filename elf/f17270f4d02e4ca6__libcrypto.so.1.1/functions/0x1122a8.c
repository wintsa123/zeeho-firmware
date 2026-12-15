// 功能：实现 HMAC_CTX_set_flags：设置、写入或发送数据；调用 EVP_MD_CTX_set_flags。
// 名称：HMAC_CTX_set_flags
// 地址：0x1122a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void HMAC_CTX_set_flags(HMAC_CTX *ctx,ulong flags)

{
  EVP_MD_CTX_set_flags((EVP_MD_CTX *)(ctx->md_ctx).engine,flags);
  EVP_MD_CTX_set_flags((EVP_MD_CTX *)(ctx->md_ctx).flags,flags);
  EVP_MD_CTX_set_flags((EVP_MD_CTX *)(ctx->md_ctx).digest,flags);
  return;
}
