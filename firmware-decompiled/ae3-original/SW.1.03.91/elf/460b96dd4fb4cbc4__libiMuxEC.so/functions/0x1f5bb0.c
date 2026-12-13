// 功能：功能未能确认；可见对 CRYPTO_add_lock、X509_VERIFY_PARAM_free 的调用。
// rea decompile_all
// name: SSL_CTX_free
// address: 0x1f5bb0
// body: available
// range: 0x1f5bb0-0x1f5d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f5d3c to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_CTX_free(SSL_CTX *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  _STACK *p_Var3;
  void *pvVar4;
  ssl3_buf_freelist_st *psVar5;
  
  if (param_1 == (SSL_CTX *)0x0) {
    return;
  }
  iVar2 = CRYPTO_add_lock(&param_1->references,-1,0xc,"ssl_lib.c",0x84b);
  if (0 < iVar2) {
    return;
  }
  if (param_1->param != (X509_VERIFY_PARAM *)0x0) {
    X509_VERIFY_PARAM_free(param_1->param);
  }
  if (param_1->sessions != (lhash_st_SSL_SESSION *)0x0) {
    SSL_CTX_flush_sessions(param_1,0);
  }
  CRYPTO_free_ex_data(2,param_1,&param_1->ex_data);
  if ((_LHASH *)param_1->sessions != (_LHASH *)0x0) {
    lh_free((_LHASH *)param_1->sessions);
  }
  if (param_1->cert_store != (X509_STORE *)0x0) {
    X509_STORE_free(param_1->cert_store);
  }
  if (&param_1->cipher_list->stack != (_STACK *)0x0) {
    sk_free(&param_1->cipher_list->stack);
  }
  if (&param_1->cipher_list_by_id->stack != (_STACK *)0x0) {
    sk_free(&param_1->cipher_list_by_id->stack);
  }
  if (param_1->cert != (cert_st *)0x0) {
    ssl_cert_free();
  }
  if (&param_1->client_CA->stack != (_STACK *)0x0) {
    sk_pop_free(&param_1->client_CA->stack,X509_NAME_free);
  }
  if (&param_1->extra_certs->stack != (_STACK *)0x0) {
    sk_pop_free(&param_1->extra_certs->stack,X509_free);
  }
  p_Var3 = *(_STACK **)&param_1[1].stats.sess_accept_renegotiate;
  param_1->comp_methods = (stack_st_SSL_COMP *)0x0;
  if (p_Var3 != (_STACK *)0x0) {
    sk_free(p_Var3);
  }
  if (param_1->psk_identity_hint != (char *)0x0) {
    CRYPTO_free(param_1->psk_identity_hint);
  }
  SSL_CTX_SRP_CTX_free(param_1);
  if (param_1->client_cert_engine != (ENGINE *)0x0) {
    ENGINE_finish(param_1->client_cert_engine);
  }
  psVar5 = param_1->wbuf_freelist;
  if (psVar5 != (ssl3_buf_freelist_st *)0x0) {
    puVar1 = *(void **)(psVar5 + 0x10);
    while (puVar1 != (void *)0x0) {
      pvVar4 = (void *)*puVar1;
      CRYPTO_free(puVar1);
      puVar1 = pvVar4;
    }
    CRYPTO_free(psVar5);
  }
  psVar5 = param_1->rbuf_freelist;
  if (psVar5 != (ssl3_buf_freelist_st *)0x0) {
    puVar1 = *(void **)(psVar5 + 0x10);
    while (puVar1 != (void *)0x0) {
      pvVar4 = (void *)*puVar1;
      CRYPTO_free(puVar1);
      puVar1 = pvVar4;
    }
    CRYPTO_free(psVar5);
  }
  if (param_1[1].default_passwd_callback != (undefined1 *)0x0) {
    CRYPTO_free(param_1[1].default_passwd_callback);
  }
  if (param_1[1].client_cert_cb != (_func_3091 *)0x0) {
    CRYPTO_free(param_1[1].client_cert_cb);
  }
  pvVar4 = *(void **)&param_1[1].stats.sess_cb_hit;
  if (pvVar4 != (void *)0x0) {
    CRYPTO_free(pvVar4);
  }
  CRYPTO_free(param_1);
  return;
}

