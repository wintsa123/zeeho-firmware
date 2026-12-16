// 功能：通过过程链接表转发对 RSA_PKCS1_SSLeay 的调用。
// 名称：RSA_PKCS1_SSLeay
// 地址：0x113fc
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;

  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}
