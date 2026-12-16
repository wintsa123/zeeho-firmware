// 功能：调用 X509_STORE_CTX_purpose_inherit 并返回其结果。
// 名称：X509_STORE_CTX_set_trust
// 地址：0x15fc44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_trust(X509_STORE_CTX *ctx,int trust)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_purpose_inherit(ctx,0,0,trust);
  return iVar1;
}
