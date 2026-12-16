// 功能：通过过程链接表转发对 EVP_CIPHER_type 的调用。
// 名称：EVP_CIPHER_type
// 地址：0xe566c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_type(EVP_CIPHER *ctx)

{
  int iVar1;

  iVar1 = EVP_CIPHER_type(ctx);
  return iVar1;
}
