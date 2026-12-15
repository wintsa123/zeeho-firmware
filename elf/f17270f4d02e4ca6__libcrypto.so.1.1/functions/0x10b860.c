// 功能：实现 EVP_CIPHER_CTX_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/evp/evp_enc.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_CTX_ctrl
// 地址：0x10b860
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_ctrl(EVP_CIPHER_CTX *ctx,int type,int arg,void *ptr)

{
  int iVar1;
  _func_1236 *p_Var2;

  if (ctx->cipher == (EVP_CIPHER *)0x0) {
    ERR_put_error(6,0x7c,0x83,"crypto/evp/evp_enc.c",0x247);
    iVar1 = 0;
  }
  else {
    p_Var2 = ctx->cipher->ctrl;
    if (p_Var2 == (_func_1236 *)0x0) {
      ERR_put_error(6,0x7c,0x84,"crypto/evp/evp_enc.c",0x24c);
      iVar1 = 0;
    }
    else {
      iVar1 = (*p_Var2)(ctx,type,arg,ptr);
      if (iVar1 == -1) {
        ERR_put_error(6,0x7c,0x85,"crypto/evp/evp_enc.c",0x252);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
