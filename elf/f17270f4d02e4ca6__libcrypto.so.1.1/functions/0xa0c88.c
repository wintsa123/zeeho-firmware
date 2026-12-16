// 功能：实现 COMP_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_free，使用字符串 "crypto/comp/comp_lib.c"，根据条件分支处理，返回处理结果。
// 名称：COMP_CTX_new
// 地址：0xa0c88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

COMP_CTX * COMP_CTX_new(COMP_METHOD *meth)

{
  COMP_CTX *ctx;
  int iVar1;
  _func_711 *p_Var2;

  ctx = (COMP_CTX *)CRYPTO_zalloc(0x18,"crypto/comp/comp_lib.c",0x16);
  if (ctx == (COMP_CTX *)0x0) {
    ERR_put_error(0x29,0x67,0x41,"crypto/comp/comp_lib.c",0x17);
  }
  else {
    p_Var2 = meth->init;
    ctx->meth = meth;
    if ((p_Var2 != (_func_711 *)0x0) && (iVar1 = (*p_Var2)(ctx), iVar1 == 0)) {
      CRYPTO_free(ctx);
      return (COMP_CTX *)0x0;
    }
  }
  return ctx;
}
