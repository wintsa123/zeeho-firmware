// 功能：通过过程链接表转发对 BIO_new 的调用。
// 名称：BIO_new
// 地址：0x15cd3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO * BIO_new(BIO_METHOD *type)

{
  BIO *pBVar1;

  pBVar1 = BIO_new(type);
  return pBVar1;
}
