// 功能：通过过程链接表转发对 SSL_set_quiet_shutdown 的调用。
// 名称：SSL_set_quiet_shutdown
// 地址：0x18500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_set_quiet_shutdown(SSL *ssl,int mode)

{
  SSL_set_quiet_shutdown(ssl,mode);
  return;
}
