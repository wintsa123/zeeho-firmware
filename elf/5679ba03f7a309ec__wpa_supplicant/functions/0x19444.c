// 功能：通过过程链接表转发对 SSL_CTX_set_cert_store 的调用。
// 名称：SSL_CTX_set_cert_store
// 地址：0x19444
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_cert_store(SSL_CTX *param_1,X509_STORE *param_2)

{
  SSL_CTX_set_cert_store(param_1,param_2);
  return;
}
