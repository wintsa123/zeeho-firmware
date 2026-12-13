// 功能：功能未能确认；可见对 fputc、fputs 的调用。
// rea decompile_all
// name: FUN_0040b970
// address: 0x40b970
// body: available
// range: 0x40b970-0x40ba13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0040b970(long param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  long lVar1;
  long local_20 [4];
  
  lVar1 = 0;
  local_20[0] = param_3;
  local_20[1] = param_4;
  local_20[2] = param_5;
  local_20[3] = param_6;
  fprintf(*(FILE **)(param_1 + 0x20),"authorizer: %s",*(char **)(&DAT_0041a9d0 + (long)param_2 * 8))
  ;
  do {
    fputc(0x20,*(FILE **)(param_1 + 0x20));
    if (local_20[lVar1] == 0) {
      fputs("NULL",*(FILE **)(param_1 + 0x20));
    }
    else {
      FUN_0040b870(*(undefined8 *)(param_1 + 0x20));
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  fputc(10,*(FILE **)(param_1 + 0x20));
  return 0;
}

