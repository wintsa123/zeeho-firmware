// 功能：通过过程链接表转发对 BIO_f_buffer 的调用。
// 名称：BIO_f_buffer
// 地址：0x21ab8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_f_buffer(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_f_buffer();
  return pBVar1;
}
