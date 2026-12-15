// 功能：实现 EVP_DecodeInit：解析输入并执行相应处理流程；对传入参数执行基本运算并返回结果。
// 名称：EVP_DecodeInit
// 地址：0x10ad88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_DecodeInit(EVP_ENCODE_CTX *ctx)

{
  ctx->line_num = 0;
  ctx->expect_nl = 0;
  ctx->num = 0;
  ctx->length = 0;
  return;
}
