// 功能：功能未能确认；可见对 NAN、atan2 的调用。
// rea decompile_all
// name: FUN_001a3918
// address: 0x1a3918
// body: available
// range: 0x1a3828-0x1a3927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001a3918(long param_1,double *param_2)

{
  bool bVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  
  if (*(int *)(param_1 + 0x22c) != 0) {
    if (*(int *)(param_1 + 0x22c) == 1) {
      dVar2 = *(double *)(param_1 + 0x210);
      dVar6 = *param_2;
      dVar5 = *(double *)(param_1 + 0x100) + *(double *)(param_1 + 0x100);
    }
    else {
      dVar6 = *(double *)(param_1 + 0x218);
      dVar2 = param_2[1];
      dVar5 = *(double *)(param_1 + 0x108) + *(double *)(param_1 + 0x108);
    }
    dVar2 = *(double *)(param_1 + 0x220) - (dVar2 - dVar6) / dVar5;
    if (1.0 < dVar2) {
      dVar2 = 1.0;
    }
    else if (dVar2 <= 0.0) {
      dVar2 = 0.0;
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar2;
    return auVar4;
  }
  dVar2 = *(double *)(param_1 + 0x108) * 0.5 - param_2[1];
  dVar5 = *param_2 - *(double *)(param_1 + 0x100) * 0.5;
  bVar1 = false;
  if ((dVar5 == 0.0) && (bVar1 = false, !NAN(dVar2))) {
    bVar1 = dVar2 == 0.0;
  }
  if (bVar1) {
    return ZEXT816(0x3fe9999999999999);
  }
  dVar2 = atan2(dVar2,dVar5);
  if (dVar2 < -1.5707963267948966) {
    dVar2 = dVar2 + 6.283185307179586;
  }
  auVar3._0_8_ = (4.1887902047863905 - dVar2) / 5.235987755982989;
  auVar3._8_8_ = 0;
  return auVar3;
}

