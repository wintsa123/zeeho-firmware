// 功能：功能未能确认；可见对 SSL_SESSION_free、CRYPTO_free 的调用。
// rea decompile_all
// name: SSL_clear
// address: 0x1345c8
// body: available
// range: 0x1345c8-0x134743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_clear(SSL *s)

{
  int iVar1;
  SSL_METHOD *pSVar2;
  _func_3055 *p_Var3;
  int line;
  
  if (s->method == (SSL_METHOD *)0x0) {
    line = 0x244;
    iVar1 = 0xbc;
  }
  else {
    iVar1 = FUN_00139a4c();
    if (iVar1 != 0) {
      SSL_SESSION_free(s[1].tls_session_ticket_ext_cb_arg);
      s[1].tls_session_ticket_ext_cb_arg = (void *)0x0;
    }
    SSL_SESSION_free((SSL_SESSION *)s[1].tls_session_secret_cb);
    s[1].tls_session_secret_cb = (tls_session_secret_cb_fn)0x0;
    CRYPTO_free(s[1].tls_session_secret_cb_arg);
    iVar1 = *(int *)&s[2].tlsext_ocsp_ids;
    s->shutdown = 0;
    s->mac_flags = 0;
    *(undefined4 *)&s[1].tlsext_ellipticcurvelist_length = 0;
    s[1].tls_session_secret_cb_arg = (void *)0x0;
    s[1].initial_ctx = (SSL_CTX *)0x0;
    *(undefined4 *)&s[2].wbio = 0;
    s[9].method = (SSL_METHOD *)0x0;
    if (iVar1 == 0) {
      FUN_00143430(s);
      iVar1 = s->method->version;
      s->version = iVar1;
      *(int *)&s[2].field_0x94 = iVar1;
      s->rwstate = 1;
      BUF_MEM_free((BUF_MEM *)s->d1);
      s->d1 = (dtls1_state_st *)0x0;
      FUN_0013459c(s);
      s[2].read_ahead = 0;
      *(undefined4 *)((long)&s[2].tlsext_ocsp_ids + 4) = 0xffffffff;
      EVP_MD_CTX_free(s[2].tlsext_ecpointformatlist);
      s[2].tlsext_ecpointformatlist = (uchar *)0x0;
      *(undefined8 *)((long)&s->cert + 4) = 0xffffffffffffffff;
      X509_free((X509 *)s->compress);
      s->write_hash = (EVP_MD_CTX *)0x0;
      s->compress = (COMP_CTX *)0x0;
      X509_VERIFY_PARAM_move_peername(s->enc_read_ctx,0);
      pSVar2 = s->method;
      if (pSVar2 == (SSL_METHOD *)**(undefined8 **)&s[2].quiet_shutdown) {
        p_Var3 = pSVar2->ssl_free;
      }
      else {
        (*pSVar2->ssl_accept)(s);
        p_Var3 = (_func_3055 *)((SSL_METHOD *)**(undefined8 **)&s[2].quiet_shutdown)->ssl_clear;
        s->method = (SSL_METHOD *)**(undefined8 **)&s[2].quiet_shutdown;
      }
      iVar1 = (*p_Var3)(s);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_001223c0(&s[3].method);
      return 1;
    }
    line = 0x259;
    iVar1 = 0x44;
  }
  ERR_put_error(0x14,0xa4,iVar1,"ssl/ssl_lib.c",line);
  return 0;
}

