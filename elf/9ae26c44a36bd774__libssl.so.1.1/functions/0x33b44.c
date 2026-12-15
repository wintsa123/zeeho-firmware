// 功能：实现 SSL_CTX_get_verify_depth：检查条件或比较数据并返回判断结果；操作全局量 LAB_00021b64，返回处理结果。
// 名称：SSL_CTX_get_verify_depth
// 地址：0x33b44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_verify_depth(SSL_CTX *ctx)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021b64)(ctx->client_cert_engine);
  return iVar1;
}
