// 功能：通过过程链接表转发对 X509_STORE_CTX_set_verify_cb 的调用。
// 名称：X509_STORE_CTX_set_verify_cb
// 地址：0x2fa108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_STORE_CTX_set_verify_cb(X509_STORE_CTX *ctx,verify_cb *verify_cb)

{
  X509_STORE_CTX_set_verify_cb(ctx,verify_cb);
  return;
}
