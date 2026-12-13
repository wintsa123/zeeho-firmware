// 功能：功能未能确认；可见对 CRYPTO_add_lock、CRYPTO_free_ex_data 的调用。
// rea decompile_all
// name: SSL_SESSION_free
// address: 0x1fa090
// body: available
// range: 0x1fa090-0x1fa197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fa194 to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_SESSION_free(SSL_SESSION *ses)

{
  int iVar1;
  
  if (ses == (SSL_SESSION *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock((int *)(ses->krb5_client_princ + 0x30),-1,0xe,"ssl_sess.c",0x35a);
  if (0 < iVar1) {
    return;
  }
  CRYPTO_free_ex_data(3,ses,(CRYPTO_EX_DATA *)(ses->krb5_client_princ + 0x68));
  OPENSSL_cleanse(ses->key_arg,8);
  OPENSSL_cleanse(ses->master_key,0x30);
  OPENSSL_cleanse(ses->session_id,0x20);
  if (*(long *)(ses->krb5_client_princ + 0x18) != 0) {
    ssl_sess_cert_free();
  }
  if (*(X509 **)(ses->krb5_client_princ + 0x20) != (X509 *)0x0) {
    X509_free(*(X509 **)(ses->krb5_client_princ + 0x20));
  }
  if (*(_STACK **)(ses->krb5_client_princ + 0x60) != (_STACK *)0x0) {
    sk_free(*(_STACK **)(ses->krb5_client_princ + 0x60));
  }
  if (*(void **)(ses->krb5_client_princ + 0x88) != (void *)0x0) {
    CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x88));
  }
  if (*(void **)(ses->krb5_client_princ + 0xb0) != (void *)0x0) {
    CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xb0));
  }
  ses->krb5_client_princ[0x90] = '\0';
  ses->krb5_client_princ[0x91] = '\0';
  ses->krb5_client_princ[0x92] = '\0';
  ses->krb5_client_princ[0x93] = '\0';
  ses->krb5_client_princ[0x94] = '\0';
  ses->krb5_client_princ[0x95] = '\0';
  ses->krb5_client_princ[0x96] = '\0';
  ses->krb5_client_princ[0x97] = '\0';
  if (*(void **)(ses->krb5_client_princ + 0x98) != (void *)0x0) {
    CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x98));
  }
  ses->krb5_client_princ[0xa0] = '\0';
  ses->krb5_client_princ[0xa1] = '\0';
  ses->krb5_client_princ[0xa2] = '\0';
  ses->krb5_client_princ[0xa3] = '\0';
  ses->krb5_client_princ[0xa4] = '\0';
  ses->krb5_client_princ[0xa5] = '\0';
  ses->krb5_client_princ[0xa6] = '\0';
  ses->krb5_client_princ[0xa7] = '\0';
  if (*(void **)(ses->krb5_client_princ + 0xa8) != (void *)0x0) {
    CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xa8));
  }
  if (*(void **)ses->krb5_client_princ != (void *)0x0) {
    CRYPTO_free(*(void **)ses->krb5_client_princ);
  }
  if (*(void **)(ses->krb5_client_princ + 8) != (void *)0x0) {
    CRYPTO_free(*(void **)(ses->krb5_client_princ + 8));
  }
  if (*(void **)(ses->krb5_client_princ + 200) != (void *)0x0) {
    CRYPTO_free(*(void **)(ses->krb5_client_princ + 200));
  }
  OPENSSL_cleanse(ses,0x160);
  CRYPTO_free(ses);
  return;
}

