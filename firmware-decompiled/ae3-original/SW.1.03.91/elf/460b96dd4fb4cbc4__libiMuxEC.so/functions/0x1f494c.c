// 功能：功能未能确认；可见对 SSL_get_session、SSL_set_session 的调用。
// rea decompile_all
// name: FUN_001f494c
// address: 0x1f494c
// body: available
// range: 0x1f494c-0x1f494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f494c(SSL *param_1,SSL *param_2)

{
  int iVar1;
  SSL_SESSION *session;
  SSL_METHOD *pSVar2;
  cert_st *pcVar3;
  
  session = SSL_get_session(param_2);
  SSL_set_session(param_1,session);
  if (param_1->method != param_2->method) {
    (*param_1->method->ssl_free)(param_1);
    pSVar2 = param_2->method;
    param_1->method = pSVar2;
    (*pSVar2->ssl_new)(param_1);
  }
  pcVar3 = param_1->cert;
  if (param_2->cert == (cert_st *)0x0) {
    param_1->cert = (cert_st *)0x0;
  }
  else {
    CRYPTO_add_lock((int *)(param_2->cert + 0x2d0),1,0xd,"ssl_lib.c",0x3af);
    param_1->cert = param_2->cert;
  }
  if (pcVar3 != (cert_st *)0x0) {
    ssl_cert_free(pcVar3);
  }
  iVar1 = SSL_set_session_id_context(param_1,param_2->sid_ctx,param_2->sid_ctx_length);
  return iVar1;
}

