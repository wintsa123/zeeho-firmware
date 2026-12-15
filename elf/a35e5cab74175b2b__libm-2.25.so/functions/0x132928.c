// 功能：功能未能确认；可见对 __lgamma_r_finite、__exp_finite 的调用。
// rea decompile_all
// name: FUN_00132928
// address: 0x132928
// body: available
// range: 0x132928-0x132b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00132928(double param_1,int *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  int local_c;
  double local_8;
  
  if (param_1 < 0.5) {
    *param_2 = 0;
    __lgamma_r_finite(param_1 + 1.0,&local_8);
    dVar5 = (double)__exp_finite();
    auVar7._0_8_ = dVar5 / param_1;
    auVar7._8_8_ = 0;
    return auVar7;
  }
  if (param_1 <= 1.5) {
    *param_2 = 0;
    __lgamma_r_finite(&local_8);
    auVar7 = __exp_finite();
    return auVar7;
  }
  if (param_1 < 6.5) {
    *param_2 = 0;
    dVar5 = ceil(param_1 - 1.5);
    dVar10 = (double)FUN_0013e8d0(param_1 - dVar5,0,(int)dVar5,&local_8);
    __lgamma_r_finite(param_1 - dVar5,&local_c);
    dVar5 = (double)__exp_finite();
    auVar8._0_8_ = (local_8 + 1.0) * dVar10 * dVar5;
    auVar8._8_8_ = 0;
    return auVar8;
  }
  local_8 = 0.0;
  if (param_1 < 12.0) {
    dVar10 = ceil(12.0 - param_1);
    dVar5 = param_1 + dVar10;
    dVar9 = param_1 - (dVar5 - dVar10);
    dVar10 = (double)FUN_0013e8d0(dVar5 - dVar10,dVar9,(int)dVar10,&local_8);
  }
  else {
    dVar10 = 1.0;
    dVar9 = 0.0;
    dVar5 = param_1;
  }
  dVar1 = local_8;
  dVar2 = round(dVar5);
  dVar3 = frexp(dVar5,&local_c);
  if (dVar3 < 0.7071067811865476) {
    dVar3 = dVar3 + dVar3;
    local_c = local_c + -1;
  }
  *param_2 = (int)dVar2 * local_c;
  dVar3 = (double)__pow_finite(dVar3,dVar5);
  dVar2 = (double)__exp2_finite((double)local_c * (dVar5 - dVar2));
  dVar4 = (double)__exp_finite(-dVar5);
  dVar10 = (dVar3 * dVar2 * dVar4 * SQRT(6.283185307179586 / dVar5)) / dVar10;
  dVar2 = (double)__log_finite(dVar5);
  dVar3 = dVar5 * dVar5;
  dVar5 = expm1((dVar2 * dVar9 - dVar1) +
                (((((-0.0019175269175269176 / dVar3 + 0.0008417508417508417) / dVar3 -
                   0.0005952380952380953) / dVar3 + 0.0007936507936507937) / dVar3 -
                 0.002777777777777778) / dVar3 + 0.08333333333333333) / dVar5);
  auVar6._0_8_ = dVar10 + dVar5 * dVar10;
  auVar6._8_8_ = 0;
  return auVar6;
}

