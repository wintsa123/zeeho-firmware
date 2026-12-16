// 功能：实现 X509_STORE_CTX_get1_chain：设置、写入或发送数据；调用 sk_dup、sk_num、sk_value、CRYPTO_add_lock，使用字符串 "x509_cmp.c"，根据条件分支处理，包含循环遍历。
// 名称：X509_STORE_CTX_get1_chain
// 地址：0x1e5994
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509 * X509_STORE_CTX_get1_chain(X509_STORE_CTX *ctx)

{
  _STACK *p_Var1;
  void *pvVar2;
  int iVar3;
  int iVar4;

  if (&ctx->chain->stack == (_STACK *)0x0) {
    return (stack_st_X509 *)0x0;
  }
  p_Var1 = sk_dup(&ctx->chain->stack);
  if (p_Var1 != (_STACK *)0x0) {
    iVar4 = 0;
    while( true ) {
      iVar3 = sk_num(p_Var1);
      if (iVar3 <= iVar4) break;
      pvVar2 = sk_value(p_Var1,iVar4);
      CRYPTO_add_lock((int *)((int)pvVar2 + 0x10),1,3,"x509_cmp.c",0x1f1);
      iVar4 = iVar4 + 1;
    }
  }
  return (stack_st_X509 *)p_Var1;
}
