// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_init_ssl 的调用。
// rea decompile_all
// name: SSL_CTX_new
// address: 0x13315c
// body: available
// range: 0x13315c-0x133497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_CTX * SSL_CTX_new(SSL_METHOD *meth)

{
  int iVar1;
  _func_3075 *p_Var2;
  ssl_method_st *psVar3;
  long lVar4;
  _func_3095 *p_Var5;
  ulong uVar6;
  X509_STORE *pXVar7;
  X509_VERIFY_PARAM *pXVar8;
  EVP_MD *pEVar9;
  stack_st_SSL_COMP *psVar10;
  int line;
  SSL_CTX *obj;
  
  if (meth == (SSL_METHOD *)0x0) {
    ERR_put_error(0x14,0xa9,0xc4,"ssl/ssl_lib.c",0xb44);
    return (SSL_CTX *)0x0;
  }
  iVar1 = OPENSSL_init_ssl(0x200000,0);
  if (iVar1 == 0) {
    return (SSL_CTX *)0x0;
  }
  iVar1 = SSL_get_ex_data_X509_STORE_CTX_idx();
  if (iVar1 < 0) {
    obj = (SSL_CTX *)0x0;
    ERR_put_error(0x14,0xa9,0x10d,"ssl/ssl_lib.c",0xb4c);
  }
  else {
    obj = (SSL_CTX *)CRYPTO_zalloc(0x400,"ssl/ssl_lib.c",0xb4f);
    if (obj != (SSL_CTX *)0x0) {
      obj->method = meth;
      *(undefined8 *)((long)&obj->max_cert_list + 4) = 4;
      *(undefined4 *)&obj->session_timeout = 2;
      obj->session_cache_head = (ssl_session_st *)0x5000;
      p_Var2 = meth->get_ssl_method;
      *(undefined4 *)((long)&obj->cert + 4) = 0;
      psVar3 = (*p_Var2)((int)p_Var2);
      obj->new_session_cb = (_func_3087 *)psVar3;
      *(undefined4 *)((long)&obj->app_verify_callback + 4) = 1;
      lVar4 = CRYPTO_THREAD_lock_new();
      *(long *)&obj[1].read_ahead = lVar4;
      if (lVar4 == 0) {
        ERR_put_error(0x14,0xa9,0x41,"ssl/ssl_lib.c",0xb5e);
        CRYPTO_free(obj);
        return (SSL_CTX *)0x0;
      }
      *(undefined8 *)&obj->read_ahead = 0x19000;
      obj->sid_ctx[8] = '\0';
      obj->sid_ctx[9] = '\0';
      obj->sid_ctx[10] = '\0';
      obj->sid_ctx[0xb] = '\0';
      p_Var5 = (_func_3095 *)FUN_0012b3e0();
      obj->msg_callback = p_Var5;
      if (p_Var5 != (_func_3095 *)0x0) {
        uVar6 = OPENSSL_LH_new(&LAB_00130398,&LAB_0013056c);
        obj->session_cache_size = uVar6;
        if (uVar6 != 0) {
          pXVar7 = X509_STORE_new();
          obj->sessions = (lhash_st_SSL_SESSION *)pXVar7;
          if (pXVar7 != (X509_STORE *)0x0) {
            lVar4 = CTLOG_STORE_new();
            *(long *)obj->tlsext_tick_key_name = lVar4;
            if ((lVar4 != 0) &&
               (iVar1 = SSL_CTX_set_ciphersuites
                                  (obj,
                                   "TLS_AES_256_GCM_SHA384:TLS_CHACHA20_POLY1305_SHA256:TLS_AES_128_GCM_SHA256"
                                  ), iVar1 != 0)) {
              lVar4 = FUN_0012da30(obj->method,obj->cert_store,&obj->cipher_list,
                                   &obj->cipher_list_by_id,"ALL:!COMPLEMENTOFDEFAULT:!eNULL",
                                   obj->msg_callback);
              if ((lVar4 == 0) || (iVar1 = OPENSSL_sk_num(obj->cipher_list), iVar1 < 1)) {
                line = 0xb7b;
                iVar1 = 0xa1;
                goto LAB_00133304;
              }
              pXVar8 = X509_VERIFY_PARAM_new();
              obj->tlsext_servername_callback = (_func_3097 *)pXVar8;
              if (pXVar8 != (X509_VERIFY_PARAM *)0x0) {
                pEVar9 = EVP_get_digestbyname("ssl3-md5");
                obj->sha1 = pEVar9;
                if (pEVar9 == (EVP_MD *)0x0) {
                  line = 0xb84;
                  iVar1 = 0xf2;
                  goto LAB_00133304;
                }
                pEVar9 = EVP_get_digestbyname("ssl3-sha1");
                obj->extra_certs = (stack_st_X509 *)pEVar9;
                if (pEVar9 == (EVP_MD *)0x0) {
                  line = 0xb88;
                  iVar1 = 0xf3;
                  goto LAB_00133304;
                }
                uVar6 = OPENSSL_sk_new_null();
                obj->options = uVar6;
                if (uVar6 != 0) {
                  uVar6 = OPENSSL_sk_new_null();
                  obj->mode = uVar6;
                  if ((uVar6 != 0) &&
                     (iVar1 = CRYPTO_new_ex_data(1,obj,(CRYPTO_EX_DATA *)&obj->md5), iVar1 != 0)) {
                    lVar4 = CRYPTO_secure_zalloc(0x40,"ssl/ssl_lib.c",0xb95);
                    *(long *)&obj->freelist_max_len = lVar4;
                    if (lVar4 != 0) {
                      if ((*(uint *)(meth->get_timeout + 0x60) >> 3 & 1) == 0) {
                        psVar10 = SSL_COMP_get_compression_methods();
                        obj->info_callback = (_func_3094 *)psVar10;
                      }
                      obj->tlsext_tick_hmac_key[8] = '\0';
                      obj->tlsext_tick_hmac_key[9] = '@';
                      obj->tlsext_tick_hmac_key[10] = '\0';
                      obj->tlsext_tick_hmac_key[0xb] = '\0';
                      obj->tlsext_tick_hmac_key[0xc] = '\0';
                      obj->tlsext_tick_hmac_key[0xd] = '\0';
                      obj->tlsext_tick_hmac_key[0xe] = '\0';
                      obj->tlsext_tick_hmac_key[0xf] = '\0';
                      obj->tlsext_tick_aes_key[0] = '\0';
                      obj->tlsext_tick_aes_key[1] = '@';
                      obj->tlsext_tick_aes_key[2] = '\0';
                      obj->tlsext_tick_aes_key[3] = '\0';
                      obj->tlsext_tick_aes_key[4] = '\0';
                      obj->tlsext_tick_aes_key[5] = '\0';
                      obj->tlsext_tick_aes_key[6] = '\0';
                      obj->tlsext_tick_aes_key[7] = '\0';
                      iVar1 = RAND_bytes((uchar *)&obj->psk_client_callback,0x10);
                      if (((iVar1 < 1) ||
                          (iVar1 = RAND_priv_bytes(*(undefined8 *)&obj->freelist_max_len,0x20),
                          iVar1 < 1)) ||
                         (iVar1 = RAND_priv_bytes(*(long *)&obj->freelist_max_len + 0x20,0x20),
                         iVar1 < 1)) {
                        *(uint *)&obj->max_cert_list = (uint)obj->max_cert_list | 0x4000;
                      }
                      iVar1 = RAND_priv_bytes(&obj[1].session_timeout,0x20);
                      if ((0 < iVar1) && (iVar1 = SSL_CTX_SRP_CTX_init(obj), iVar1 != 0)) {
                        *(uint *)&obj->max_cert_list = (uint)obj->max_cert_list | 0x120004;
                        *(undefined4 *)&obj->next_protos_advertised_cb_arg = 0xffffffff;
                        obj[1].msg_callback_arg = (void *)0x400000000000;
                        obj[1].generate_session_id = (GEN_SESSION_CB)0x2;
                        FUN_001368fc(obj);
                        return obj;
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
  }
  line = 0xbf6;
  iVar1 = 0x41;
LAB_00133304:
  ERR_put_error(0x14,0xa9,iVar1,"ssl/ssl_lib.c",line);
  SSL_CTX_free(obj);
  return (SSL_CTX *)0x0;
}

