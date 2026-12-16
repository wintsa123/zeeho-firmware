// 功能：通过过程链接表转发对 BIO_next 的调用。
// 名称：BIO_next
// 地址：0x20d48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO * BIO_next(BIO *b)

{
  BIO *pBVar1;

  pBVar1 = BIO_next(b);
  return pBVar1;
}
