// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: SSL_new
// address: 0x1f7aa8
// body: available
// range: 0x1f7aa8-0x1f7d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL * SSL_new(SSL_CTX *ctx)

{
  _func_3095 *p_Var1;
  _func_3096 *p_Var2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  SSL *s;
  cert_st *pcVar6;
  X509_VERIFY_PARAM *to;
  undefined1 *data;
  void *pvVar7;
  ssl2_state_st *__dest;
  ulong uVar8;
  long lVar9;
  SSL_METHOD *pSVar10;
  KSSL_CTX *pKVar11;
  
  if (ctx == (SSL_CTX *)0x0) {
    ERR_put_error(0x14,0xba,0xc3,"ssl_lib.c",299);
    return (SSL *)0x0;
  }
  if (ctx->method == (SSL_METHOD *)0x0) {
    ERR_put_error(0x14,0xba,0xe4,"ssl_lib.c",0x12f);
    return (SSL *)0x0;
  }
  s = CRYPTO_malloc(0x338,"ssl_lib.c",0x133);
  if (s == (SSL *)0x0) goto LAB_001f7cd4;
  memset(s,0,0x338);
  pcVar6 = ctx->cert;
  uVar8 = ctx->options;
  s->options = ctx->mode;
  *(ulong *)&s->references = uVar8;
  uVar8 = ctx->max_cert_list;
  *(undefined4 *)&s->client_CA = 1;
  s->mode = uVar8;
  if (pcVar6 == (cert_st *)0x0) {
    s->cert = (cert_st *)0x0;
LAB_001f7b24:
    uVar4 = ctx->sid_ctx_length;
    iVar5 = ctx->verify_mode;
    p_Var1 = ctx->msg_callback;
    pvVar7 = ctx->msg_callback_arg;
    s->read_ahead = ctx->read_ahead;
    s->msg_callback = (_func_3150 *)p_Var1;
    s->msg_callback_arg = pvVar7;
    s->sid_ctx_length = uVar4;
    s->verify_mode = iVar5;
    if (0x20 < uVar4) {
      OpenSSLDie("ssl_lib.c",0x15a,"s->sid_ctx_length <= sizeof(s->sid_ctx)");
    }
    uVar3 = *(undefined8 *)(ctx->sid_ctx + 8);
    *(undefined8 *)s->sid_ctx = *(undefined8 *)ctx->sid_ctx;
    *(undefined8 *)(s->sid_ctx + 8) = uVar3;
    uVar3 = *(undefined8 *)(ctx->sid_ctx + 0x18);
    *(undefined8 *)(s->sid_ctx + 0x10) = *(undefined8 *)(ctx->sid_ctx + 0x10);
    *(undefined8 *)(s->sid_ctx + 0x18) = uVar3;
    p_Var2 = ctx->default_verify_callback;
    s->generate_session_id = ctx->generate_session_id;
    s->verify_callback = (_func_3151 *)p_Var2;
    to = X509_VERIFY_PARAM_new();
    s->param = to;
    if (to != (X509_VERIFY_PARAM *)0x0) {
      X509_VERIFY_PARAM_inherit(to,ctx->param);
      uVar4 = ctx->max_send_fragment;
      s->quiet_shutdown = ctx->quiet_shutdown;
      s->first_packet = uVar4;
      CRYPTO_add_lock(&ctx->references,1,0xc,"ssl_lib.c",0x16a);
      s->psk_server_callback = (_func_3154 *)ctx;
      *(undefined8 *)&s->max_send_fragment = 0;
      s->tlsext_debug_cb = (_func_3155 *)0x0;
      *(undefined4 *)((long)&s->tlsext_ocsp_resp + 4) = 0;
      *(undefined8 *)((long)&s->tlsext_hostname + 4) = 0xffffffff;
      s->tlsext_ocsp_ids = (stack_st_OCSP_RESPID *)0x0;
      *(undefined8 *)&s->tlsext_status_expected = 0;
      s->tlsext_ocsp_exts = (X509_EXTENSIONS *)0x0;
      *(undefined4 *)&s->tlsext_ocsp_resp = 0xffffffff;
      CRYPTO_add_lock(&ctx->references,1,0xc,"ssl_lib.c",0x176);
      data = ctx[1].default_passwd_callback;
      s->tls_session_secret_cb_arg = ctx;
      if (data != (undefined1 *)0x0) {
        pvVar7 = BUF_memdup(data,(size_t)ctx[1].app_verify_arg);
        s->tlsext_ecpointformatlist_length = (size_t)pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_001f7cc8;
        *(void **)&s->tlsext_ocsp_resplen = ctx[1].app_verify_arg;
      }
      if (ctx[1].client_cert_cb != (_func_3091 *)0x0) {
        pvVar7 = BUF_memdup(ctx[1].client_cert_cb,(size_t)ctx[1].default_passwd_callback_userdata);
        s->tlsext_ellipticcurvelist_length = (size_t)pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_001f7cc8;
        s->tlsext_ecpointformatlist = ctx[1].default_passwd_callback_userdata;
      }
      lVar9 = *(long *)(s->psk_server_callback + 0x2f0);
      s->initial_ctx = (SSL_CTX *)0x0;
      if (lVar9 != 0) {
        __dest = CRYPTO_malloc(*(int *)(s->psk_server_callback + 0x2f8),"ssl_lib.c",0x192);
        s[1].s2 = __dest;
        if (__dest == (ssl2_state_st *)0x0) goto LAB_001f7cc8;
        memcpy(__dest,*(void **)(s->psk_server_callback + 0x2f0),
               (ulong)*(uint *)(s->psk_server_callback + 0x2f8));
        *(undefined4 *)&s[1].s3 = *(undefined4 *)(s->psk_server_callback + 0x2f8);
      }
      pSVar10 = ctx->method;
      s->method = pSVar10;
      *(undefined8 *)&s->debug = 0;
      iVar5 = (*pSVar10->ssl_new)(s);
      if (iVar5 != 0) {
        s->server = (uint)(ctx->method->ssl_accept != ssl_undefined_function);
        SSL_clear(s);
        CRYPTO_new_ex_data(1,s,(CRYPTO_EX_DATA *)&s->verify_result);
        pKVar11 = (KSSL_CTX *)ctx->psk_client_callback;
        s->psk_client_callback = (_func_3153 *)ctx->psk_server_callback;
        s->kssl_ctx = pKVar11;
        return s;
      }
    }
  }
  else {
    pcVar6 = (cert_st *)ssl_cert_dup();
    s->cert = pcVar6;
    if (pcVar6 != (cert_st *)0x0) goto LAB_001f7b24;
  }
LAB_001f7cc8:
  SSL_free(s);
LAB_001f7cd4:
  ERR_put_error(0x14,0xba,0x41,"ssl_lib.c",0x1b1);
  return (SSL *)0x0;
}

