// 功能：功能未能确认；可见对 CRYPTO_THREAD_get_current_id、ERR_get_error_line_data 的调用。
// rea decompile_all
// name: ERR_print_errors_cb
// address: 0x21427c
// body: available
// range: 0x21427c-0x214363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ERR_print_errors_cb(cb *cb,void *u)

{
  char *param7;
  int iVar1;
  pthread_t param3;
  ulong e;
  size_t len;
  int local_1118;
  uint uStack_1114;
  char *local_1110;
  char *pcStack_1108;
  char acStack_1100 [256];
  char acStack_1000 [4096];
  
  param3 = CRYPTO_THREAD_get_current_id();
  do {
    e = ERR_get_error_line_data(&local_1110,&local_1118,&pcStack_1108,(int *)&uStack_1114);
    if (e == 0) {
      return;
    }
    ERR_error_string_n(e,acStack_1100,0x100);
    param7 = "";
    if ((uStack_1114 & 2) != 0) {
      param7 = pcStack_1108;
    }
    BIO_snprintf(acStack_1000,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1100,local_1110,local_1118,
                 param7);
    len = strlen(acStack_1000);
    iVar1 = (*cb)(acStack_1000,len,u);
  } while (0 < iVar1);
  return;
}

