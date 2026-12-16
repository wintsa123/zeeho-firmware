// 功能：通过过程链接表转发对 SSL_use_certificate 的调用。
// 名称：SSL_use_certificate
// 地址：0x193cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_use_certificate(SSL *ssl,X509 *x)

{
  int iVar1;

  iVar1 = SSL_use_certificate(ssl,x);
  return iVar1;
}
