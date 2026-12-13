// 功能：功能未能确认。
// rea decompile_all
// name: SSL_set_ssl_method
// address: 0x133708
// body: available
// range: 0x133708-0x1337a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_set_ssl_method(SSL *s,SSL_METHOD *method)

{
  int iVar1;
  _func_3054 *p_Var2;
  SSL_METHOD *pSVar3;
  _func_3058 *p_Var4;
  
  pSVar3 = s->method;
  if (pSVar3 == method) {
    iVar1 = 1;
  }
  else {
    p_Var4 = (_func_3058 *)s->handshake_func;
    if (pSVar3->version == method->version) {
      iVar1 = 1;
      s->method = method;
    }
    else {
      (*pSVar3->ssl_accept)(s);
      p_Var2 = method->ssl_clear;
      s->method = method;
      iVar1 = (*p_Var2)(s);
    }
    if (pSVar3->ssl_read == p_Var4) {
      p_Var4 = method->ssl_read;
    }
    else {
      if ((_func_3058 *)pSVar3->ssl_connect != p_Var4) {
        return iVar1;
      }
      p_Var4 = (_func_3058 *)method->ssl_connect;
    }
    s->handshake_func = (_func_3149 *)p_Var4;
  }
  return iVar1;
}

