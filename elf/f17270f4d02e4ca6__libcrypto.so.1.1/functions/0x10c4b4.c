// 功能：实现 EVP_MD_CTX_md：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：EVP_MD_CTX_md
// 地址：0x10c4b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_MD * EVP_MD_CTX_md(EVP_MD_CTX *ctx)

{
  EVP_MD *pEVar1;

  pEVar1 = (EVP_MD *)0x0;
  if (ctx != (EVP_MD_CTX *)0x0) {
    pEVar1 = ctx->digest;
  }
  return pEVar1;
}
