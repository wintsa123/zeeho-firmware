// 功能：功能未能确认；可见对 CRYPTO_add_lock、X509_VERIFY_PARAM_free 的调用。
// rea decompile_all
// name: SSL_free
// address: 0x1f78b8
// body: available
// range: 0x1f78b8-0x1f7aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f7a7c to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_free(SSL *ssl)

{
  int iVar1;
  _STACK *st;
  BIO *pBVar2;
  BIO *pBVar3;
  
  if (ssl == (SSL *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock((int *)&ssl->client_CA,-1,0x10,"ssl_lib.c",0x239);
  if (0 < iVar1) {
    return;
  }
  if (ssl->param != (X509_VERIFY_PARAM *)0x0) {
    X509_VERIFY_PARAM_free(ssl->param);
  }
  CRYPTO_free_ex_data(1,ssl,(CRYPTO_EX_DATA *)&ssl->verify_result);
  pBVar3 = ssl->bbio;
  if (pBVar3 != (BIO *)0x0) {
    if (pBVar3 == ssl->wbio) {
      pBVar2 = BIO_pop(pBVar3);
      pBVar3 = ssl->bbio;
      ssl->wbio = pBVar2;
    }
    BIO_free(pBVar3);
    ssl->bbio = (BIO *)0x0;
  }
  if (ssl->rbio == (BIO *)0x0) {
    pBVar3 = ssl->wbio;
    if (pBVar3 == (BIO *)0x0) goto LAB_001f794c;
  }
  else {
    BIO_free_all(ssl->rbio);
    pBVar3 = ssl->wbio;
    if ((pBVar3 == (BIO *)0x0) || (pBVar3 == ssl->rbio)) goto LAB_001f794c;
  }
  BIO_free_all(pBVar3);
LAB_001f794c:
  if (ssl->init_buf != (BUF_MEM *)0x0) {
    BUF_MEM_free(ssl->init_buf);
  }
  if (&ssl->cipher_list->stack != (_STACK *)0x0) {
    sk_free(&ssl->cipher_list->stack);
  }
  if (&ssl->cipher_list_by_id->stack != (_STACK *)0x0) {
    sk_free(&ssl->cipher_list_by_id->stack);
  }
  if (ssl->session != (SSL_SESSION *)0x0) {
    ssl_clear_bad_session(ssl);
    SSL_SESSION_free(ssl->session);
  }
  ssl_clear_cipher_ctx(ssl);
  ssl_clear_hash_ctx(&ssl->read_hash);
  ssl_clear_hash_ctx(&ssl->write_hash);
  if (ssl->cert != (cert_st *)0x0) {
    ssl_cert_free();
  }
  if (ssl->tlsext_debug_arg != (void *)0x0) {
    CRYPTO_free(ssl->tlsext_debug_arg);
  }
  if (ssl->tls_session_secret_cb_arg != (SSL_CTX *)0x0) {
    SSL_CTX_free(ssl->tls_session_secret_cb_arg);
  }
  if ((void *)ssl->tlsext_ecpointformatlist_length != (void *)0x0) {
    CRYPTO_free((void *)ssl->tlsext_ecpointformatlist_length);
  }
  if ((void *)ssl->tlsext_ellipticcurvelist_length != (void *)0x0) {
    CRYPTO_free((void *)ssl->tlsext_ellipticcurvelist_length);
  }
  if (ssl->tlsext_ellipticcurvelist != (uchar *)0x0) {
    CRYPTO_free(ssl->tlsext_ellipticcurvelist);
  }
  if (&ssl->tlsext_ocsp_ids->stack != (_STACK *)0x0) {
    sk_pop_free(&ssl->tlsext_ocsp_ids->stack,X509_EXTENSION_free);
  }
  if (*(_STACK **)&ssl->tlsext_status_expected != (_STACK *)0x0) {
    sk_pop_free(*(_STACK **)&ssl->tlsext_status_expected,OCSP_RESPID_free);
  }
  if (ssl->tlsext_ocsp_exts != (X509_EXTENSIONS *)0x0) {
    CRYPTO_free(ssl->tlsext_ocsp_exts);
  }
  if (ssl[1].s2 != (ssl2_state_st *)0x0) {
    CRYPTO_free(ssl[1].s2);
  }
  st = *(_STACK **)&(ssl->ex_data).dummy;
  if (st != (_STACK *)0x0) {
    sk_pop_free(st,X509_NAME_free);
  }
  if (ssl->method != (SSL_METHOD *)0x0) {
    (*ssl->method->ssl_free)(ssl);
  }
  if ((SSL_CTX *)ssl->psk_server_callback != (SSL_CTX *)0x0) {
    SSL_CTX_free((SSL_CTX *)ssl->psk_server_callback);
  }
  if (ssl->initial_ctx != (SSL_CTX *)0x0) {
    CRYPTO_free(ssl->initial_ctx);
  }
  if (*(_STACK **)&ssl->next_proto_negotiated_len != (_STACK *)0x0) {
    sk_free(*(_STACK **)&ssl->next_proto_negotiated_len);
  }
  CRYPTO_free(ssl);
  return;
}

