// 功能：功能未能确认；可见对 SSL_SESSION_new、SSL_get_default_timeout 的调用。
// rea decompile_all
// name: FUN_00138d94
// address: 0x138d94
// body: available
// range: 0x138d94-0x138edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138d94(SSL *param_1,int param_2)

{
  int iVar1;
  SSL_SESSION *ses;
  SSL_CIPHER *pSVar2;
  undefined8 *puVar3;
  
  ses = SSL_SESSION_new();
  if (ses == (SSL_SESSION *)0x0) {
    FUN_0014345c(param_1,0x50,0xb5,0x41,"ssl/ssl_sess.c",0x18e);
  }
  else {
    pSVar2 = *(SSL_CIPHER **)(param_1[2].tlsext_hostname + 0x50);
    if (pSVar2 == (SSL_CIPHER *)0x0) {
      pSVar2 = (SSL_CIPHER *)SSL_get_default_timeout(param_1);
    }
    ses->cipher = pSVar2;
    SSL_SESSION_free(param_1[1].tls_session_ticket_ext_cb_arg);
    param_1[1].tls_session_ticket_ext_cb_arg = (void *)0x0;
    if ((param_2 == 0) ||
       ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0 &&
         (iVar1 = param_1->method->version, 0x303 < iVar1)) && (iVar1 != 0x10000)))) {
      ses->krb5_client_princ[0xc0] = '\0';
      ses->krb5_client_princ[0xc1] = '\0';
      ses->krb5_client_princ[0xc2] = '\0';
      ses->krb5_client_princ[0xc3] = '\0';
      ses->krb5_client_princ[0xc4] = '\0';
      ses->krb5_client_princ[0xc5] = '\0';
      ses->krb5_client_princ[0xc6] = '\0';
      ses->krb5_client_princ[199] = '\0';
    }
    else {
      iVar1 = FUN_00138824(param_1,ses);
      if (iVar1 == 0) {
        SSL_SESSION_free(ses);
        return 0;
      }
    }
    if (param_1[1].tlsext_ellipticcurvelist < (uchar *)0x21) {
      memcpy(ses->krb5_client_princ + 0xf0,&param_1[1].tlsext_opaque_prf_input,
             (size_t)param_1[1].tlsext_ellipticcurvelist);
      *(uchar **)(ses->krb5_client_princ + 0xe8) = param_1[1].tlsext_ellipticcurvelist;
      param_1[1].tls_session_ticket_ext_cb_arg = ses;
      ses->ssl_version = param_1->version;
      puVar3 = *(undefined8 **)&param_1->hit;
      ses->time = 0;
      if (((uint)*puVar3 >> 9 & 1) != 0) {
        *(uint *)(ses[1].session_id + 8) = *(uint *)(ses[1].session_id + 8) | 1;
      }
      return 1;
    }
    FUN_0014345c(param_1,0x50,0xb5,0x44,"ssl/ssl_sess.c",0x1ae);
    SSL_SESSION_free(ses);
  }
  return 0;
}

