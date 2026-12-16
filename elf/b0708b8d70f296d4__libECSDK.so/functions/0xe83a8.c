// 功能：通过过程链接表转发对 BIO_pop 的调用。
// 名称：BIO_pop
// 地址：0xe83a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_pop(BIO *b)

{
  BIO *pBVar1;

  pBVar1 = BIO_pop(b);
  return pBVar1;
}
