// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_THREAD_lock_new 的调用。
// rea decompile_all
// name: SSL_new
// address: 0x1351a4
// body: available
// range: 0x1351a4-0x135543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL * SSL_new(SSL_CTX *ctx)

{
  undefined8 uVar1;
  _func_3096 *p_Var2;
  X509_VERIFY_PARAM *pXVar3;
  undefined8 uVar4;
  int iVar5;
  SSL *s;
  long lVar6;
  void *pvVar7;
  uchar *puVar8;
  EVP_CIPHER_CTX *to;
  ulong uVar9;
  SSL_SESSION *pSVar10;
  _func_3154 *__dest;
  SSL_METHOD *pSVar11;
  _func_3054 *p_Var12;
  int line;
  
  if (ctx == (SSL_CTX *)0x0) {
    line = 0x2a6;
    iVar5 = 0xc3;
    goto LAB_001351c8;
  }
  if (ctx->method == (SSL_METHOD *)0x0) {
    line = 0x2aa;
    iVar5 = 0xe4;
    goto LAB_001351c8;
  }
  s = (SSL *)CRYPTO_zalloc(0x1858,"ssl/ssl_lib.c",0x2ae);
  if (s != (SSL *)0x0) {
    s[2].packet_length = 1;
    lVar6 = CRYPTO_THREAD_lock_new();
    s[8].tlsext_heartbeat = (int)lVar6;
    s[8].tlsext_hb_pending = (int)((ulong)lVar6 >> 0x20);
    if (lVar6 == 0) {
      CRYPTO_free(s);
      s = (SSL *)0x0;
    }
    else {
      FUN_001222e0(&s[3].method,s);
      *(int *)&s[2].field_0x74 = (int)ctx->max_cert_list;
      *(ulong *)(s->sid_ctx + 4) = ctx[1].mode;
      *(undefined4 *)((long)&s[2].s2 + 4) = *(undefined4 *)&ctx->cert;
      *(undefined4 *)&s[2].s3 = *(undefined4 *)((long)&ctx->cert + 4);
      *(undefined4 *)&s[2].s2 = *(undefined4 *)((long)&ctx->max_cert_list + 4);
      s[2].d1 = *(dtls1_state_st **)&ctx->read_ahead;
      *(undefined4 *)&s[8].initial_ctx = *(undefined4 *)&ctx[1].msg_callback_arg;
      *(undefined4 *)((long)&s[8].initial_ctx + 4) =
           *(undefined4 *)((long)&ctx[1].msg_callback_arg + 4);
      *(GEN_SESSION_CB *)(s + 9) = ctx[1].generate_session_id;
      *(undefined4 *)((long)&s[2].tlsext_ocsp_exts + 4) = *(undefined4 *)&ctx[1].client_cert_engine;
      lVar6 = OPENSSL_sk_dup(ctx->cert_store);
      *(long *)(s->sid_ctx + 0x1c) = lVar6;
      if (lVar6 != 0) {
        pvVar7 = (void *)FUN_0012b600(ctx->msg_callback);
        s[1].tlsext_debug_arg = pvVar7;
        if (pvVar7 != (void *)0x0) {
          *(undefined4 *)&s[3].rbio = *(undefined4 *)&ctx->msg_callback_arg;
          s->cipher_list = *(stack_st_SSL_CIPHER **)&ctx->verify_mode;
          s->cipher_list_by_id = *(stack_st_SSL_CIPHER **)ctx->sid_ctx;
          s[2].version = *(int *)(ctx->sid_ctx + 8);
          *(cert_st **)(s + 3) = ctx[1].cert;
          *(undefined8 *)&s[8].next_proto_negotiated_len = *(undefined8 *)&ctx[1].verify_mode;
          s[8].srtp_profiles = *(stack_st_SRTP_PROTECTION_PROFILE **)ctx[1].sid_ctx;
          s[8].srtp_profile = *(SRTP_PROTECTION_PROFILE **)(ctx[1].sid_ctx + 8);
          puVar8 = *(uchar **)(ctx->sid_ctx + 0x10);
          s[1].tlsext_ellipticcurvelist = puVar8;
          if (puVar8 < (uchar *)0x21) {
            p_Var2 = ctx->default_verify_callback;
            s[1].tlsext_opaque_prf_input = *(void **)(ctx->sid_ctx + 0x18);
            s[1].tlsext_opaque_prf_input_len = (size_t)p_Var2;
            pXVar3 = ctx->param;
            s[1].tlsext_session_ticket = (TLS_SESSION_TICKET_EXT *)ctx->generate_session_id;
            s[1].tls_session_ticket_ext_cb = (tls_session_ticket_ext_cb_fn)pXVar3;
            s[2].method = *(SSL_METHOD **)&ctx->quiet_shutdown;
            s[1].next_proto_negotiated = (uchar *)ctx->client_cert_engine;
            to = (EVP_CIPHER_CTX *)X509_VERIFY_PARAM_new();
            s->enc_read_ctx = to;
            if (to != (EVP_CIPHER_CTX *)0x0) {
              X509_VERIFY_PARAM_inherit
                        ((X509_VERIFY_PARAM *)to,
                         (X509_VERIFY_PARAM *)ctx->tlsext_servername_callback);
              s->quiet_shutdown = *(int *)&ctx->tlsext_servername_arg;
              *(undefined1 *)((long)&s[2].options + 4) =
                   *(undefined1 *)((long)&ctx->next_protos_advertised_cb_arg + 4);
              s[2].msg_callback_arg = *(void **)ctx->tlsext_tick_aes_key;
              s[2].msg_callback = *(_func_3150 **)(ctx->tlsext_tick_hmac_key + 8);
              uVar9 = *(ulong *)(ctx->tlsext_tick_aes_key + 8);
              *(ulong *)&s[2].hit = uVar9;
              if (1 < uVar9) {
                *(undefined4 *)&s[3].rbio = 1;
              }
              if (ctx->tlsext_ticket_key_cb != (_func_3098 *)0x0) {
                SSL_set_default_read_buffer_len(s);
              }
              SSL_CTX_up_ref(ctx);
              *(undefined4 *)&s[2].enc_write_ctx =
                   *(undefined4 *)&ctx->next_protos_advertised_cb_arg;
              *(SSL_CTX **)&s[2].quiet_shutdown = ctx;
              s[2].enc_read_ctx = (EVP_CIPHER_CTX *)0x0;
              s[2].read_hash = (EVP_MD_CTX *)0x0;
              *(undefined4 *)((long)&s[2].compress + 4) = 0;
              s[2].cert = (cert_st *)0x0;
              s[2].sid_ctx_length = 0;
              s[2].sid_ctx[0] = '\0';
              s[2].sid_ctx[1] = '\0';
              s[2].sid_ctx[2] = '\0';
              s[2].sid_ctx[3] = '\0';
              s[2].sid_ctx[4] = '\0';
              s[2].sid_ctx[5] = '\0';
              s[2].sid_ctx[6] = '\0';
              s[2].sid_ctx[7] = '\0';
              s[2].sid_ctx[8] = '\0';
              s[2].sid_ctx[9] = '\0';
              s[2].sid_ctx[10] = '\0';
              s[2].sid_ctx[0xb] = '\0';
              s[2].sid_ctx[0xc] = '\0';
              s[2].sid_ctx[0xd] = '\0';
              s[2].sid_ctx[0xe] = '\0';
              s[2].sid_ctx[0xf] = '\0';
              s[2].sid_ctx[0x10] = '\0';
              s[2].sid_ctx[0x11] = '\0';
              s[2].sid_ctx[0x12] = '\0';
              s[2].sid_ctx[0x13] = '\0';
              s[2].sid_ctx[0x14] = '\0';
              s[2].sid_ctx[0x15] = '\0';
              s[2].sid_ctx[0x16] = '\0';
              s[2].sid_ctx[0x17] = '\0';
              SSL_CTX_up_ref(ctx);
              pvVar7 = ctx->next_proto_select_cb_arg;
              s[2].tlsext_hostname = (char *)ctx;
              if (pvVar7 != (void *)0x0) {
                pSVar10 = (SSL_SESSION *)
                          CRYPTO_memdup(pvVar7,ctx->next_proto_select_cb,"ssl/ssl_lib.c",0x308);
                s[2].session = pSVar10;
                if (pSVar10 == (SSL_SESSION *)0x0) goto LAB_00135240;
                *(_func_3104 **)(s[2].sid_ctx + 0x1c) = ctx->next_proto_select_cb;
              }
              if (ctx[1].method != (SSL_METHOD *)0x0) {
                lVar6 = CRYPTO_memdup(ctx[1].method,(long)ctx->srtp_profiles << 1,"ssl/ssl_lib.c",
                                      0x312);
                *(long *)&s[2].verify_mode = lVar6;
                if (lVar6 == 0) goto LAB_00135240;
                s[2].generate_session_id = (GEN_SESSION_CB)ctx->srtp_profiles;
              }
              lVar6 = *(long *)(*(long *)&s[2].quiet_shutdown + 0x278);
              *(undefined8 *)&s[2].debug = 0;
              if (lVar6 != 0) {
                __dest = CRYPTO_malloc((int)*(undefined8 *)(*(long *)&s[2].quiet_shutdown + 0x280),
                                       "ssl/ssl_lib.c",0x31d);
                s[2].psk_server_callback = __dest;
                if (__dest == (_func_3154 *)0x0) goto LAB_00135240;
                memcpy(__dest,*(void **)(*(long *)&s[2].quiet_shutdown + 0x278),
                       *(size_t *)(*(long *)&s[2].quiet_shutdown + 0x280));
                s[2].ctx = *(SSL_CTX **)(*(long *)&s[2].quiet_shutdown + 0x280);
              }
              s[8].tlsext_session_ticket = ctx->default_passwd_callback_userdata;
              s[8].tls_session_ticket_ext_cb = (tls_session_ticket_ext_cb_fn)ctx->client_cert_cb;
              pSVar11 = ctx->method;
              *(undefined4 *)((long)&s[2].tlsext_ocsp_ids + 4) = 0xffffffff;
              s[9].wbio = (BIO *)ctx[1].param;
              s[9].bbio = *(BIO **)&ctx[1].quiet_shutdown;
              p_Var12 = pSVar11->ssl_clear;
              s->method = pSVar11;
              s[2].state = 0;
              s[2].rstate = 0;
              s[2].init_buf = (BUF_MEM *)0x0;
              iVar5 = (*p_Var12)(s);
              if (iVar5 != 0) {
                s->server = (uint)(ctx->method->ssl_connect != FUN_001301f4);
                iVar5 = SSL_clear(s);
                if ((iVar5 != 0) &&
                   (iVar5 = CRYPTO_new_ex_data(0,s,(CRYPTO_EX_DATA *)&s[2].init_msg), iVar5 != 0)) {
                  uVar1 = *(undefined8 *)(ctx->tlsext_tick_key_name + 8);
                  uVar4 = *(undefined8 *)ctx->tlsext_tick_hmac_key;
                  s[2].bbio = *(BIO **)&ctx[1].stats;
                  iVar5 = ctx[1].stats.sess_accept;
                  s[2].rwstate = ctx[1].stats.sess_connect_good;
                  s[2].in_handshake = iVar5;
                  s[2].handshake_func = *(_func_3149 **)&ctx[1].stats.sess_accept_renegotiate;
                  iVar5 = ctx[1].stats.sess_timeout;
                  s[2].server = ctx[1].stats.sess_miss;
                  s[2].new_session = iVar5;
                  s[8].tls_session_ticket_ext_cb_arg = (void *)0x0;
                  iVar5 = SSL_set_ct_validation_callback(s,uVar1,uVar4);
                  if (iVar5 != 0) {
                    return s;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00135240:
  SSL_free(s);
  line = 0x34e;
  iVar5 = 0x41;
LAB_001351c8:
  ERR_put_error(0x14,0xba,iVar5,"ssl/ssl_lib.c",line);
  return (SSL *)0x0;
}

