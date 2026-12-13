// 功能：功能未能确认；可见调用方 QString::remove。
// rea decompile_all
// name: FUN_00205c08
// address: 0x205c08
// body: available
// range: 0x205c08-0x205d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_00205c08(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  long lVar2;
  short *psVar3;
  
  for (lVar2 = (long)param_2 - (long)param_1 >> 3; 0 < lVar2; lVar2 = lVar2 + -1) {
    sVar1 = *param_3;
    if (*param_1 == sVar1) goto LAB_00205c38;
    if (param_1[1] == sVar1) {
      param_1 = param_1 + 1;
      goto LAB_00205c38;
    }
    if (param_1[2] == sVar1) {
      param_1 = param_1 + 2;
      goto LAB_00205c38;
    }
    if (param_1[3] == sVar1) {
      param_1 = param_1 + 3;
      goto LAB_00205c38;
    }
    param_1 = param_1 + 4;
  }
  lVar2 = (long)param_2 - (long)param_1 >> 1;
  if (lVar2 == 2) {
LAB_00205ce8:
    if (*param_1 == *param_3) goto LAB_00205c38;
    param_1 = param_1 + 1;
  }
  else {
    if (lVar2 == 3) {
      if (*param_1 == *param_3) goto LAB_00205c38;
      param_1 = param_1 + 1;
      goto LAB_00205ce8;
    }
    if (lVar2 != 1) {
      param_1 = param_2;
      goto LAB_00205c38;
    }
  }
  if (*param_1 != *param_3) {
    return param_2;
  }
LAB_00205c38:
  psVar3 = param_1;
  if (param_2 != param_1) {
    while (psVar3 = psVar3 + 1, psVar3 != param_2) {
      if (*param_3 != *psVar3) {
        *param_1 = *psVar3;
        param_1 = param_1 + 1;
      }
    }
  }
  return param_1;
}

