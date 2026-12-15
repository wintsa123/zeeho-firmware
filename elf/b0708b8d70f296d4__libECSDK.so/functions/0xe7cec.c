// 功能：通过过程链接表转发对 X509_CRL_new 的调用。
// 名称：X509_CRL_new
// 地址：0xe7cec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_CRL * X509_CRL_new(void)

{
  X509_CRL *pXVar1;

  pXVar1 = X509_CRL_new();
  return pXVar1;
}
