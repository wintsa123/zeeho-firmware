// 功能：通过过程链接表转发对 SSL_CTX_set_quiet_shutdown 的调用。
// 名称：SSL_CTX_set_quiet_shutdown
// 地址：0x18b94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_quiet_shutdown(SSL_CTX *ctx,int mode)

{
  SSL_CTX_set_quiet_shutdown(ctx,mode);
  return;
}
