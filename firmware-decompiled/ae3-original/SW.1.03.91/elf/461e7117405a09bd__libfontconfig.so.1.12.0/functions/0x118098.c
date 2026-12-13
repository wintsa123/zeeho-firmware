// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00118098
// address: 0x118098
// body: available
// range: 0x118098-0x1181ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00118098(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int extraout_w1;
  int extraout_w1_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  double *pdVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  
  iVar1 = FUN_0011af14();
  pdVar6 = (double *)CONCAT44(extraout_var,extraout_w1);
  iVar2 = FUN_0011af14(param_2);
  if (iVar1 != 2) {
    if (iVar1 == 9) {
      pdVar7 = (double *)*pdVar6;
      pdVar6 = (double *)pdVar6[1];
      goto LAB_001180e4;
    }
    if (iVar1 == 1) {
      pdVar6 = (double *)(double)extraout_w1;
      goto LAB_001180e0;
    }
LAB_0011819c:
    dVar4 = -1.0;
    goto LAB_0011815c;
  }
LAB_001180e0:
  pdVar7 = pdVar6;
LAB_001180e4:
  if (iVar2 == 2) {
    pdVar3 = (double *)CONCAT44(extraout_var_00,extraout_w1_00);
LAB_00118100:
    pdVar8 = pdVar3;
  }
  else {
    if (iVar2 != 9) {
      if (iVar2 != 1) goto LAB_0011819c;
      pdVar3 = (double *)(double)extraout_w1_00;
      goto LAB_00118100;
    }
    pdVar3 = *(double **)CONCAT44(extraout_var_00,extraout_w1_00);
    pdVar8 = (double *)((double *)CONCAT44(extraout_var_00,extraout_w1_00))[1];
  }
  if ((double)pdVar6 < (double)pdVar3) {
    pdVar9 = pdVar3;
  }
  else if ((double)pdVar8 < (double)pdVar7) {
    pdVar9 = pdVar8;
  }
  else {
    pdVar9 = pdVar7;
    if ((double)pdVar7 <= (double)pdVar3) {
      pdVar9 = pdVar3;
    }
    pdVar10 = pdVar6;
    if ((double)pdVar8 <= (double)pdVar6) {
      pdVar10 = pdVar8;
    }
    pdVar9 = (double *)(((double)pdVar9 + (double)pdVar10) * 0.5);
  }
  *param_3 = 2;
  *(double **)(param_3 + 2) = pdVar9;
  if (((double)pdVar6 < (double)pdVar3) || ((double)pdVar8 < (double)pdVar7)) {
    dVar4 = ABS((double)pdVar3 - (double)pdVar6);
    if (ABS((double)pdVar7 - (double)pdVar8) <= ABS((double)pdVar3 - (double)pdVar6)) {
      dVar4 = ABS((double)pdVar7 - (double)pdVar8);
    }
  }
  else {
    dVar4 = 0.0;
  }
LAB_0011815c:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar4;
  return auVar5;
}

