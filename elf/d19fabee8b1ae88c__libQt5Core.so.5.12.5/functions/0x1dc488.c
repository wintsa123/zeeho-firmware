// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: FUN_001dc488
// address: 0x1dc488
// body: available
// range: 0x1dc488-0x1dc687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001dc488(double param_1,double param_2,double param_3)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if ((param_3 < 1e-06) && (-1e-06 < param_3)) {
    return ZEXT816(0);
  }
  dVar9 = param_1 / 3.0;
  dVar3 = param_1 * param_1 * param_1;
  dVar8 = param_2 - dVar9 * param_1;
  param_3 = ((dVar3 + dVar3) / 27.0 - (param_1 * param_2) / 3.0) + param_3;
  dVar6 = -param_3;
  dVar3 = (dVar8 * dVar8 * dVar8) / 27.0 + param_3 * param_3 * 0.25;
  if (dVar3 < 0.0) {
    dVar1 = sqrt(-dVar8);
    dVar7 = (-5.196152422706632 / (dVar8 * dVar1)) * dVar6 * 0.5;
    dVar6 = sqrt(dVar7 + 1.0);
    dVar8 = sqrt(1.0 - dVar7);
    dVar5 = -(dVar1 * 1.1547005383792515);
    dVar4 = dVar7 * dVar7 * 0.00218245;
    dVar3 = dVar5 * ((dVar8 * -0.401644 - dVar7 * 0.0686804) + dVar6 * 0.401644) - dVar9;
    if (((dVar3 < -0.01) || (1.01 < dVar3)) &&
       ((dVar3 = dVar1 * 1.1547005383792515 *
                 ((0.463614 - dVar7 * 0.0347815) + dVar4 + dVar6 * 0.402421) - dVar9, dVar3 < -0.01
        || (1.01 < dVar3)))) {
      dVar3 = dVar5 * (dVar8 * 0.402421 + 0.463614 + dVar7 * 0.0347815 + dVar4) - dVar9;
    }
  }
  else {
    dVar3 = sqrt(dVar3);
    dVar8 = (double)FUN_001dc420(dVar3 + dVar6 * 0.5);
    dVar3 = (double)FUN_001dc420(dVar6 * 0.5 - dVar3);
    dVar3 = (dVar8 + dVar3) - dVar9;
    if ((dVar3 < -0.01) || (1.01 < dVar3)) {
      dVar3 = -dVar8 - dVar9;
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar3;
  return auVar2;
}

