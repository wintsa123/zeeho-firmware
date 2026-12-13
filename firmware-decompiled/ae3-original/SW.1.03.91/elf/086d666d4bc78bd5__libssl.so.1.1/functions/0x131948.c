// 功能：功能未能确认；可见对 SSL_get_session、SSL_set_session 的调用。
// rea decompile_all
// name: SSL_copy_session_id
// address: 0x131948
// body: available
// range: 0x131948-0x1319f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_copy_session_id(SSL *to,SSL *from)

{
  uint sid_ctx_len;
  int iVar1;
  SSL_SESSION *session;
  _func_3054 *p_Var2;
  undefined1 auStack_4 [4];
  
  session = SSL_get_session(from);
  iVar1 = SSL_set_session(to,session);
  if (iVar1 != 0) {
    if (to->method != from->method) {
      (*to->method->ssl_accept)(to);
      p_Var2 = from->method->ssl_clear;
      to->method = from->method;
      iVar1 = (*p_Var2)(to);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_00130404((long)from[1].tlsext_debug_arg + 0x218,auStack_4);
    FUN_0012b520(to[1].tlsext_debug_arg);
    sid_ctx_len = *(uint *)&from[1].tlsext_ellipticcurvelist;
    to[1].tlsext_debug_arg = from[1].tlsext_debug_arg;
    SSL_set_session_id_context(to,(uchar *)&from[1].tlsext_opaque_prf_input,sid_ctx_len);
  }
  return;
}

