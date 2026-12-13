// 功能：添加 history_time。
// rea decompile_all
// name: add_history_time
// address: 0x102c00
// body: available
// range: 0x102c00-0x102c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void add_history_time(char *param_1)

{
  void *__ptr;
  size_t sVar1;
  char *pcVar2;
  long lVar3;
  
  if ((param_1 == (char *)0x0) || (history_length < 1)) {
    return;
  }
  lVar3 = *(long *)(DAT_00118230 + (long)history_length * 8 + -8);
  __ptr = *(void **)(lVar3 + 8);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  sVar1 = strlen(param_1);
  pcVar2 = (char *)xmalloc(sVar1 + 1);
  pcVar2 = strcpy(pcVar2,param_1);
  *(char **)(lVar3 + 8) = pcVar2;
  return;
}

