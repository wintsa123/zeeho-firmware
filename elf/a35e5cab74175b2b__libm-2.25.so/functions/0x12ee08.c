// 功能：功能未能确认；可见对 SUB84、__log_finite 的调用。
// rea decompile_all
// name: __y0_finite
// address: 0x12ee08
// body: available
// range: 0x12ee08-0x12f047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __y0_finite(double param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double extraout_d25;
  double local_10;
  double dStack_8;
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    auVar5._0_8_ = 1.0 / (param_1 + param_1 * param_1);
    auVar5._8_8_ = 0;
    return auVar5;
  }
  if (((ulong)param_1 & 0x7fffffff00000000) == 0 && SUB84(param_1,0) == 0) {
    param_1 = param_1 - INFINITY;
  }
  else if ((long)param_1 < 0) {
    param_1 = 0.0 / (param_1 * 0.0);
  }
  else if (uVar1 < 0x40000000) {
    if (uVar1 < 0x3e400001) {
      dVar2 = (double)__log_finite();
      param_1 = dVar2 * 0.6366197723675814 + -0.07380429510868723;
    }
    else {
      dVar6 = param_1 * param_1;
      dVar7 = dVar6 * dVar6;
      dVar8 = dVar7 * dVar7;
      dVar2 = (double)__j0_finite();
      dVar3 = (double)__log_finite(param_1);
      param_1 = (dVar6 * 0.17666645250918112 + -0.07380429510868723 +
                 (dVar6 * 0.00034745343209368365 + -0.01381856719455969) * dVar7 +
                 (dVar6 * 1.9559013703502292e-08 + -3.8140705372436416e-06) * dVar8 +
                dVar7 * dVar8 * -3.982051941321034e-11) /
                (dVar6 * 0.01273048348341237 + 1.0 +
                 (dVar6 * 2.591508518404578e-07 + 7.600686273503533e-05) * dVar7 +
                dVar8 * 4.4111031133267547e-10) + dVar2 * dVar3 * 0.6366197723675814;
    }
  }
  else {
    sincos(param_1,&local_10,&dStack_8);
    dVar2 = local_10 - dStack_8;
    dVar3 = local_10 + dStack_8;
    if (uVar1 < 0x7fe00000) {
      dVar6 = cos(param_1 + param_1);
      if (local_10 * dStack_8 < 0.0) {
        dVar3 = -dVar6 / dVar2;
      }
      else {
        dVar2 = -dVar6 / dVar3;
      }
    }
    if (uVar1 < 0x48000001) {
      FUN_0012e7c0(param_1);
      dVar6 = (double)FUN_0012e9c0(param_1);
      param_1 = ((dVar3 * dVar6 + extraout_d25 * dVar2) * 0.5641895835477563) / SQRT(param_1);
    }
    else {
      param_1 = (dVar2 * 0.5641895835477563) / SQRT(param_1);
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

