// 功能：通过过程链接表转发对 BIO_pop 的调用。
// 名称：BIO_pop
// 地址：0x215d0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO * BIO_pop(BIO *b)

{
  BIO *pBVar1;

  pBVar1 = BIO_pop(b);
  return pBVar1;
}
