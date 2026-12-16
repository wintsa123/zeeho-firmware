// 功能：实现 X509_STORE_CTX_cleanup：清理、释放相关资源或注销对象；调用 X509_VERIFY_PARAM_free、X509_policy_tree_free、sk_pop_free、CRYPTO_free_ex_data，根据条件分支处理。
// 名称：X509_STORE_CTX_cleanup
// 地址：0x1e5ae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_cleanup(X509_STORE_CTX *ctx)

{
  if (ctx->cleanup != (_func_2008 *)0x0) {
    (*ctx->cleanup)(ctx);
    ctx->cleanup = (_func_2008 *)0x0;
  }
  if (ctx->param != (X509_VERIFY_PARAM *)0x0) {
    if (ctx->parent == (X509_STORE_CTX *)0x0) {
      X509_VERIFY_PARAM_free(ctx->param);
    }
    ctx->param = (X509_VERIFY_PARAM *)0x0;
  }
  if (ctx->tree != (X509_POLICY_TREE *)0x0) {
    X509_policy_tree_free(ctx->tree);
    ctx->tree = (X509_POLICY_TREE *)0x0;
  }
  if (&ctx->chain->stack != (_STACK *)0x0) {
    sk_pop_free(&ctx->chain->stack,X509_free);
    ctx->chain = (stack_st_X509 *)0x0;
  }
  CRYPTO_free_ex_data(5,ctx,&ctx->ex_data);
  (ctx->ex_data).sk = (stack_st_void *)0x0;
  (ctx->ex_data).dummy = 0;
  return;
}
