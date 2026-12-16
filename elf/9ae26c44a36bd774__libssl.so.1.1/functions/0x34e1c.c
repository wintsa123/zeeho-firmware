// 功能：实现 SSL_CTX_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、X509_VERIFY_PARAM_free、CRYPTO_free，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：SSL_CTX_free
// 地址：0x34e1c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_free(SSL_CTX *param_1)

{
  bool bVar1;
  EVP_MD *ptr;
  stack_st_X509 *psVar2;
  _func_3232 **pp_Var3;
  _func_3232 *p_Var4;
  ulong uVar5;

  if (param_1 == (SSL_CTX *)0x0) {
    return;
  }
  pp_Var3 = &param_1->app_verify_callback;
  do {
    ExclusiveAccess(pp_Var3);
    p_Var4 = *pp_Var3;
    bVar1 = (bool)hasExclusiveAccess(pp_Var3);
  } while (!bVar1);
  *pp_Var3 = p_Var4 + -1;
  if (p_Var4 == (_func_3232 *)0x1) {
    DataMemoryBarrier(0x1b);
  }
  else if (0 < (int)(p_Var4 + -1)) {
    return;
  }
  X509_VERIFY_PARAM_free((X509_VERIFY_PARAM *)param_1->client_cert_engine);
  CRYPTO_free((void *)param_1[1].ex_data.dummy);
  ptr = param_1[1].rsa_md5;
  param_1[1].ex_data.dummy = 0;
  CRYPTO_free(ptr);
  uVar5 = param_1->session_cache_size;
  param_1[1].rsa_md5 = (EVP_MD *)0x0;
  *(undefined1 *)&param_1[1].md5 = 0;
  if (uVar5 != 0) {
    SSL_CTX_flush_sessions(param_1,0);
  }
  CRYPTO_free_ex_data(1,param_1,(CRYPTO_EX_DATA *)&param_1->md5);
  OPENSSL_LH_free(param_1->session_cache_size);
  X509_STORE_free((X509_STORE *)param_1->sessions);
  CTLOG_STORE_free(param_1->tlsext_servername_arg);
  OPENSSL_sk_free(param_1->cipher_list);
  OPENSSL_sk_free(param_1->cipher_list_by_id);
  OPENSSL_sk_free(param_1->cert_store);
  FUN_0002dfc8(param_1->msg_callback_arg);
  OPENSSL_sk_pop_free(param_1->options,X509_NAME_free);
  OPENSSL_sk_pop_free(param_1->comp_methods,X509_free);
  psVar2 = param_1[1].extra_certs;
  param_1->info_callback = (_func_3236 *)0x0;
  OPENSSL_sk_free(psVar2);
  SSL_CTX_SRP_CTX_free(param_1);
  ENGINE_finish(*(ENGINE **)(param_1->tlsext_tick_hmac_key + 8));
  CRYPTO_free(param_1->rbuf_freelist);
  CRYPTO_free(param_1->next_protos_advertised_cb_arg);
  CRYPTO_free(param_1->srtp_profiles);
  CRYPTO_secure_free(param_1->tlsext_opaque_prf_input_callback,"ssl/ssl_lib.c",0xc38);
  CRYPTO_THREAD_lock_free(param_1[1].info_callback);
  CRYPTO_free(param_1);
  return;
}
