// 功能：通过过程链接表转发对 ECDSA_OpenSSL 的调用。
// 名称：ECDSA_OpenSSL
// 地址：0xde66c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_METHOD * ECDSA_OpenSSL(void)

{
  ECDSA_METHOD *pEVar1;

  pEVar1 = ECDSA_OpenSSL();
  return pEVar1;
}
