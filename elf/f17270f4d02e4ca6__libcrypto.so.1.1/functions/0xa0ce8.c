// 功能：实现 COMP_CTX_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：COMP_CTX_free
// 地址：0xa0ce8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void COMP_CTX_free(COMP_CTX *ctx)

{
  _func_712 *p_Var1;

  if (ctx == (COMP_CTX *)0x0) {
    return;
  }
  p_Var1 = ctx->meth->finish;
  if (p_Var1 != (_func_712 *)0x0) {
    (*p_Var1)(ctx);
  }
  CRYPTO_free(ctx);
  return;
}
