// 功能：通过过程链接表转发对 X509_get_pubkey 的调用。
// 名称：X509_get_pubkey
// 地址：0xe5ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_get_pubkey(X509 *x)

{
  EVP_PKEY *pEVar1;

  pEVar1 = X509_get_pubkey(x);
  return pEVar1;
}
