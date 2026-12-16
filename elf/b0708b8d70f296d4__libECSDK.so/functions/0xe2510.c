// 功能：通过过程链接表转发对 RAND_SSLeay 的调用。
// 名称：RAND_SSLeay
// 地址：0xe2510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_SSLeay(void)

{
  RAND_METHOD *pRVar1;

  pRVar1 = RAND_SSLeay();
  return pRVar1;
}
