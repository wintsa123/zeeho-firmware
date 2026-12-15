// 功能：功能未能确认；可见对 CRYPTO_lock、lh_retrieve 的调用。
// rea decompile_all
// name: SSL_CTX_remove_session
// address: 0x1faa20
// body: available
// range: 0x1faa20-0x1fab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_remove_session(SSL_CTX *param_1,SSL_SESSION *c)

{
  SSL_SESSION *pSVar1;
  ssl_session_st *psVar2;
  ssl_session_st *psVar3;
  _func_3088 *p_Var4;
  
  if ((c == (SSL_SESSION *)0x0) || (c->session_id_length == 0)) {
    return 0;
  }
  CRYPTO_lock(9,0xc,"ssl_sess.c",0x33e);
  pSVar1 = lh_retrieve((_LHASH *)param_1->sessions,c);
  if (c != pSVar1) {
    CRYPTO_lock(10,0xc,"ssl_sess.c",0x346);
    return 0;
  }
  pSVar1 = lh_delete((_LHASH *)param_1->sessions,c);
  psVar2 = *(ssl_session_st **)(c->krb5_client_princ + 0x80);
  if ((psVar2 == (ssl_session_st *)0x0) ||
     (psVar3 = *(ssl_session_st **)(c->krb5_client_princ + 0x78), psVar3 == (ssl_session_st *)0x0))
  {
    CRYPTO_lock(10,0xc,"ssl_sess.c",0x346);
  }
  else {
    if (psVar2 == (ssl_session_st *)&param_1->session_cache_tail) {
      if (psVar3 == (ssl_session_st *)&param_1->session_cache_head) {
        param_1->session_cache_tail = (ssl_session_st *)0x0;
        param_1->session_cache_head = (ssl_session_st *)0x0;
      }
      else {
        param_1->session_cache_tail = psVar3;
        *(ssl_session_st **)(psVar3->krb5_client_princ + 0x80) = psVar2;
      }
    }
    else if (psVar3 == (ssl_session_st *)&param_1->session_cache_head) {
      param_1->session_cache_head = psVar2;
      *(ssl_session_st **)(psVar2->krb5_client_princ + 0x78) = psVar3;
    }
    else {
      *(ssl_session_st **)(psVar2->krb5_client_princ + 0x78) = psVar3;
      *(ssl_session_st **)(*(long *)(c->krb5_client_princ + 0x78) + 0x110) = psVar2;
    }
    c->krb5_client_princ[0x80] = '\0';
    c->krb5_client_princ[0x81] = '\0';
    c->krb5_client_princ[0x82] = '\0';
    c->krb5_client_princ[0x83] = '\0';
    c->krb5_client_princ[0x84] = '\0';
    c->krb5_client_princ[0x85] = '\0';
    c->krb5_client_princ[0x86] = '\0';
    c->krb5_client_princ[0x87] = '\0';
    c->krb5_client_princ[0x78] = '\0';
    c->krb5_client_princ[0x79] = '\0';
    c->krb5_client_princ[0x7a] = '\0';
    c->krb5_client_princ[0x7b] = '\0';
    c->krb5_client_princ[0x7c] = '\0';
    c->krb5_client_princ[0x7d] = '\0';
    c->krb5_client_princ[0x7e] = '\0';
    c->krb5_client_princ[0x7f] = '\0';
    CRYPTO_lock(10,0xc,"ssl_sess.c",0x346);
  }
  p_Var4 = param_1->remove_session_cb;
  pSVar1->krb5_client_princ[0x10] = '\x01';
  pSVar1->krb5_client_princ[0x11] = '\0';
  pSVar1->krb5_client_princ[0x12] = '\0';
  pSVar1->krb5_client_princ[0x13] = '\0';
  if (p_Var4 != (_func_3088 *)0x0) {
    (*p_Var4)(param_1,pSVar1);
  }
  SSL_SESSION_free(pSVar1);
  return 1;
}

