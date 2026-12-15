// 功能：实现 X509_LOOKUP_free：查询、读取或获取所需数据；调用 CRYPTO_free，根据条件分支处理。
// 名称：X509_LOOKUP_free
// 地址：0x15b5f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_LOOKUP_free(X509_LOOKUP *ctx)

{
  _func_1977 *p_Var1;

  if (ctx == (X509_LOOKUP *)0x0) {
    return;
  }
  if ((ctx->method != (X509_LOOKUP_METHOD *)0x0) &&
     (p_Var1 = ctx->method->free, p_Var1 != (_func_1977 *)0x0)) {
    (*p_Var1)(ctx);
  }
  CRYPTO_free(ctx);
  return;
}
