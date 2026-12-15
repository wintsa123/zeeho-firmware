// 功能：通过过程链接表转发对 EVP_PKEY_print_public 的调用。
// 名称：EVP_PKEY_print_public
// 地址：0xe8c08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_print_public(BIO *out,EVP_PKEY *pkey,int indent,ASN1_PCTX *pctx)

{
  int iVar1;

  iVar1 = EVP_PKEY_print_public(out,pkey,indent,pctx);
  return iVar1;
}
