// 功能：通过过程链接表转发对 BIO_next 的调用。
// 名称：BIO_next
// 地址：0xe751c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_next(BIO *b)

{
  BIO *pBVar1;

  pBVar1 = BIO_next(b);
  return pBVar1;
}
