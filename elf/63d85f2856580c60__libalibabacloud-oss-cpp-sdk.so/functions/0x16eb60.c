// 功能：通过过程链接表转发对 BIO_s_mem 的调用。
// 名称：BIO_s_mem
// 地址：0x16eb60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_s_mem(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_s_mem();
  return pBVar1;
}
