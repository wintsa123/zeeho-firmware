// 功能：功能未能确认；可见调用方 QEasingCurve::addTCBSegment。
// rea decompile_all
// name: FUN_001dc344
// address: 0x1dc344
// body: available
// range: 0x1dc344-0x1dc41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dc3e0 to 0x1da130 FUN_001da130 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_001dc344(double *param_1,double *param_2)

{
  undefined *puVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  if ((*param_1 != 0.0) && (*param_2 != 0.0)) {
    auVar3 = FUN_001da130();
    puVar1 = (undefined *)(ulong)(auVar3._0_4_ & 0xff);
    if ((auVar3._0_8_ & 0xff) != 0) {
      dVar2 = *(double *)(auVar3._8_8_ + 8);
      if ((param_1[1] != 0.0) && (dVar2 != 0.0)) goto LAB_001dc3e0;
      dVar2 = param_1[1] - dVar2;
      if (dVar2 < 0.0) {
        dVar2 = -dVar2;
      }
      puVar1 = (undefined *)(ulong)(dVar2 <= 1e-12);
    }
    return puVar1;
  }
  dVar2 = *param_1 - *param_2;
  if (dVar2 < 0.0) {
    dVar2 = -dVar2;
  }
  puVar1 = &DAT_00361000;
  if (1e-12 < dVar2) {
    return (undefined *)0x0;
  }
  if ((param_1[1] == 0.0) || (param_2[1] == 0.0)) {
    dVar2 = param_1[1] - param_2[1];
    if (dVar2 < 0.0) {
      dVar2 = -dVar2;
    }
    return (undefined *)(ulong)(dVar2 <= 1e-12);
  }
LAB_001dc3e0:
  puVar1 = (undefined *)FUN_001da130(puVar1);
  return puVar1;
}

