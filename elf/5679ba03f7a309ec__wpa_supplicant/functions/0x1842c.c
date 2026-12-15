// 功能：通过过程链接表转发对 SSL_get_peer_finished 的调用。
// 名称：SSL_get_peer_finished
// 地址：0x1842c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t SSL_get_peer_finished(SSL *s,void *buf,size_t count)

{
  size_t sVar1;

  sVar1 = SSL_get_peer_finished(s,buf,count);
  return sVar1;
}
