// 功能：实现 EVP_DigestFinal：处理相关业务逻辑；调用 EVP_DigestFinal_ex、EVP_MD_CTX_reset，返回处理结果。
// 名称：EVP_DigestFinal
// 地址：0x103cac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestFinal(EVP_MD_CTX *ctx,uchar *md,uint *s)

{
  int iVar1;

  iVar1 = EVP_DigestFinal_ex(ctx,md,s);
  EVP_MD_CTX_reset(ctx);
  return iVar1;
}
