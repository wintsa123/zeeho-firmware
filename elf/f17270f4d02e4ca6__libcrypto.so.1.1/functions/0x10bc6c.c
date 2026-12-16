// 功能：实现 EVP_CIPHER_CTX_rand_key：处理相关业务逻辑；调用 EVP_CIPHER_CTX_ctrl、RAND_priv_bytes，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_CTX_rand_key
// 地址：0x10bc6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_rand_key(EVP_CIPHER_CTX *ctx,uchar *key)

{
  int iVar1;

  if ((int)(ctx->cipher->flags << 0x16) < 0) {
    iVar1 = EVP_CIPHER_CTX_ctrl(ctx,6,0,key);
    return iVar1;
  }
  iVar1 = RAND_priv_bytes(key,ctx->key_len);
  return (uint)(0 < iVar1);
}
