// 功能：通过过程链接表转发对 SSL_write 的调用。
// 名称：SSL_write
// 地址：0x16e30
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_write(SSL *ssl,void *buf,int num)

{
  int iVar1;

  iVar1 = SSL_write(ssl,buf,num);
  return iVar1;
}
