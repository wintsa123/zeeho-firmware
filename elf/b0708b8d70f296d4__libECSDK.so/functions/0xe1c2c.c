// 功能：通过过程链接表转发对 X509_LOOKUP_free 的调用。
// 名称：X509_LOOKUP_free
// 地址：0xe1c2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_LOOKUP_free(X509_LOOKUP *ctx)

{
  X509_LOOKUP_free(ctx);
  return;
}
