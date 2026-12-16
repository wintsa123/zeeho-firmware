// 功能：通过过程链接表转发对 X509_PUBKEY_new 的调用。
// 名称：X509_PUBKEY_new
// 地址：0xdd504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_PUBKEY * X509_PUBKEY_new(void)

{
  X509_PUBKEY *pXVar1;

  pXVar1 = X509_PUBKEY_new();
  return pXVar1;
}
