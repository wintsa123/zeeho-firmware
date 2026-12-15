// 功能：实现 EVP_CIPHER_CTX_cipher：处理相关业务逻辑；返回处理结果。
// 名称：EVP_CIPHER_CTX_cipher
// 地址：0x1d4210
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * EVP_CIPHER_CTX_cipher(EVP_CIPHER_CTX *ctx)

{
  return ctx->cipher;
}
