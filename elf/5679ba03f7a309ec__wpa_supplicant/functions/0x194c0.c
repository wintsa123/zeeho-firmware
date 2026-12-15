// 功能：通过过程链接表转发对 SSL_read 的调用。
// 名称：SSL_read
// 地址：0x194c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_read(SSL *ssl,void *buf,int num)

{
  int iVar1;

  iVar1 = SSL_read(ssl,buf,num);
  return iVar1;
}
