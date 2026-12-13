// 功能：通过过程链接表转发对 BIO_s_socket 的调用。
// 名称：BIO_s_socket
// 地址：0x1766c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_s_socket(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_s_socket();
  return pBVar1;
}
