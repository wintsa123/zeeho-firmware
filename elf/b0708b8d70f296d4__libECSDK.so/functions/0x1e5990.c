// 功能：实现 X509_STORE_CTX_get_chain：设置、写入或发送数据；返回处理结果。
// 名称：X509_STORE_CTX_get_chain
// 地址：0x1e5990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509 * X509_STORE_CTX_get_chain(X509_STORE_CTX *ctx)

{
  return ctx->chain;
}
