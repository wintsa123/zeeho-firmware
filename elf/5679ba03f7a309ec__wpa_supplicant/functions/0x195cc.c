// 功能：通过过程链接表转发对 X509_STORE_CTX_get_current_cert 的调用。
// 名称：X509_STORE_CTX_get_current_cert
// 地址：0x195cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * X509_STORE_CTX_get_current_cert(X509_STORE_CTX *ctx)

{
  X509 *pXVar1;

  pXVar1 = X509_STORE_CTX_get_current_cert(ctx);
  return pXVar1;
}
