// 功能：通过过程链接表转发对 BIO_push 的调用。
// 名称：BIO_push
// 地址：0xe36ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_push(BIO *b,BIO *append)

{
  BIO *pBVar1;

  pBVar1 = BIO_push(b,append);
  return pBVar1;
}
