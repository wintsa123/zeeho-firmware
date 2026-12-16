// 功能：实现 EVP_CIPHER_CTX_set_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：EVP_CIPHER_CTX_set_flags
// 地址：0x10c524
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_set_flags(EVP_CIPHER_CTX *ctx,int flags)

{
  ctx->flags = ctx->flags | flags;
  return;
}
