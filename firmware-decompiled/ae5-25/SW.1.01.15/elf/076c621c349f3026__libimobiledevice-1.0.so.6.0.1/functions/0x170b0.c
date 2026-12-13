// 功能：通过过程链接表转发对 X509V3_set_ctx 的调用。
// 名称：X509V3_set_ctx
// 地址：0x170b0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509V3_set_ctx(X509V3_CTX *ctx,X509 *issuer,X509 *subject,X509_REQ *req,X509_CRL *crl,int flags
                   )

{
  X509V3_set_ctx(ctx,issuer,subject,req,crl,flags);
  return;
}
