// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: SSL_set_session_ticket_ext
// address: 0x13990c
// body: available
// range: 0x13990c-0x1399d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_set_session_ticket_ext(SSL *s,void *ext_data,int ext_len)

{
  int iVar1;
  _func_3151 *p_Var2;
  
  if (s->version < 0x301) {
    return 0;
  }
  CRYPTO_free(s[2].verify_callback);
  s[2].verify_callback = (_func_3151 *)0x0;
  p_Var2 = CRYPTO_malloc(ext_len + 0x10,"ssl/ssl_sess.c",0x425);
  s[2].verify_callback = p_Var2;
  if (p_Var2 == (_func_3151 *)0x0) {
    ERR_put_error(0x14,0x126,0x41,"ssl/ssl_sess.c",0x427);
    iVar1 = 0;
  }
  else {
    if (ext_data == (void *)0x0) {
      *(undefined2 *)p_Var2 = 0;
      *(undefined8 *)(p_Var2 + 8) = 0;
    }
    else {
      *(short *)p_Var2 = (short)ext_len;
      *(_func_3151 **)(p_Var2 + 8) = p_Var2 + 0x10;
      memcpy(p_Var2 + 0x10,ext_data,(long)ext_len);
    }
    iVar1 = 1;
  }
  return iVar1;
}

