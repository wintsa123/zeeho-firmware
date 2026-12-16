// 功能：实现 X509_STORE_CTX_init：设置、写入或发送数据；调用 X509_VERIFY_PARAM_new、X509_VERIFY_PARAM_lookup、X509_VERIFY_PARAM_inherit、X509_PURPOSE_get_by_id、X509_PURPOSE_get0，使用字符串 "default"，并访问全局量 LAB_0015d8f4_1，根据条件分支处理。
// 名称：X509_STORE_CTX_init
// 地址：0x15fd18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_init(X509_STORE_CTX *ctx,X509_STORE *store,X509 *x509,stack_st_X509 *chain)

{
  X509_VERIFY_PARAM *pXVar1;
  int iVar2;
  X509_VERIFY_PARAM *from;
  X509_PURPOSE *xp;
  _func_1988 *p_Var3;
  _func_1987 *p_Var4;
  _func_1986 *p_Var5;
  _func_1985 *p_Var6;
  _func_2000 *p_Var7;
  _func_2002 *p_Var8;
  _func_1992 *p_Var9;
  _func_2004 *p_Var10;
  _func_1994 *p_Var11;
  _func_2006 *p_Var12;
  stack_st_X509_CRL *psVar13;

  ctx->current_method = (int)x509;
  ctx->cert = (X509 *)chain;
  ctx->untrusted = (stack_st_X509 *)0x0;
  ctx->ctx = store;
  ctx->valid = 0;
  ctx->param = (X509_VERIFY_PARAM *)0x0;
  ctx->cleanup = (_func_2008 *)0x0;
  ctx->last_untrusted = 0;
  ctx->error_depth = 0;
  ctx->tree = (X509_POLICY_TREE *)0x0;
  ctx->explicit_policy = 0;
  ctx->error = 0;
  ctx->current_cert = (X509 *)0x0;
  ctx->current_issuer = (X509 *)0x0;
  ctx->current_crl = (X509_CRL *)0x0;
  ctx->current_crl_score = 0;
  ctx->chain = (stack_st_X509 *)0x0;
  ctx->current_reasons = 0;
  (ctx->ex_data).sk = (stack_st_void *)0x0;
  (ctx->ex_data).dummy = 0;
  ctx->parent = (X509_STORE_CTX *)0x0;
  if (store == (X509_STORE *)0x0) {
    ctx->lookup_crls = (_func_2007 *)0x0;
    ctx->other_ctx = (void *)0x15def1;
    ctx->verify = (_func_1997 *)0x15d4f9;
    ctx->verify_cb = (_func_1998 *)0x15be81;
    ctx->get_issuer = (_func_1999 *)0x15d64d;
    ctx->check_issued = FUN_0015e688 + 1;
    ctx->check_revocation = (_func_2001 *)0x0;
    ctx->get_crl = FUN_0016003c + 1;
    ctx->check_crl = (_func_2003 *)&LAB_0015d8f4_1;
    ctx->cert_crl = FUN_0015d950 + 1;
    ctx->check_policy = X509_STORE_CTX_get1_certs + 1;
    ctx->lookup_certs = X509_STORE_CTX_get1_crls + 1;
    pXVar1 = X509_VERIFY_PARAM_new();
    ctx->crls = (stack_st_X509_CRL *)pXVar1;
    if (pXVar1 == (X509_VERIFY_PARAM *)0x0) goto LAB_0015fe68;
    pXVar1->inh_flags = pXVar1->inh_flags | 0x11;
LAB_0015fed6:
    from = X509_VERIFY_PARAM_lookup("default");
    iVar2 = X509_VERIFY_PARAM_inherit(pXVar1,from);
    if (iVar2 != 0) {
      if (ctx->crls[1].stack.num == 0) {
        iVar2 = X509_PURPOSE_get_by_id((int)(ctx->crls->stack).comp);
        xp = X509_PURPOSE_get0(iVar2);
        if (xp != (X509_PURPOSE *)0x0) {
          psVar13 = ctx->crls;
          iVar2 = X509_PURPOSE_get_trust(xp);
          psVar13[1].stack.num = iVar2;
        }
      }
      iVar2 = CRYPTO_new_ex_data(5,ctx,(CRYPTO_EX_DATA *)&ctx->parent);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = 0x917;
      goto LAB_0015fdd0;
    }
  }
  else {
    p_Var3 = store->check_issued;
    ctx->lookup_crls = (_func_2007 *)(store->ex_data).sk;
    if (p_Var3 == (_func_1988 *)0x0) {
      ctx->get_issuer = (_func_1999 *)&LAB_0015d64c_1;
      p_Var4 = store->get_issuer;
      if (p_Var4 != (_func_1987 *)0x0) goto LAB_0015fd6c;
LAB_0015fdf4:
      ctx->verify_cb = X509_STORE_CTX_get1_issuer + 1;
      p_Var5 = store->verify_cb;
      if (p_Var5 != (_func_1986 *)0x0) goto LAB_0015fd74;
LAB_0015fe00:
      ctx->verify = (_func_1997 *)&DAT_0015d4f9;
      p_Var6 = store->verify;
      if (p_Var6 != (_func_1985 *)0x0) goto LAB_0015fd7c;
LAB_0015fe0c:
      ctx->other_ctx = FUN_0015def0 + 1;
      p_Var7 = (_func_2000 *)store->check_revocation;
      if (p_Var7 != (_func_2000 *)0x0) goto LAB_0015fd84;
LAB_0015fe18:
      ctx->check_issued = FUN_0015e688 + 1;
      p_Var8 = (_func_2002 *)store->check_crl;
      ctx->check_revocation = (_func_2001 *)store->get_crl;
      if (p_Var8 != (_func_2002 *)0x0) goto LAB_0015fd90;
LAB_0015fe28:
      ctx->get_crl = FUN_0016003c + 1;
      p_Var9 = store->cert_crl;
      if (p_Var9 != (_func_1992 *)0x0) goto LAB_0015fd98;
LAB_0015fe34:
      ctx->check_crl = (_func_2003 *)&LAB_0015d8f4_1;
      p_Var10 = (_func_2004 *)store->lookup_certs;
      if (p_Var10 != (_func_2004 *)0x0) goto LAB_0015fda0;
LAB_0015fe40:
      ctx->cert_crl = FUN_0015d950 + 1;
      p_Var11 = store->lookup_crls;
      if (p_Var11 != (_func_1994 *)0x0) goto LAB_0015fda8;
LAB_0015fe4c:
      ctx->check_policy = X509_STORE_CTX_get1_certs + 1;
      p_Var12 = (_func_2006 *)store->cleanup;
      if (p_Var12 != (_func_2006 *)0x0) goto LAB_0015fdb0;
LAB_0015fe58:
      ctx->lookup_certs = X509_STORE_CTX_get1_crls + 1;
      pXVar1 = X509_VERIFY_PARAM_new();
      ctx->crls = (stack_st_X509_CRL *)pXVar1;
    }
    else {
      ctx->get_issuer = (_func_1999 *)p_Var3;
      p_Var4 = store->get_issuer;
      if (p_Var4 == (_func_1987 *)0x0) goto LAB_0015fdf4;
LAB_0015fd6c:
      ctx->verify_cb = (_func_1998 *)p_Var4;
      p_Var5 = store->verify_cb;
      if (p_Var5 == (_func_1986 *)0x0) goto LAB_0015fe00;
LAB_0015fd74:
      ctx->verify = (_func_1997 *)p_Var5;
      p_Var6 = store->verify;
      if (p_Var6 == (_func_1985 *)0x0) goto LAB_0015fe0c;
LAB_0015fd7c:
      ctx->other_ctx = p_Var6;
      p_Var7 = (_func_2000 *)store->check_revocation;
      if (p_Var7 == (_func_2000 *)0x0) goto LAB_0015fe18;
LAB_0015fd84:
      ctx->check_issued = p_Var7;
      p_Var8 = (_func_2002 *)store->check_crl;
      ctx->check_revocation = (_func_2001 *)store->get_crl;
      if (p_Var8 == (_func_2002 *)0x0) goto LAB_0015fe28;
LAB_0015fd90:
      ctx->get_crl = p_Var8;
      p_Var9 = store->cert_crl;
      if (p_Var9 == (_func_1992 *)0x0) goto LAB_0015fe34;
LAB_0015fd98:
      ctx->check_crl = (_func_2003 *)p_Var9;
      p_Var10 = (_func_2004 *)store->lookup_certs;
      if (p_Var10 == (_func_2004 *)0x0) goto LAB_0015fe40;
LAB_0015fda0:
      ctx->cert_crl = p_Var10;
      p_Var11 = store->lookup_crls;
      if (p_Var11 == (_func_1994 *)0x0) goto LAB_0015fe4c;
LAB_0015fda8:
      ctx->check_policy = (_func_2005 *)p_Var11;
      p_Var12 = (_func_2006 *)store->cleanup;
      if (p_Var12 == (_func_2006 *)0x0) goto LAB_0015fe58;
LAB_0015fdb0:
      ctx->lookup_certs = p_Var12;
      pXVar1 = X509_VERIFY_PARAM_new();
      ctx->crls = (stack_st_X509_CRL *)pXVar1;
    }
    if (pXVar1 == (X509_VERIFY_PARAM *)0x0) {
LAB_0015fe68:
      iVar2 = 0x8f3;
      goto LAB_0015fdd0;
    }
    iVar2 = X509_VERIFY_PARAM_inherit(pXVar1,store->param);
    if (iVar2 != 0) {
      pXVar1 = (X509_VERIFY_PARAM *)ctx->crls;
      goto LAB_0015fed6;
    }
  }
  iVar2 = 0x904;
LAB_0015fdd0:
  ERR_put_error(0xb,0x8f,0x41,"crypto/x509/x509_vfy.c",iVar2);
  X509_STORE_CTX_cleanup(ctx);
  return 0;
}
