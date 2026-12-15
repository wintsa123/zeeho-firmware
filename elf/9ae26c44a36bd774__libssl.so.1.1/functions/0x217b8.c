// 功能：通过过程链接表转发对 X509_STORE_CTX_get0_param 的调用。
// 名称：X509_STORE_CTX_get0_param
// 地址：0x217b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_VERIFY_PARAM * X509_STORE_CTX_get0_param(X509_STORE_CTX *ctx)

{
  X509_VERIFY_PARAM *pXVar1;

  pXVar1 = X509_STORE_CTX_get0_param(ctx);
  return pXVar1;
}
