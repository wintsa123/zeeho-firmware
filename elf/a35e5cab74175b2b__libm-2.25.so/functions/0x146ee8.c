// 功能：功能未能确认；可见对 __lgammaf_r_finite、__expf_finite 的调用。
// rea decompile_all
// name: FUN_00146ee8
// address: 0x146ee8
// body: available
// range: 0x146ee8-0x147107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00146ee8(float param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float local_8;
  int local_4;
  
  if (param_1 < 0.5) {
    *param_2 = 0;
    __lgammaf_r_finite(param_1 + 1.0,&local_4);
    fVar5 = (float)__expf_finite();
    return ZEXT416((uint)(fVar5 / param_1));
  }
  if (param_1 <= 1.5) {
    *param_2 = 0;
    __lgammaf_r_finite(&local_4);
    __expf_finite();
    auVar6._4_4_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    auVar6._8_8_ = extraout_var_00;
    return auVar6;
  }
  if (param_1 < 2.5) {
    *param_2 = 0;
    __lgammaf_r_finite(param_1 - 1.0,&local_4);
    fVar5 = (float)__expf_finite();
    return ZEXT416((uint)(fVar5 * (param_1 - 1.0)));
  }
  local_8 = 0.0;
  if (param_1 < 4.0) {
    fVar7 = ceilf(4.0 - param_1);
    fVar5 = param_1 + fVar7;
    fVar8 = param_1 - (fVar5 - fVar7);
    fVar7 = (float)FUN_0014a148(fVar5 - fVar7,fVar8,(int)fVar7,&local_8);
  }
  else {
    fVar7 = 1.0;
    fVar8 = 0.0;
    fVar5 = param_1;
  }
  fVar1 = local_8;
  fVar2 = roundf(fVar5);
  fVar3 = frexpf(fVar5,&local_4);
  if (fVar3 < 0.70710677) {
    fVar3 = fVar3 + fVar3;
    local_4 = local_4 + -1;
  }
  *param_2 = (int)fVar2 * local_4;
  fVar3 = (float)__powf_finite(fVar3,fVar5);
  fVar2 = (float)__exp2f_finite((float)local_4 * (fVar5 - fVar2));
  fVar4 = (float)__expf_finite(-fVar5);
  fVar7 = (fVar3 * fVar2 * fVar4 * SQRT(6.2831855 / fVar5)) / fVar7;
  fVar2 = (float)__logf_finite(fVar5);
  fVar5 = expm1f((fVar2 * fVar8 - fVar1) +
                 ((0.0007936508 / (fVar5 * fVar5) - 0.0027777778) / (fVar5 * fVar5) + 0.083333336) /
                 fVar5);
  return ZEXT416((uint)(fVar7 + fVar5 * fVar7));
}

