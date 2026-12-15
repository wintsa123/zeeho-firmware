// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、strlen 的调用。
// rea decompile_all
// name: FUN_00126740
// address: 0x126740
// body: available
// range: 0x126740-0x1267f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00126740(long *param_1,undefined1 param_2)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = param_1[4];
  sVar2 = __ctype_get_mb_cur_max();
  bVar1 = (ulong)param_1[1] < lVar3 + sVar2;
  if (!bVar1) {
    lVar4 = *param_1;
    lVar3 = param_1[5];
    __s = (char *)(lVar4 + lVar3);
    sVar2 = strlen(__s);
    memmove(__s + 1,__s,sVar2);
    *(undefined1 *)(lVar4 + lVar3) = param_2;
    __s[sVar2 + 1] = '\0';
    param_1[5] = param_1[5] + 1;
    param_1[6] = param_1[6] + 1;
    param_1[4] = param_1[4] + 1;
    lVar3 = FUN_0012603c(*param_1);
    param_1[3] = lVar3;
  }
  return bVar1;
}

