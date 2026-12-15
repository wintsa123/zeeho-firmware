// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: FUN_0014f370
// address: 0x14f370
// body: available
// range: 0x14f370-0x14f7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014f370(double param_1,double param_2,double *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar2 = param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0);
  iVar1 = SUB84(param_1 + 52776558133248.0,0) * 4;
  dVar6 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
  dVar3 = dVar2 + param_2;
  dVar4 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
  dVar5 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8);
  dVar7 = dVar3 * dVar3;
  param_2 = (dVar2 - dVar3) + param_2;
  dVar14 = (dVar3 * dVar3 - dVar7) + dVar3 * param_2 * 2.0;
  dVar2 = dVar7 + dVar14;
  dVar8 = dVar2 * -0.00019841261022928957;
  dVar14 = (dVar7 - dVar2) + dVar14;
  dVar11 = dVar14 * -0.00019841261022928957 + dVar2 * 1.2624077757871259e-20 +
           (dVar2 * -0.00019841261022928957 - dVar8);
  dVar9 = dVar8 + dVar11;
  dVar7 = dVar9 + 0.008333333333332452;
  dVar11 = (dVar8 - dVar9) + dVar11;
  if (ABS(dVar9) <= 0.008333333333332452) {
    dVar11 = (0.008333333333332452 - dVar7) + dVar9 + dVar11 + -4.789999658698793e-19;
  }
  else {
    dVar11 = (dVar9 - dVar7) + 0.008333333333332452 + -4.789999658698793e-19 + dVar11;
  }
  dVar8 = dVar11 + dVar7;
  dVar9 = dVar2 * dVar8;
  dVar7 = dVar14 * dVar8 + ((dVar7 - dVar8) + dVar11) * dVar2 + (dVar2 * dVar8 - dVar9);
  dVar11 = dVar9 + dVar7;
  dVar8 = dVar11 + -0.16666666666666666;
  dVar7 = (dVar9 - dVar11) + dVar7;
  if (ABS(dVar11) <= 0.16666666666666666) {
    dVar7 = (-0.16666666666666666 - dVar8) + dVar11 + dVar7 + -9.249036667778449e-18;
  }
  else {
    dVar7 = (dVar11 - dVar8) + -0.16666666666666666 + -9.249036667778449e-18 + dVar7;
  }
  dVar9 = dVar7 + dVar8;
  dVar11 = dVar2 * dVar9;
  dVar7 = dVar14 * dVar9 + ((dVar8 - dVar9) + dVar7) * dVar2 + (dVar2 * dVar9 - dVar11);
  dVar8 = dVar11 + dVar7;
  dVar9 = dVar3 * dVar8;
  dVar7 = param_2 * dVar8 + ((dVar11 - dVar8) + dVar7) * dVar3 + (dVar3 * dVar8 - dVar9);
  dVar8 = dVar9 + dVar7;
  dVar11 = dVar3 + dVar8;
  dVar7 = (dVar9 - dVar8) + dVar7;
  if (ABS(dVar8) <= ABS(dVar3)) {
    dVar7 = (dVar3 - dVar11) + dVar8 + dVar7 + param_2;
  }
  else {
    dVar7 = (dVar8 - dVar11) + dVar3 + param_2 + dVar7;
  }
  dVar12 = dVar7 + dVar11;
  dVar9 = dVar2 * -2.480157866754367e-05;
  dVar3 = dVar14 * -2.480157866754367e-05 + dVar2 * 3.5357416224857556e-22 +
          (dVar2 * -2.480157866754367e-05 - dVar9);
  dVar10 = dVar9 + dVar3;
  dVar8 = dVar10 + 0.0013888888888888055;
  dVar3 = (dVar9 - dVar10) + dVar3;
  if (ABS(dVar10) <= 0.0013888888888888055) {
    dVar3 = (0.0013888888888888055 - dVar8) + dVar10 + dVar3 + -1.6015133010194884e-20;
  }
  else {
    dVar3 = (dVar10 - dVar8) + 0.0013888888888888055 + -1.6015133010194884e-20 + dVar3;
  }
  dVar10 = dVar3 + dVar8;
  dVar9 = dVar2 * dVar10;
  dVar3 = dVar14 * dVar10 + ((dVar8 - dVar10) + dVar3) * dVar2 + (dVar2 * dVar10 - dVar9);
  dVar10 = dVar9 + dVar3;
  dVar8 = dVar10 + -0.041666666666666664;
  dVar3 = (dVar9 - dVar10) + dVar3;
  if (ABS(dVar10) <= 0.041666666666666664) {
    dVar3 = (-0.041666666666666664 - dVar8) + dVar10 + dVar3 + -2.312711276085743e-18;
  }
  else {
    dVar3 = (dVar10 - dVar8) + -0.041666666666666664 + -2.312711276085743e-18 + dVar3;
  }
  dVar10 = dVar3 + dVar8;
  dVar9 = dVar2 * dVar10;
  dVar3 = dVar14 * dVar10 + ((dVar8 - dVar10) + dVar3) * dVar2 + (dVar2 * dVar10 - dVar9);
  dVar10 = dVar9 + dVar3;
  dVar8 = dVar10 + 0.5;
  dVar3 = (dVar9 - dVar10) + dVar3;
  if (ABS(dVar10) <= 0.5) {
    dVar3 = (0.5 - dVar8) + dVar10 + dVar3 + -1.52640733300377e-28;
  }
  else {
    dVar3 = (dVar10 - dVar8) + 0.5 + -1.52640733300377e-28 + dVar3;
  }
  dVar13 = dVar3 + dVar8;
  dVar10 = dVar6 * dVar12;
  dVar9 = dVar2 * dVar13;
  dVar7 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) * dVar12 +
          ((dVar11 - dVar12) + dVar7) * dVar6 + (dVar6 * dVar12 - dVar10);
  dVar11 = dVar10 + dVar7;
  dVar2 = dVar14 * dVar13 + ((dVar8 - dVar13) + dVar3) * dVar2 + (dVar2 * dVar13 - dVar9);
  dVar7 = (dVar10 - dVar11) + dVar7;
  dVar3 = dVar9 + dVar2;
  dVar6 = dVar4 * dVar3;
  dVar14 = ((dVar9 - dVar3) + dVar2) * dVar4 + dVar3 * dVar5 + (dVar4 * dVar3 - dVar6);
  dVar3 = dVar6 + dVar14;
  dVar2 = dVar11 + dVar3;
  dVar14 = (dVar6 - dVar3) + dVar14;
  if (ABS(dVar11) <= ABS(dVar3)) {
    dVar14 = (dVar3 - dVar2) + dVar11 + dVar7 + dVar14;
    dVar6 = dVar14 + dVar2;
    dVar3 = dVar4 - dVar6;
    dVar7 = (dVar2 - dVar6) + dVar14;
    if (ABS(dVar6) < ABS(dVar4)) goto LAB_0014f758;
  }
  else {
    dVar7 = (dVar11 - dVar2) + dVar3 + dVar14 + dVar7;
    dVar6 = dVar7 + dVar2;
    dVar3 = dVar4 - dVar6;
    dVar7 = (dVar2 - dVar6) + dVar7;
    if (ABS(dVar6) < ABS(dVar4)) {
LAB_0014f758:
      dVar5 = (((dVar4 - dVar3) - dVar6) - dVar7) + dVar5;
      dVar2 = dVar5 + dVar3;
      *param_3 = dVar2;
      param_3[1] = (dVar3 - dVar2) + dVar5;
      return;
    }
  }
  dVar7 = ((dVar4 - (dVar6 + dVar3)) + dVar5) - dVar7;
  dVar2 = dVar7 + dVar3;
  *param_3 = dVar2;
  param_3[1] = (dVar3 - dVar2) + dVar7;
  return;
}

