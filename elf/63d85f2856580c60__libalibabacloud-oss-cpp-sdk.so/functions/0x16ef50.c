// 功能：通过过程链接表转发对 EVP_DigestUpdate 的调用。
// 名称：EVP_DigestUpdate
// 地址：0x16ef50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestUpdate(EVP_MD_CTX *ctx,void *d,size_t cnt)

{
  int iVar1;

  iVar1 = EVP_DigestUpdate(ctx,d,cnt);
  return iVar1;
}
