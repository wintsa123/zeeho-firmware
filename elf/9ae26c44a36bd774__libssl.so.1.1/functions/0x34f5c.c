// 功能：实现 SSL_CTX_new：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、OPENSSL_init_ssl、SSL_get_ex_data_X509_STORE_CTX_idx、CRYPTO_zalloc、DataMemoryBarrier，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00032e34_1，根据条件分支处理。
// 名称：SSL_CTX_new
// 地址：0x34f5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_CTX * SSL_CTX_new(SSL_METHOD *meth)

{
  int iVar1;
  SSL_CTX *ptr;
  _func_3229 *p_Var2;
  _func_3236 *p_Var3;
  void *pvVar4;
  ulong uVar5;
  X509_STORE *pXVar6;
  X509_VERIFY_PARAM *pXVar7;
  EVP_MD *pEVar8;
  _func_3242 *p_Var9;
  stack_st_SSL_COMP *psVar10;

  if (meth == (SSL_METHOD *)0x0) {
    ERR_put_error(0x14,0xa9,0xc4,"ssl/ssl_lib.c",0xb3f);
    return (SSL_CTX *)0x0;
  }
  iVar1 = OPENSSL_init_ssl(0x200000,0,0);
  if (iVar1 == 0) {
    return (SSL_CTX *)0x0;
  }
  iVar1 = SSL_get_ex_data_X509_STORE_CTX_idx();
  if (iVar1 < 0) {
    ptr = (SSL_CTX *)0x0;
    ERR_put_error(0x14,0xa9,0x10d,"ssl/ssl_lib.c",0xb47);
  }
  else {
    ptr = (SSL_CTX *)CRYPTO_zalloc(0x24c,"ssl/ssl_lib.c",0xb4a);
    if (ptr != (SSL_CTX *)0x0) {
      ptr->method = meth;
      ptr->cert = (cert_st *)0x0;
      ptr->read_ahead = 0;
      ptr->max_cert_list = 4;
      ptr->session_timeout = 2;
      ptr->session_cache_head = (ssl_session_st *)0x5000;
      p_Var2 = (_func_3229 *)(*meth->get_timeout)();
      ptr->new_session_cb = p_Var2;
      DataMemoryBarrier(0x1b);
      ptr->app_verify_callback = (_func_3232 *)0x1;
      DataMemoryBarrier(0x1b);
      p_Var3 = (_func_3236 *)CRYPTO_THREAD_lock_new();
      ptr[1].info_callback = p_Var3;
      if (p_Var3 == (_func_3236 *)0x0) {
        ERR_put_error(0x14,0xa9,0x41,"ssl/ssl_lib.c",0xb59);
        CRYPTO_free(ptr);
        return (SSL_CTX *)0x0;
      }
      ptr->msg_callback = (_func_3237 *)0x19000;
      ptr->sid_ctx[4] = '\0';
      ptr->sid_ctx[5] = '\0';
      ptr->sid_ctx[6] = '\0';
      ptr->sid_ctx[7] = '\0';
      pvVar4 = (void *)FUN_0002dee8();
      ptr->msg_callback_arg = pvVar4;
      if (pvVar4 != (void *)0x0) {
        uVar5 = OPENSSL_LH_new(&LAB_00032e34_1,&LAB_00032ec4_1);
        ptr->session_cache_size = uVar5;
        if (uVar5 != 0) {
          pXVar6 = X509_STORE_new();
          ptr->sessions = (lhash_st_SSL_SESSION *)pXVar6;
          if (pXVar6 != (X509_STORE *)0x0) {
            pvVar4 = (void *)CTLOG_STORE_new();
            ptr->tlsext_servername_arg = pvVar4;
            if ((pvVar4 != (void *)0x0) &&
               (iVar1 = SSL_CTX_set_ciphersuites
                                  (ptr,
                                   "TLS_AES_256_GCM_SHA384:TLS_CHACHA20_POLY1305_SHA256:TLS_AES_128_GCM_SHA256"
                                  ), iVar1 != 0)) {
              iVar1 = FUN_000305fc(ptr->method,ptr->cert_store,&ptr->cipher_list,
                                   &ptr->cipher_list_by_id,"ALL:!COMPLEMENTOFDEFAULT:!eNULL",
                                   ptr->msg_callback_arg);
              if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_num(ptr->cipher_list), iVar1 < 1)) {
                ERR_put_error(0x14,0xa9,0xa1,"ssl/ssl_lib.c",0xb76);
                goto LAB_00035172;
              }
              pXVar7 = X509_VERIFY_PARAM_new();
              ptr->client_cert_engine = (ENGINE *)pXVar7;
              if (pXVar7 != (X509_VERIFY_PARAM *)0x0) {
                pEVar8 = EVP_get_digestbyname("ssl3-md5");
                ptr->sha1 = pEVar8;
                if (pEVar8 == (EVP_MD *)0x0) {
                  ERR_put_error(0x14,0xa9,0xf2,"ssl/ssl_lib.c",0xb7f);
                  goto LAB_00035172;
                }
                pEVar8 = EVP_get_digestbyname("ssl3-sha1");
                ptr->extra_certs = (stack_st_X509 *)pEVar8;
                if (pEVar8 == (EVP_MD *)0x0) {
                  ERR_put_error(0x14,0xa9,0xf3,"ssl/ssl_lib.c",0xb83);
                  goto LAB_00035172;
                }
                uVar5 = OPENSSL_sk_new_null();
                ptr->options = uVar5;
                if ((uVar5 != 0) &&
                   (iVar1 = CRYPTO_new_ex_data(1,ptr,(CRYPTO_EX_DATA *)&ptr->md5), iVar1 != 0)) {
                  p_Var9 = (_func_3242 *)CRYPTO_secure_zalloc(0x40,"ssl/ssl_lib.c",0xb8d);
                  ptr->tlsext_opaque_prf_input_callback = p_Var9;
                  if (p_Var9 != (_func_3242 *)0x0) {
                    if (-1 < *(int *)(meth->ssl3_enc + 0x30) << 0x1c) {
                      psVar10 = SSL_COMP_get_compression_methods();
                      ptr->info_callback = (_func_3236 *)psVar10;
                    }
                    ptr->tlsext_tick_key_name[8] = '\0';
                    ptr->tlsext_tick_key_name[9] = '@';
                    ptr->tlsext_tick_key_name[10] = '\0';
                    ptr->tlsext_tick_key_name[0xb] = '\0';
                    ptr->tlsext_tick_key_name[0xc] = '\0';
                    ptr->tlsext_tick_key_name[0xd] = '@';
                    ptr->tlsext_tick_key_name[0xe] = '\0';
                    ptr->tlsext_tick_key_name[0xf] = '\0';
                    iVar1 = RAND_bytes(ptr->tlsext_tick_aes_key + 0xc,0x10);
                    if (((iVar1 < 1) ||
                        (iVar1 = RAND_priv_bytes(ptr->tlsext_opaque_prf_input_callback,0x20),
                        iVar1 < 1)) ||
                       (iVar1 = RAND_priv_bytes(ptr->tlsext_opaque_prf_input_callback + 0x20),
                       iVar1 < 1)) {
                      ptr->mode = ptr->mode | 0x4000;
                    }
                    iVar1 = RAND_priv_bytes(&ptr[1].session_cache_size,0x20);
                    if ((0 < iVar1) && (iVar1 = SSL_CTX_SRP_CTX_init(ptr), iVar1 != 0)) {
                      ptr->psk_server_callback = (_func_3244 *)0xffffffff;
                      ptr->mode = ptr->mode | 0x120004;
                      ptr[1].options = 0;
                      ptr[1].mode = 0x4000;
                      ptr[1].sid_ctx_length = 2;
                      FUN_00037f5c(ptr);
                      return ptr;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ERR_put_error(0x14,0xa9,0x41,"ssl/ssl_lib.c",0xbee);
LAB_00035172:
  SSL_CTX_free(ptr);
  return (SSL_CTX *)0x0;
}
