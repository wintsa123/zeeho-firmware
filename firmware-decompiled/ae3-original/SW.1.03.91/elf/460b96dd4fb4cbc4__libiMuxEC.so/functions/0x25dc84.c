// 功能：功能未能确认；可见对 time、ASN1_UTCTIME_adj 的调用。
// rea decompile_all
// name: FUN_0025dc84
// address: 0x25dc84
// body: available
// range: 0x25dc84-0x25dc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025dc84(ASN1_TIME *param_1,int param_2,long param_3,time_t *param_4)

{
  time_t tStack_8;
  
  if (param_4 == (time_t *)0x0) {
    time(&tStack_8);
  }
  else {
    tStack_8 = *param_4;
  }
  if ((param_1 != (ASN1_TIME *)0x0) && (((uint)param_1->flags >> 6 & 1) == 0)) {
    if (param_1->type == 0x17) {
      ASN1_UTCTIME_adj(param_1,tStack_8,param_2,param_3);
      return;
    }
    if (param_1->type == 0x18) {
      ASN1_GENERALIZEDTIME_adj(param_1,tStack_8,param_2,param_3);
      return;
    }
  }
  ASN1_TIME_adj(param_1,tStack_8,param_2,param_3);
  return;
}

