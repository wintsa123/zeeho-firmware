// 功能：通过过程链接表转发对 SSL_get_certificate 的调用。
// 名称：SSL_get_certificate
// 地址：0x19158
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * SSL_get_certificate(SSL *ssl)

{
  X509 *pXVar1;

  pXVar1 = SSL_get_certificate(ssl);
  return pXVar1;
}
