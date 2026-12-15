// 功能：通过过程链接表转发对 BIO_f_base64 的调用。
// 名称：BIO_f_base64
// 地址：0xdde9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_f_base64(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_f_base64();
  return pBVar1;
}
