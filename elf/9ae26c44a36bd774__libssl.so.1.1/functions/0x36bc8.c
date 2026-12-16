// 功能：实现 SSL_dup：处理相关业务逻辑；调用 SSL_in_init、SSL_in_before、ExclusiveAccess、hasExclusiveAccess、SSL_get_SSL_CTX，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00036cd4，根据条件分支处理。
// 名称：SSL_dup
// 地址：0x36bc8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL * SSL_dup(SSL *ssl)

{
  bool bVar1;
  int iVar2;
  SSL_CTX *ctx;
  SSL *s;
  int extraout_r0;
  X509 *a;
  cert_st *pcVar3;
  undefined1 *puVar4;
  long lVar5;
  callback *callback;
  cb *cb;
  X509_VERIFY_PARAM *to;
  int iVar6;
  X509_NAME *xn;
  X509_NAME *pXVar7;
  X509_STORE_CTX *extraout_r1;
  int type;
  EVP_CIPHER_CTX *pEVar8;
  X509_VERIFY_PARAM *from;
  int val;
  _func_3293 *p_Var9;
  int *piVar10;
  SSL_METHOD *pSVar11;
  COMP_CTX *pCVar12;
  _func_3294 *p_Var13;
  undefined4 uVar14;
  int iVar15;

  iVar2 = SSL_in_init();
  if ((iVar2 == 0) || (iVar2 = SSL_in_before(ssl), iVar2 == 0)) {
    piVar10 = &ssl[3].in_handshake;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    return ssl;
  }
  ctx = SSL_get_SSL_CTX(ssl);
  s = SSL_new(ctx);
  if (s == (SSL *)0x0) {
    return (SSL *)0x0;
  }
  if (ssl[2].tlsext_ticket_expected == 0) {
    iVar2 = SSL_set_ssl_method(s,(SSL_METHOD *)ssl->type);
    if (iVar2 == 0) goto LAB_00036cd4;
    if (ssl[2].error != 0) {
      FUN_0002dfc8(s[2].error);
      iVar2 = FUN_0002e070(ssl[2].error);
      s[2].error = iVar2;
      if (iVar2 == 0) goto LAB_00036cd4;
    }
    iVar2 = SSL_set_session_id_context
                      (s,(uchar *)&ssl[2].tlsext_hostname,(uint)ssl[2].tlsext_debug_arg);
  }
  else {
    SSL_copy_session_id(s,ssl);
    iVar2 = extraout_r0;
  }
  if (iVar2 == 0) goto LAB_00036cd4;
  iVar2 = OPENSSL_sk_num(ssl->cert);
  if (0 < iVar2) {
    iVar15 = 0;
    iVar2 = OPENSSL_sk_num(ssl->cert);
    OPENSSL_sk_pop_free(s->cert,&DAT_00032fb9);
    s->cert = (cert_st *)0x0;
    OPENSSL_sk_pop_free(s->sid_ctx_length,X509_free);
    a = *(X509 **)(s->sid_ctx + 4);
    s->sid_ctx_length = 0;
    X509_free(a);
    s->sid_ctx[0] = '\0';
    s->sid_ctx[1] = '\0';
    s->sid_ctx[2] = '\0';
    s->sid_ctx[3] = '\0';
    s->sid_ctx[4] = '\0';
    s->sid_ctx[5] = '\0';
    s->sid_ctx[6] = '\0';
    s->sid_ctx[7] = '\0';
    uVar14 = *(undefined4 *)(ssl->sid_ctx + 0x14);
    pSVar11 = s[3].method;
    s->sid_ctx[0xc] = 0xff;
    s->sid_ctx[0xd] = '\0';
    s->sid_ctx[0xe] = '\0';
    s->sid_ctx[0xf] = '\0';
    s->sid_ctx[0x10] = '\0';
    s->sid_ctx[0x11] = '\0';
    s->sid_ctx[0x12] = '\0';
    s->sid_ctx[0x13] = '\0';
    *(undefined4 *)(s->sid_ctx + 0x14) = uVar14;
    s->compress = (COMP_CTX *)&pSVar11[4].ssl_renegotiate_check;
    pcVar3 = (cert_st *)OPENSSL_sk_new_reserve(0,iVar2);
    s->cert = pcVar3;
    if (pcVar3 == (cert_st *)0x0) {
      ERR_put_error(0x14,0x193,0x41,"ssl/ssl_lib.c",0xe0);
      goto LAB_00036cd4;
    }
    if (0 < iVar2) {
      do {
        puVar4 = (undefined1 *)OPENSSL_sk_value(ssl->cert,iVar15);
        iVar15 = iVar15 + 1;
        iVar6 = SSL_dane_tlsa_add(s,*puVar4,puVar4[1],puVar4[2],*(undefined4 *)(puVar4 + 4),
                                  *(undefined4 *)(puVar4 + 8));
        if (iVar6 < 1) goto LAB_00036cd4;
      } while (iVar2 != iVar15);
    }
  }
  s->version = ssl->version;
  iVar2 = ssl[3].server;
  s[3].handshake_func = ssl[3].handshake_func;
  s[3].server = iVar2;
  lVar5 = SSL_ctrl(ssl,0x32,0,(void *)0x0);
  SSL_ctrl(s,0x33,lVar5,(void *)0x0);
  iVar2 = SSL_get_read_ahead(ssl);
  SSL_set_read_ahead(s,iVar2);
  pCVar12 = ssl->expand;
  s->read_hash = ssl->read_hash;
  s->expand = pCVar12;
  iVar2 = SSL_get_verify_mode(ssl);
  callback = (callback *)SSL_get_verify_callback((int)ssl,extraout_r1);
  SSL_set_verify(s,iVar2,callback);
  iVar2 = SSL_get_verify_depth(ssl);
  SSL_set_verify_depth(s,iVar2);
  s[2].tlsext_ellipticcurvelist = ssl[2].tlsext_ellipticcurvelist;
  SSL_get_info_callback(ssl,type,val);
  SSL_set_info_callback(s,cb);
  iVar2 = CRYPTO_dup_ex_data(0,(CRYPTO_EX_DATA *)&s[3].bbio,(CRYPTO_EX_DATA *)&ssl[3].bbio);
  if (iVar2 == 0) goto LAB_00036cd4;
  if (ssl->method == (SSL_METHOD *)0x0) {
    pSVar11 = (SSL_METHOD *)ssl->rbio;
    if (pSVar11 != (SSL_METHOD *)0x0) {
LAB_00036e9c:
      lVar5 = BIO_ctrl((BIO *)pSVar11,0xc,0,&s->rbio);
      if (lVar5 == 0) goto LAB_00036cd4;
    }
  }
  else {
    lVar5 = BIO_ctrl((BIO *)ssl->method,0xc,0,&s->method);
    if (lVar5 == 0) goto LAB_00036cd4;
    pSVar11 = (SSL_METHOD *)ssl->rbio;
    if (pSVar11 != (SSL_METHOD *)0x0) {
      if (pSVar11 != ssl->method) goto LAB_00036e9c;
      BIO_up_ref(s->method);
      s->rbio = (BIO *)s->method;
    }
  }
  iVar2 = ssl->rwstate;
  iVar15 = ssl->in_handshake;
  s->in_handshake = iVar15;
  if (iVar2 != 0) {
    if (iVar15 == 0) {
      SSL_set_connect_state(s);
    }
    else {
      SSL_set_accept_state(s);
    }
  }
  pEVar8 = ssl->enc_write_ctx;
  p_Var9 = ssl[9].verify_callback;
  p_Var13 = ssl[9].info_callback;
  s->new_session = ssl->new_session;
  s->enc_write_ctx = pEVar8;
  to = (X509_VERIFY_PARAM *)s->write_hash;
  from = (X509_VERIFY_PARAM *)ssl->write_hash;
  s[9].verify_callback = p_Var9;
  s[9].info_callback = p_Var13;
  X509_VERIFY_PARAM_inherit(to,from);
  if (*(int *)(ssl->sid_ctx + 0x18) != 0) {
    iVar2 = OPENSSL_sk_dup();
    *(int *)(s->sid_ctx + 0x18) = iVar2;
    if (iVar2 == 0) goto LAB_00036cd4;
  }
  if (*(int *)(ssl->sid_ctx + 0x1c) != 0) {
    iVar2 = OPENSSL_sk_dup();
    *(int *)(s->sid_ctx + 0x1c) = iVar2;
    if (iVar2 == 0) goto LAB_00036cd4;
  }
  if (ssl[3].rwstate == 0) {
    return s;
  }
  iVar2 = OPENSSL_sk_dup();
  if (iVar2 != 0) {
    s[3].rwstate = iVar2;
    iVar15 = 0;
    do {
      iVar6 = OPENSSL_sk_num(iVar2);
      if (iVar6 <= iVar15) {
        return s;
      }
      xn = (X509_NAME *)OPENSSL_sk_value(iVar2,iVar15);
      pXVar7 = X509_NAME_dup(xn);
      iVar6 = OPENSSL_sk_set(iVar2,iVar15,pXVar7);
      iVar15 = iVar15 + 1;
    } while (iVar6 != 0);
    X509_NAME_free(xn);
  }
LAB_00036cd4:
  SSL_free(s);
  return (SSL *)0x0;
}
