// 功能：通过过程链接表转发对 EVP_PKEY_CTX_get0_pkey 的调用。
// 名称：EVP_PKEY_CTX_get0_pkey
// 地址：0xddad4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKEY_CTX_get0_pkey(EVP_PKEY_CTX *ctx)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKEY_CTX_get0_pkey(ctx);
  return pEVar1;
}
