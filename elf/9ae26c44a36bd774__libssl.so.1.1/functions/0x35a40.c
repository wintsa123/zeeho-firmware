// 功能：调用 X509_STORE_load_locations 并返回其结果。
// 名称：SSL_CTX_load_verify_locations
// 地址：0x35a40
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_load_verify_locations(SSL_CTX *ctx,char *CAfile,char *CApath)

{
  int iVar1;

  iVar1 = X509_STORE_load_locations((X509_STORE *)ctx->sessions,CAfile,CApath);
  return iVar1;
}
