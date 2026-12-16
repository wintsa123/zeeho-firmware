// 功能：通过过程链接表转发对 EVP_MD_CTX_md 的调用。
// 名称：EVP_MD_CTX_md
// 地址：0xe318c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_MD * EVP_MD_CTX_md(EVP_MD_CTX *ctx)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_MD_CTX_md(ctx);
  return pEVar1;
}
