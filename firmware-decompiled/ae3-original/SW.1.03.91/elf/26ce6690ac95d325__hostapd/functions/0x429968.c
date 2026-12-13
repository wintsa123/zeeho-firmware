// 功能：功能未能确认；可见对 inet_ntoa、inet_ntop 的调用。
// rea decompile_all
// name: FUN_00429968
// address: 0x429968
// body: available
// range: 0x429968-0x4299fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00429968(int *param_1,char *param_2,long param_3)

{
  char *pcVar1;
  
  if (param_3 == 0 || param_1 == (int *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (*param_1 == 2) {
      pcVar1 = inet_ntoa((in_addr)param_1[1]);
      FUN_0042977c(param_2,pcVar1,param_3);
    }
    else {
      *param_2 = '\0';
    }
    if ((*param_1 == 10) &&
       (pcVar1 = inet_ntop(10,param_1 + 1,param_2,(socklen_t)param_3), pcVar1 == (char *)0x0)) {
      *param_2 = '\0';
    }
  }
  return param_2;
}

