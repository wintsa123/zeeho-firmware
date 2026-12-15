// 功能：实现 X509_STORE_CTX_init：设置、写入或发送数据；调用 X509_VERIFY_PARAM_new、ERR_put_error、X509_VERIFY_PARAM_lookup、X509_VERIFY_PARAM_inherit、CRYPTO_new_ex_data，使用字符串 "x509_vfy.c"，并访问全局量 LAB_001e5bc6，根据条件分支处理。
// 名称：X509_STORE_CTX_init
// 地址：0x1e5b64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_init(X509_STORE_CTX *ctx,X509_STORE *store,X509 *x509,stack_st_X509 *chain)

{
  X509_VERIFY_PARAM *pXVar1;
  int iVar2;
  _func_2003 *p_Var3;
  code *pcVar4;
  _func_1998 *p_Var5;
  _func_2001 *p_Var6;
  _func_2004 *p_Var7;
  _func_2008 *p_Var8;
  _func_1999 *p_Var9;
  _func_1997 *p_Var10;
  _func_2002 *p_Var11;
  _func_2006 *p_Var12;
  X509_VERIFY_PARAM *pXVar13;

  ctx->cert = x509;
  ctx->untrusted = chain;
  ctx->ctx = store;
  ctx->current_method = 0;
  ctx->crls = (stack_st_X509_CRL *)0x0;
  ctx->last_untrusted = 0;
  ctx->other_ctx = (void *)0x0;
  ctx->valid = 0;
  ctx->chain = (stack_st_X509 *)0x0;
  ctx->error = 0;
  ctx->explicit_policy = 0;
  ctx->error_depth = 0;
  ctx->current_cert = (X509 *)0x0;
  ctx->current_issuer = (X509 *)0x0;
  ctx->current_crl = (X509_CRL *)0x0;
  ctx->current_crl_score = 0;
  ctx->current_reasons = 0;
  ctx->tree = (X509_POLICY_TREE *)0x0;
  ctx->parent = (X509_STORE_CTX *)0x0;
  (ctx->ex_data).sk = (stack_st_void *)0x0;
  (ctx->ex_data).dummy = 0;
  pXVar1 = X509_VERIFY_PARAM_new();
  ctx->param = pXVar1;
  if (pXVar1 == (X509_VERIFY_PARAM *)0x0) {
    ERR_put_error(0xb,0x8f,0x41,"x509_vfy.c",0x94d);
    return 0;
  }
  if (store == (X509_STORE *)0x0) {
    pXVar1->inh_flags = pXVar1->inh_flags | 0x11;
    ctx->cleanup = (_func_2008 *)0x0;
    pXVar13 = X509_VERIFY_PARAM_lookup("default");
    iVar2 = X509_VERIFY_PARAM_inherit(pXVar1,pXVar13);
    if (iVar2 == 0) goto LAB_001e5bc6;
    ctx->check_issued = FUN_001e4098 + 1;
    ctx->get_issuer = X509_STORE_CTX_get1_issuer;
    ctx->verify_cb = (_func_1998 *)&DAT_001e3fed;
    ctx->verify = FUN_001e434c + 1;
    ctx->get_crl = (_func_2002 *)0x0;
    ctx->check_revocation = FUN_001e4a24 + 1;
    ctx->check_crl = FUN_001e5e2c + 1;
    ctx->cert_crl = (_func_2004 *)&LAB_001e4180_1;
    ctx->lookup_certs = X509_STORE_get1_certs;
    pcVar4 = X509_STORE_get1_crls;
LAB_001e5c3c:
    ctx->lookup_crls = pcVar4;
    ctx->check_policy = FUN_001e40cc + 1;
    iVar2 = CRYPTO_new_ex_data(5,ctx,&ctx->ex_data);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = 0x9a0;
  }
  else {
    iVar2 = X509_VERIFY_PARAM_inherit(pXVar1,store->param);
    p_Var8 = (_func_2008 *)store->cleanup;
    ctx->verify_cb = (_func_1998 *)store->verify_cb;
    ctx->cleanup = p_Var8;
    if (iVar2 != 0) {
      pXVar13 = ctx->param;
      pXVar1 = X509_VERIFY_PARAM_lookup("default");
      iVar2 = X509_VERIFY_PARAM_inherit(pXVar13,pXVar1);
      if (iVar2 != 0) {
        if (store->check_issued == (_func_1988 *)0x0) {
          ctx->check_issued = FUN_001e4098 + 1;
          p_Var9 = (_func_1999 *)store->get_issuer;
          if (p_Var9 == (_func_1999 *)0x0) goto LAB_001e5cf4;
LAB_001e5ca2:
          p_Var5 = (_func_1998 *)store->verify_cb;
          ctx->get_issuer = p_Var9;
          if (p_Var5 != (_func_1998 *)0x0) goto LAB_001e5caa;
LAB_001e5d00:
          p_Var10 = (_func_1997 *)store->verify;
          ctx->verify_cb = (_func_1998 *)&DAT_001e3fed;
          if (p_Var10 == (_func_1997 *)0x0) {
            ctx->verify = FUN_001e434c + 1;
            goto LAB_001e5d12;
          }
LAB_001e5cb2:
          p_Var6 = (_func_2001 *)store->check_revocation;
          ctx->verify = p_Var10;
          if (p_Var6 != (_func_2001 *)0x0) goto LAB_001e5cba;
          ctx->check_revocation = FUN_001e4a24 + 1;
LAB_001e5d1e:
          p_Var11 = (_func_2002 *)store->get_crl;
          if (p_Var11 == (_func_2002 *)0x0) goto LAB_001e5d24;
LAB_001e5cc2:
          p_Var3 = (_func_2003 *)store->check_crl;
          ctx->get_crl = p_Var11;
          if (p_Var3 != (_func_2003 *)0x0) goto LAB_001e5cca;
          ctx->check_crl = FUN_001e5e2c + 1;
LAB_001e5d32:
          p_Var7 = (_func_2004 *)store->cert_crl;
          if (p_Var7 == (_func_2004 *)0x0) {
            ctx->cert_crl = (_func_2004 *)&LAB_001e4180_1;
            goto LAB_001e5d3e;
          }
LAB_001e5cd2:
          p_Var12 = (_func_2006 *)store->lookup_certs;
          ctx->cert_crl = p_Var7;
          if (p_Var12 != (_func_2006 *)0x0) goto LAB_001e5cda;
LAB_001e5d44:
          ctx->lookup_certs = X509_STORE_get1_certs;
        }
        else {
          ctx->check_issued = (_func_2000 *)store->check_issued;
          p_Var9 = (_func_1999 *)store->get_issuer;
          if (p_Var9 != (_func_1999 *)0x0) goto LAB_001e5ca2;
LAB_001e5cf4:
          p_Var5 = (_func_1998 *)store->verify_cb;
          ctx->get_issuer = X509_STORE_CTX_get1_issuer;
          if (p_Var5 == (_func_1998 *)0x0) goto LAB_001e5d00;
LAB_001e5caa:
          p_Var10 = (_func_1997 *)store->verify;
          ctx->verify_cb = p_Var5;
          if (p_Var10 != (_func_1997 *)0x0) goto LAB_001e5cb2;
          ctx->verify = FUN_001e434c + 1;
LAB_001e5d12:
          p_Var6 = (_func_2001 *)store->check_revocation;
          if (p_Var6 == (_func_2001 *)0x0) {
            ctx->check_revocation = FUN_001e4a24 + 1;
            goto LAB_001e5d1e;
          }
LAB_001e5cba:
          p_Var11 = (_func_2002 *)store->get_crl;
          ctx->check_revocation = p_Var6;
          if (p_Var11 != (_func_2002 *)0x0) goto LAB_001e5cc2;
LAB_001e5d24:
          p_Var3 = (_func_2003 *)store->check_crl;
          ctx->get_crl = (_func_2002 *)0x0;
          if (p_Var3 == (_func_2003 *)0x0) {
            ctx->check_crl = FUN_001e5e2c + 1;
            goto LAB_001e5d32;
          }
LAB_001e5cca:
          p_Var7 = (_func_2004 *)store->cert_crl;
          ctx->check_crl = p_Var3;
          if (p_Var7 != (_func_2004 *)0x0) goto LAB_001e5cd2;
          ctx->cert_crl = (_func_2004 *)&LAB_001e4180_1;
LAB_001e5d3e:
          p_Var12 = (_func_2006 *)store->lookup_certs;
          if (p_Var12 == (_func_2006 *)0x0) goto LAB_001e5d44;
LAB_001e5cda:
          ctx->lookup_certs = p_Var12;
        }
        pcVar4 = store->lookup_crls;
        if (pcVar4 == (_func_2007 *)0x0) {
          pcVar4 = X509_STORE_get1_crls;
        }
        goto LAB_001e5c3c;
      }
    }
LAB_001e5bc6:
    iVar2 = 0x965;
  }
  ERR_put_error(0xb,0x8f,0x41,"x509_vfy.c",iVar2);
  X509_STORE_CTX_cleanup(ctx);
  return 0;
}
