// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FT_Stroker_GetCounts
// address: 0x11ada0
// body: available
// range: 0x11ada0-0x11ae3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Stroker_GetCounts(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  long extraout_x9;
  int *extraout_x10;
  int *extraout_x10_00;
  int *piVar2;
  int *extraout_x11;
  int *extraout_x11_00;
  int *piVar3;
  int local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  if (param_1 != 0) {
    uVar1 = FUN_00118e78(param_1 + 0x70,&local_10,&local_c);
    piVar2 = extraout_x10;
    piVar3 = extraout_x11;
    if (((int)uVar1 == 0) &&
       (uVar1 = FUN_00118e78(extraout_x9 + 0xa0,&local_8,&iStack_4), piVar2 = extraout_x10_00,
       piVar3 = extraout_x11_00, (int)uVar1 == 0)) {
      local_10 = local_10 + local_8;
      local_c = local_c + iStack_4;
    }
    else {
      local_c = 0;
      local_10 = 0;
    }
    if (piVar3 != (int *)0x0) {
      *piVar3 = local_10;
    }
    if (piVar2 != (int *)0x0) {
      *piVar2 = local_c;
    }
    return uVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 6;
  }
  *param_3 = 0;
  return 6;
}

