// 功能：通过过程链接表转发对 X509_STORE_CTX_set_purpose 的调用。
// 名称：X509_STORE_CTX_set_purpose
// 地址：0xdfcf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_purpose(X509_STORE_CTX *ctx,int purpose)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_set_purpose(ctx,purpose);
  return iVar1;
}
