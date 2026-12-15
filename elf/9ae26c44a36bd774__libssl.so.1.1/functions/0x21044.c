// 功能：通过过程链接表转发对 BIO_s_connect 的调用。
// 名称：BIO_s_connect
// 地址：0x21044
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_s_connect(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_s_connect();
  return pBVar1;
}
