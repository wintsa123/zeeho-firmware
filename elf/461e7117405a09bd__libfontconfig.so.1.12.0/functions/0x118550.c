// 功能：功能未能确认；可见对 abort、ABS 的调用。
// rea decompile_all
// name: FUN_00118550
// address: 0x118550
// body: available
// range: 0x118550-0x11863f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118608 to 0x107380 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00118550(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int extraout_w1;
  int extraout_w1_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  
  iVar2 = FUN_0011af14();
  dVar7 = (double)CONCAT44(extraout_var,extraout_w1);
  iVar3 = FUN_0011af14(param_2);
  if (iVar2 != 2) {
    if (iVar2 == 9) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (iVar2 == 1) {
      dVar7 = (double)extraout_w1;
      goto LAB_00118598;
    }
LAB_00118638:
    dVar5 = -1.0;
    goto LAB_001185f0;
  }
LAB_00118598:
  if (iVar3 == 2) {
    dVar4 = (double)CONCAT44(extraout_var_00,extraout_w1_00);
LAB_001185b4:
    dVar8 = dVar4;
  }
  else {
    if (iVar3 != 9) {
      if (iVar3 != 1) goto LAB_00118638;
      dVar4 = (double)extraout_w1_00;
      goto LAB_001185b4;
    }
    dVar4 = *(double *)CONCAT44(extraout_var_00,extraout_w1_00);
    dVar8 = ((double *)CONCAT44(extraout_var_00,extraout_w1_00))[1];
  }
  *param_3 = 2;
  *(double *)(param_3 + 2) = (dVar7 + dVar7) * 0.5;
  if ((dVar7 < dVar4) || (dVar8 < dVar7)) {
    dVar5 = ABS(dVar4 - dVar7);
    if (ABS(dVar7 - dVar8) <= ABS(dVar4 - dVar7)) {
      dVar5 = ABS(dVar7 - dVar8);
    }
  }
  else {
    bVar1 = false;
    if ((dVar4 != dVar8) && (bVar1 = false, !NAN(dVar7) && !NAN(dVar8))) {
      bVar1 = dVar7 == dVar8;
    }
    dVar5 = 0.0;
    if (bVar1) {
      dVar5 = 1e-15;
    }
  }
LAB_001185f0:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar5;
  return auVar6;
}

