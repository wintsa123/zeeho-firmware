// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0040beb8
// address: 0x40beb8
// body: available
// range: 0x40beb8-0x40c473 inclusive
// range: 0x40c478-0x40c4d3 inclusive
// range: 0x40c4d8-0x40c4f3 inclusive
// range: 0x40c4f8-0x40c513 inclusive
// range: 0x40c518-0x40c533 inclusive
// range: 0x40c538-0x40c593 inclusive
// range: 0x40c598-0x40c5f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0040c570) */
/* WARNING: Removing unreachable block (ram,0x0040c5e8) */
/* WARNING: Removing unreachable block (ram,0x0040c5a8) */

void FUN_0040beb8(double param_1,double param_2,double *param_3)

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
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  dVar2 = param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0);
  dVar4 = dVar2 + param_2;
  iVar1 = SUB84(param_1 + 52776558133248.0,0) * 4;
  dVar15 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
  dVar20 = *(double *)(&DAT_004cf060 + (long)iVar1 * 8);
  param_2 = (dVar2 - dVar4) + param_2;
  dVar5 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 2) * 8);
  dVar19 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
  dVar8 = dVar4 - dVar15;
  dVar18 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
  dVar17 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 3) * 8);
  dVar12 = dVar15 * dVar8 + dVar15 * dVar8;
  dVar2 = dVar12 + dVar15 * dVar15;
  dVar12 = (dVar15 * dVar15 - dVar2) + dVar12 + dVar8 * dVar8 + dVar4 * param_2 * 2.0;
  dVar6 = dVar2 + dVar12;
  dVar12 = (dVar2 - dVar6) + dVar12;
  dVar3 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
  dVar7 = dVar6 - dVar3;
  dVar13 = dVar7 * -0.00019841261018882506 + dVar3 * -4.046451216634106e-14;
  dVar2 = dVar7 * -2.4801578547339886e-05 + dVar3 * -1.2020378385691442e-13;
  dVar22 = dVar13 + dVar3 * -0.00019841261018882506;
  dVar14 = dVar2 + dVar3 * -2.4801578547339886e-05;
  dVar13 = dVar12 * -0.00019841261022928957 + dVar6 * 1.2624077757871259e-20 +
           (dVar3 * -0.00019841261018882506 - dVar22) + dVar13 + dVar7 * -4.046451216634106e-14;
  dVar10 = dVar22 + dVar13;
  dVar16 = dVar12 * -2.480157866754367e-05 + dVar6 * 3.5357416224857556e-22 +
           (dVar3 * -2.4801578547339886e-05 - dVar14) + dVar2 + dVar7 * -1.2020378385691442e-13;
  dVar9 = dVar10 + 0.008333333333332452;
  dVar13 = (dVar22 - dVar10) + dVar13;
  dVar22 = dVar14 + dVar16;
  dVar16 = (dVar14 - dVar22) + dVar16;
  dVar14 = dVar22 + 0.0013888888888888055;
  dVar2 = dVar10;
  if (dVar10 <= 0.0) {
    dVar2 = -dVar10;
  }
  if (dVar2 <= 0.008333333333332452) {
    dVar13 = (0.008333333333332452 - dVar9) + dVar10 + dVar13 + -4.789999658698793e-19;
  }
  else {
    dVar13 = (dVar10 - dVar9) + 0.008333333333332452 + -4.789999658698793e-19 + dVar13;
  }
  dVar21 = dVar13 + dVar9;
  dVar2 = (dVar21 - dVar21 * 134217729.0) + dVar21 * 134217729.0;
  dVar11 = dVar7 * dVar2 + (dVar21 - dVar2) * dVar3;
  dVar10 = dVar11 + dVar2 * dVar3;
  dVar11 = dVar12 * dVar21 + ((dVar9 - dVar21) + dVar13) * dVar6 +
           (dVar3 * dVar2 - dVar10) + dVar11 + (dVar21 - dVar2) * dVar7;
  dVar9 = dVar10 + dVar11;
  dVar13 = dVar9 + -0.16666666666666666;
  dVar11 = (dVar10 - dVar9) + dVar11;
  dVar2 = dVar9;
  if (dVar9 <= 0.0) {
    dVar2 = -dVar9;
  }
  if (dVar2 <= 0.16666666666666666) {
    dVar11 = (-0.16666666666666666 - dVar13) + dVar9 + dVar11 + -9.249036667778449e-18;
  }
  else {
    dVar11 = (dVar9 - dVar13) + -0.16666666666666666 + -9.249036667778449e-18 + dVar11;
  }
  dVar21 = dVar11 + dVar13;
  dVar2 = (dVar21 - dVar21 * 134217729.0) + dVar21 * 134217729.0;
  dVar10 = dVar7 * dVar2 + (dVar21 - dVar2) * dVar3;
  dVar9 = dVar10 + dVar2 * dVar3;
  dVar21 = dVar12 * dVar21 + ((dVar13 - dVar21) + dVar11) * dVar6 +
           (dVar3 * dVar2 - dVar9) + dVar10 + (dVar21 - dVar2) * dVar7;
  dVar2 = dVar9 + dVar21;
  dVar10 = (dVar2 - dVar2 * 134217729.0) + dVar2 * 134217729.0;
  dVar11 = dVar8 * dVar10 + (dVar2 - dVar10) * dVar15;
  dVar13 = dVar11 + dVar10 * dVar15;
  dVar2 = (dVar15 * dVar10 - dVar13) + dVar11 + (dVar2 - dVar10) * dVar8 +
          param_2 * dVar2 + ((dVar9 - dVar2) + dVar21) * dVar4;
  dVar9 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar9) + dVar2;
  dVar13 = dVar4 + dVar9;
  dVar8 = dVar9;
  if (dVar9 <= 0.0) {
    dVar8 = -dVar9;
  }
  dVar10 = dVar4;
  if (dVar4 <= 0.0) {
    dVar10 = -dVar4;
  }
  if (dVar8 <= dVar10) {
    param_2 = (dVar4 - dVar13) + dVar9 + dVar2 + param_2;
    dVar4 = param_2 + dVar13;
    dVar2 = (dVar13 - dVar4) + param_2;
  }
  else {
    dVar2 = (dVar9 - dVar13) + dVar4 + param_2 + dVar2;
    dVar4 = dVar2 + dVar13;
    dVar2 = (dVar13 - dVar4) + dVar2;
  }
  dVar8 = dVar22;
  if (dVar22 <= 0.0) {
    dVar8 = -dVar22;
  }
  if (dVar8 <= 0.0013888888888888055) {
    dVar16 = (0.0013888888888888055 - dVar14) + dVar22 + dVar16 + -1.6015133010194884e-20;
  }
  else {
    dVar16 = (dVar22 - dVar14) + 0.0013888888888888055 + -1.6015133010194884e-20 + dVar16;
  }
  dVar10 = dVar16 + dVar14;
  dVar8 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
  dVar13 = dVar7 * dVar8 + (dVar10 - dVar8) * dVar3;
  dVar9 = dVar13 + dVar8 * dVar3;
  dVar10 = dVar12 * dVar10 + ((dVar14 - dVar10) + dVar16) * dVar6 +
           (dVar3 * dVar8 - dVar9) + dVar13 + (dVar10 - dVar8) * dVar7;
  dVar13 = dVar9 + dVar10;
  dVar14 = dVar13 + -0.041666666666666664;
  dVar10 = (dVar9 - dVar13) + dVar10;
  dVar8 = dVar13;
  if (dVar13 <= 0.0) {
    dVar8 = -dVar13;
  }
  if (dVar8 <= 0.041666666666666664) {
    dVar10 = (-0.041666666666666664 - dVar14) + dVar13 + dVar10 + -2.312711276085743e-18;
  }
  else {
    dVar10 = (dVar13 - dVar14) + -0.041666666666666664 + -2.312711276085743e-18 + dVar10;
  }
  dVar15 = dVar10 + dVar14;
  dVar8 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
  dVar13 = dVar7 * dVar8 + (dVar15 - dVar8) * dVar3;
  dVar9 = dVar13 + dVar8 * dVar3;
  dVar10 = dVar12 * dVar15 + ((dVar14 - dVar15) + dVar10) * dVar6 +
           (dVar3 * dVar8 - dVar9) + dVar13 + (dVar15 - dVar8) * dVar7;
  dVar13 = dVar9 + dVar10;
  dVar14 = dVar13 + 0.5;
  dVar10 = (dVar9 - dVar13) + dVar10;
  dVar8 = dVar13;
  if (dVar13 <= 0.0) {
    dVar8 = -dVar13;
  }
  if (dVar8 <= 0.5) {
    dVar10 = (0.5 - dVar14) + dVar13 + dVar10 + -1.52640733300377e-28;
  }
  else {
    dVar10 = (dVar13 - dVar14) + 0.5 + -1.52640733300377e-28 + dVar10;
  }
  dVar9 = dVar10 + dVar14;
  dVar8 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
  dVar16 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
  dVar11 = (dVar20 - dVar19) * dVar8 + (dVar4 - dVar8) * dVar19;
  dVar22 = dVar7 * dVar16 + (dVar9 - dVar16) * dVar3;
  dVar13 = dVar22 + dVar16 * dVar3;
  dVar15 = dVar11 + dVar8 * dVar19;
  dVar12 = dVar12 * dVar9 + ((dVar14 - dVar9) + dVar10) * dVar6 +
           (dVar3 * dVar16 - dVar13) + dVar22 + (dVar9 - dVar16) * dVar7;
  dVar6 = dVar13 + dVar12;
  dVar3 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
  dVar4 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 1) * 8) * dVar4 + dVar2 * dVar20 +
          (dVar19 * dVar8 - dVar15) + dVar11 + (dVar4 - dVar8) * (dVar20 - dVar19);
  dVar7 = dVar15 + dVar4;
  dVar4 = (dVar15 - dVar7) + dVar4;
  dVar2 = dVar18 * (dVar6 - dVar3) + dVar3 * (dVar5 - dVar18);
  dVar8 = dVar2 + dVar3 * dVar18;
  dVar12 = (dVar18 * dVar3 - dVar8) + dVar2 + (dVar6 - dVar3) * (dVar5 - dVar18) +
           ((dVar13 - dVar6) + dVar12) * dVar5 + dVar6 * dVar17;
  dVar3 = dVar8 + dVar12;
  dVar12 = (dVar8 - dVar3) + dVar12;
  dVar6 = dVar7 + dVar3;
  dVar2 = dVar7;
  if (dVar7 <= 0.0) {
    dVar2 = -dVar7;
  }
  dVar8 = dVar3;
  if (dVar3 <= 0.0) {
    dVar8 = -dVar3;
  }
  if (dVar2 <= dVar8) {
    dVar12 = (dVar3 - dVar6) + dVar7 + dVar4 + dVar12;
    dVar3 = dVar12 + dVar6;
    dVar2 = dVar5 - dVar3;
    dVar4 = (dVar6 - dVar3) + dVar12;
    if (dVar5 <= 0.0) goto LAB_0040c4a4;
LAB_0040c410:
    dVar12 = dVar5;
    if (0.0 < dVar3) goto LAB_0040c41c;
LAB_0040c4b4:
    if (-dVar3 < dVar12) goto LAB_0040c4c0;
  }
  else {
    dVar4 = (dVar7 - dVar6) + dVar3 + dVar12 + dVar4;
    dVar3 = dVar4 + dVar6;
    dVar2 = dVar5 - dVar3;
    dVar4 = (dVar6 - dVar3) + dVar4;
    if (0.0 < dVar5) goto LAB_0040c410;
LAB_0040c4a4:
    dVar12 = -dVar5;
    if (dVar3 <= 0.0) goto LAB_0040c4b4;
LAB_0040c41c:
    if (dVar3 < dVar12) {
LAB_0040c4c0:
      dVar4 = (((dVar5 - dVar2) - dVar3) - dVar4) + dVar17;
      goto LAB_0040c434;
    }
  }
  dVar4 = ((dVar5 - (dVar3 + dVar2)) + dVar17) - dVar4;
LAB_0040c434:
  *param_3 = dVar4 + dVar2;
  param_3[1] = (dVar2 - (dVar4 + dVar2)) + dVar4;
  return;
}

