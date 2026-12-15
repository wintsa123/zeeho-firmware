// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: __scalbf_finite
// address: 0x146ce8
// body: available
// range: 0x146ce8-0x146d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x146d24 to 0x149f48 FUN_00149f48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x146d44 to 0x146c78 FUN_00146c78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __scalbf_finite(undefined1 param_1 [16],float param_2)

{
  undefined4 extraout_s0;
  float fVar1;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined8 extraout_var_01;
  undefined1 auVar2 [16];
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar3 [16];
  undefined4 extraout_var_00;
  undefined8 extraout_var_02;
  undefined1 auVar4 [16];
  
  uVar6 = param_1._8_8_;
  uVar5 = param_1._4_4_;
  fVar1 = param_1._0_4_;
  if (!NAN(fVar1)) {
    if (ABS(param_2) <= 3.4028235e+38) {
      if ((ABS(param_2) < 2.1474836e+09) && ((float)(int)param_2 == param_2)) {
        FUN_00149f48();
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_01;
        return auVar2;
      }
      FUN_00146c78(fVar1);
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_02;
      return auVar4;
    }
    if (param_2 <= 0.0) {
      if (fVar1 != 0.0) {
        return ZEXT416((uint)(fVar1 / -param_2));
      }
      goto LAB_00146d3c;
    }
  }
  fVar1 = fVar1 * param_2;
  uVar5 = 0;
  uVar6 = 0;
LAB_00146d3c:
  auVar3._4_4_ = uVar5;
  auVar3._0_4_ = fVar1;
  auVar3._8_8_ = uVar6;
  return auVar3;
}

