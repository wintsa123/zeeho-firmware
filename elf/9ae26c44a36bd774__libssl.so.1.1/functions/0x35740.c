// 功能：实现 SSL_CTX_set_quiet_shutdown：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_quiet_shutdown
// 地址：0x35740
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_quiet_shutdown(SSL_CTX *ctx,int mode)

{
  ctx->tlsext_servername_callback = (_func_3239 *)mode;
  return;
}
