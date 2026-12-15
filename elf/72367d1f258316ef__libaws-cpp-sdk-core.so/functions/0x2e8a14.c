// 功能：通过过程链接表转发对 X509_STORE_CTX_set_time 的调用。
// 名称：X509_STORE_CTX_set_time
// 地址：0x2e8a14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_STORE_CTX_set_time(X509_STORE_CTX *ctx,ulong flags,time_t t)

{
  X509_STORE_CTX_set_time(ctx,flags,t);
  return;
}
