// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_ctrl 的调用。
// 名称：EVP_CIPHER_CTX_ctrl
// 地址：0x2ed9a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_CTX_ctrl(EVP_CIPHER_CTX *ctx,int type,int arg,void *ptr)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_ctrl(ctx,type,arg,ptr);
  return iVar1;
}
