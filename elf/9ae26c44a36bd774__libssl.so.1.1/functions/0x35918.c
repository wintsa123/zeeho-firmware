// 功能：实现 SSL_set_SSL_CTX：设置、写入或发送数据；调用 FUN_0002e070、FUN_0003f3a4、FUN_0002dfc8、memcmp、SSL_CTX_up_ref，根据条件分支处理，返回处理结果。
// 名称：SSL_set_SSL_CTX
// 地址：0x35918
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_CTX * SSL_set_SSL_CTX(SSL *ssl,SSL_CTX *ctx)

{
  int iVar1;
  int iVar2;
  X509_EXTENSIONS *pXVar3;
  SSL_METHOD *pSVar4;
  GEN_SESSION_CB pGVar5;
  _func_3217 *__n;
  int iVar6;
  X509_VERIFY_PARAM *pXVar7;

  if ((SSL_CTX *)ssl[3].method == ctx) {
    return (SSL_CTX *)ssl[3].method;
  }
  if (ctx == (SSL_CTX *)0x0) {
    ctx = (SSL_CTX *)ssl[3].references;
  }
  iVar1 = FUN_0002e070(ctx->msg_callback_arg);
  if (iVar1 != 0) {
    iVar2 = FUN_0003f3a4(iVar1 + 0xf8,ssl[2].error + 0xf8);
    if (iVar2 == 0) {
      FUN_0002dfc8(iVar1);
      return (SSL_CTX *)0x0;
    }
    FUN_0002dfc8(ssl[2].error);
    __n = ssl[2].tlsext_debug_arg;
    ssl[2].error = iVar1;
    if (__n < (_func_3217 *)0x21) {
      pSVar4 = ssl[3].method;
      if (((pSVar4 != (SSL_METHOD *)0x0) && (__n == pSVar4[1].get_ssl_method)) &&
         (iVar1 = memcmp(&ssl[2].tlsext_hostname,&pSVar4[1].get_timeout,(size_t)__n), iVar1 == 0)) {
        ssl[2].tlsext_debug_arg = *(void **)(ctx->sid_ctx + 8);
        iVar1 = *(int *)(ctx->sid_ctx + 0x10);
        iVar2 = *(int *)(ctx->sid_ctx + 0x14);
        iVar6 = *(int *)(ctx->sid_ctx + 0x18);
        ssl[2].tlsext_hostname = *(char **)(ctx->sid_ctx + 0xc);
        ssl[2].servername_done = iVar1;
        ssl[2].tlsext_status_type = iVar2;
        ssl[2].tlsext_status_expected = iVar6;
        pXVar3 = (X509_EXTENSIONS *)ctx->default_verify_callback;
        pGVar5 = ctx->generate_session_id;
        pXVar7 = ctx->param;
        ssl[2].tlsext_ocsp_ids = *(stack_st_OCSP_RESPID **)(ctx->sid_ctx + 0x1c);
        ssl[2].tlsext_ocsp_exts = pXVar3;
        ssl[2].tlsext_ocsp_resp = (uchar *)pGVar5;
        ssl[2].tlsext_ocsp_resplen = (int)pXVar7;
      }
      SSL_CTX_up_ref(ctx);
      SSL_CTX_free((SSL_CTX *)ssl[3].method);
      ssl[3].method = (SSL_METHOD *)ctx;
      return ctx;
    }
  }
  return (SSL_CTX *)0x0;
}
