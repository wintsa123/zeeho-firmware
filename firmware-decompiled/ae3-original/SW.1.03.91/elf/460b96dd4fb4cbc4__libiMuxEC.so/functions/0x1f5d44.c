// 功能：功能未能确认；可见对 ERR_put_error、SSL_get_ex_data_X509_STORE_CTX_idx 的调用。
// rea decompile_all
// name: FUN_001f5d44
// address: 0x1f5d44
// body: available
// range: 0x1f5d44-0x1f5d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_CTX * FUN_001f5d44(SSL_METHOD *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  SSL_CTX *__s;
  _func_3076 *p_Var4;
  long lVar5;
  cert_st *pcVar6;
  _LHASH *p_Var7;
  X509_STORE *pXVar8;
  X509_VERIFY_PARAM *pXVar9;
  EVP_MD *pEVar10;
  _STACK *p_Var11;
  stack_st_SSL_COMP *psVar12;
  ssl3_buf_freelist_st *psVar13;
  ulong uVar14;
  
  if (param_1 == (SSL_METHOD *)0x0) {
    ERR_put_error(0x14,0xa9,0xc4,"ssl_lib.c",0x76a);
    return (SSL_CTX *)0x0;
  }
  iVar3 = SSL_get_ex_data_X509_STORE_CTX_idx();
  if (iVar3 < 0) {
    ERR_put_error(0x14,0xa9,0x10d,"ssl_lib.c",0x775);
    ERR_put_error(0x14,0xa9,0x41,"ssl_lib.c",0x82a);
    return (SSL_CTX *)0x0;
  }
  __s = CRYPTO_malloc(800,"ssl_lib.c",0x778);
  if (__s == (SSL_CTX *)0x0) {
    ERR_put_error(0x14,0xa9,0x41,"ssl_lib.c",0x82a);
    return (SSL_CTX *)0x0;
  }
  memset(__s,0,800);
  p_Var4 = param_1->get_timeout;
  __s->method = param_1;
  __s->cert_store = (x509_store_st *)0x0;
  __s->session_cache_size = 0x5000;
  __s->session_cache_mode = 2;
  __s->session_cache_tail = (ssl_session_st *)0x0;
  __s->session_cache_head = (ssl_session_st *)0x0;
  lVar5 = (*p_Var4)();
  __s->session_timeout = lVar5;
  __s->get_session_cb = (_func_3089 *)0x0;
  (__s->stats).sess_connect = 0;
  (__s->stats).sess_connect_renegotiate = 0;
  (__s->stats).sess_connect_good = 0;
  (__s->stats).sess_accept = 0;
  __s->remove_session_cb = (_func_3088 *)0x0;
  __s->new_session_cb = (_func_3087 *)0x0;
  __s->generate_session_id = (GEN_SESSION_CB)0x0;
  (__s->stats).sess_accept_renegotiate = 0;
  (__s->stats).sess_accept_good = 0;
  (__s->stats).sess_miss = 0;
  (__s->stats).sess_timeout = 0;
  (__s->stats).sess_cache_full = 0;
  (__s->stats).sess_hit = 0;
  (__s->stats).sess_cb_hit = 0;
  __s->references = 1;
  __s->app_verify_callback = (_func_3090 *)0x0;
  __s->app_verify_arg = (void *)0x0;
  __s->info_callback = (_func_3094 *)0x0;
  __s->max_cert_list = 0x19000;
  __s->read_ahead = 0;
  __s->msg_callback = (_func_3095 *)0x0;
  __s->msg_callback_arg = (void *)0x0;
  __s->verify_mode = 0;
  __s->sid_ctx_length = 0;
  __s->default_verify_callback = (_func_3096 *)0x0;
  __s->quiet_shutdown = 0;
  pcVar6 = (cert_st *)ssl_cert_new();
  __s->cert = pcVar6;
  if (pcVar6 != (cert_st *)0x0) {
    __s->default_passwd_callback = (undefined1 *)0x0;
    __s->default_passwd_callback_userdata = (void *)0x0;
    __s->app_verify_cookie_cb = (_func_3093 *)0x0;
    __s->app_gen_cookie_cb = (_func_3092 *)0x0;
    __s->client_cert_cb = (_func_3091 *)0x0;
    p_Var7 = lh_new((LHASH_HASH_FN_TYPE)&DAT_001f4180,(LHASH_COMP_FN_TYPE)&LAB_001f41c0);
    __s->sessions = (lhash_st_SSL_SESSION *)p_Var7;
    if (p_Var7 != (_LHASH *)0x0) {
      pXVar8 = X509_STORE_new();
      __s->cert_store = pXVar8;
      if (pXVar8 != (X509_STORE *)0x0) {
        pcVar1 = "SSLv2";
        if (param_1->version != 2) {
          pcVar1 = "ALL:!EXPORT:!LOW:!aNULL:!eNULL:!SSLv2";
        }
        ssl_create_cipher_list
                  (__s->method,&__s->cipher_list,&__s->cipher_list_by_id,pcVar1,__s->cert);
        if ((&__s->cipher_list->stack == (_STACK *)0x0) ||
           (iVar3 = sk_num(&__s->cipher_list->stack), iVar3 < 1)) {
          ERR_put_error(0x14,0xa9,0xa1,"ssl_lib.c",0x7bf);
          goto LAB_001f5ef8;
        }
        pXVar9 = X509_VERIFY_PARAM_new();
        __s->param = pXVar9;
        if (pXVar9 != (X509_VERIFY_PARAM *)0x0) {
          pEVar10 = EVP_get_digestbyname("ssl2-md5");
          __s->rsa_md5 = pEVar10;
          if (pEVar10 == (EVP_MD *)0x0) {
            ERR_put_error(0x14,0xa9,0xf1,"ssl_lib.c",0x7c8);
            goto LAB_001f5ef8;
          }
          pEVar10 = EVP_get_digestbyname("ssl3-md5");
          __s->md5 = pEVar10;
          if (pEVar10 == (EVP_MD *)0x0) {
            ERR_put_error(0x14,0xa9,0xf2,"ssl_lib.c",0x7cc);
            goto LAB_001f5ef8;
          }
          pEVar10 = EVP_get_digestbyname("ssl3-sha1");
          __s->sha1 = pEVar10;
          if (pEVar10 == (EVP_MD *)0x0) {
            ERR_put_error(0x14,0xa9,0xf3,"ssl_lib.c",2000);
            goto LAB_001f5ef8;
          }
          p_Var11 = sk_new_null();
          __s->client_CA = (stack_st_X509_NAME *)p_Var11;
          if (p_Var11 != (_STACK *)0x0) {
            CRYPTO_new_ex_data(2,__s,&__s->ex_data);
            uVar2 = *(uint *)(param_1->ssl3_enc + 0x70);
            __s->extra_certs = (stack_st_X509 *)0x0;
            if ((uVar2 >> 3 & 1) == 0) {
              psVar12 = SSL_COMP_get_compression_methods();
              __s->comp_methods = psVar12;
            }
            __s->max_send_fragment = 0x4000;
            __s->tlsext_servername_callback = (_func_3097 *)0x0;
            __s->tlsext_servername_arg = (void *)0x0;
            iVar3 = RAND_bytes(__s->tlsext_tick_key_name,0x10);
            if (((iVar3 < 1) || (iVar3 = RAND_bytes(__s->tlsext_tick_hmac_key,0x10), iVar3 < 1)) ||
               (iVar3 = RAND_bytes(__s->tlsext_tick_aes_key,0x10), iVar3 < 1)) {
              __s->options = __s->options | 0x4000;
            }
            __s->tlsext_status_cb = (_func_3099 *)0x0;
            __s->tlsext_status_arg = (void *)0x0;
            __s->psk_identity_hint = (char *)0x0;
            __s[1].remove_session_cb = (_func_3088 *)0x0;
            __s[1].stats.sess_connect = 0;
            __s[1].stats.sess_connect_renegotiate = 0;
            __s->psk_server_callback = (_func_3102 *)0x0;
            __s->psk_client_callback = (_func_3101 *)0x0;
            SSL_CTX_SRP_CTX_init(__s);
            __s->freelist_max_len = 0x20;
            psVar13 = CRYPTO_malloc(0x18,"ssl_lib.c",0x7fb);
            __s->rbuf_freelist = psVar13;
            if (psVar13 != (ssl3_buf_freelist_st *)0x0) {
              *(undefined8 *)psVar13 = 0;
              *(undefined4 *)(psVar13 + 8) = 0;
              *(undefined8 *)(psVar13 + 0x10) = 0;
              psVar13 = CRYPTO_malloc(0x18,"ssl_lib.c",0x801);
              __s->wbuf_freelist = psVar13;
              if (psVar13 != (ssl3_buf_freelist_st *)0x0) {
                uVar14 = __s->options;
                *(undefined8 *)psVar13 = 0;
                *(undefined4 *)(psVar13 + 8) = 0;
                *(undefined8 *)(psVar13 + 0x10) = 0;
                __s->client_cert_engine = (ENGINE *)0x0;
                __s->options = uVar14 | 0x1000004;
                return __s;
              }
            }
          }
        }
      }
    }
  }
  ERR_put_error(0x14,0xa9,0x41,"ssl_lib.c",0x82a);
LAB_001f5ef8:
  SSL_CTX_free(__s);
  return (SSL_CTX *)0x0;
}

