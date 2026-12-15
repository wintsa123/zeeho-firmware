// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0040b798
// address: 0x40b798
// body: available
// range: 0x40b798-0x40bd33 inclusive
// range: 0x40bd38-0x40bda3 inclusive
// range: 0x40bda8-0x40bdc3 inclusive
// range: 0x40bdc8-0x40bde3 inclusive
// range: 0x40bde8-0x40be03 inclusive
// range: 0x40be08-0x40be1b inclusive
// range: 0x40be20-0x40be3b inclusive
// range: 0x40be40-0x40beaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0040be70) */
/* WARNING: Removing unreachable block (ram,0x0040bea0) */
/* WARNING: Removing unreachable block (ram,0x0040be50) */

void FUN_0040b798(double param_1,double param_2,double *param_3)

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
  
  dVar2 = param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0);
  iVar1 = SUB84(param_1 + 52776558133248.0,0) * 4;
  dVar4 = dVar2 + param_2;
  dVar10 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 1) * 8);
  dVar8 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
  dVar13 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 2) * 8);
  param_2 = (dVar2 - dVar4) + param_2;
  dVar17 = dVar4 - dVar8;
  dVar2 = dVar8 * dVar17 + dVar8 * dVar17;
  dVar18 = dVar2 + dVar8 * dVar8;
  dVar7 = *(double *)(&DAT_004cf060 + (long)iVar1 * 8);
  dVar3 = (dVar8 * dVar8 - dVar18) + dVar2 + dVar17 * dVar17 + dVar4 * param_2 * 2.0;
  dVar5 = dVar18 + dVar3;
  dVar3 = (dVar18 - dVar5) + dVar3;
  dVar18 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
  dVar6 = dVar5 - dVar18;
  dVar2 = dVar6 * -0.00019841261018882506 + dVar18 * -4.046451216634106e-14;
  dVar20 = dVar2 + dVar18 * -0.00019841261018882506;
  dVar15 = dVar3 * -0.00019841261022928957 + dVar5 * 1.2624077757871259e-20 +
           (dVar18 * -0.00019841261018882506 - dVar20) + dVar2 + dVar6 * -4.046451216634106e-14;
  dVar19 = dVar20 + dVar15;
  dVar11 = dVar19 + 0.008333333333332452;
  dVar15 = (dVar20 - dVar19) + dVar15;
  dVar2 = dVar19;
  if (dVar19 <= 0.0) {
    dVar2 = -dVar19;
  }
  if (dVar2 <= 0.008333333333332452) {
    dVar15 = (0.008333333333332452 - dVar11) + dVar19 + dVar15 + -4.789999658698793e-19;
  }
  else {
    dVar15 = (dVar19 - dVar11) + 0.008333333333332452 + -4.789999658698793e-19 + dVar15;
  }
  dVar19 = dVar15 + dVar11;
  dVar20 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar21 = dVar6 * dVar20 + (dVar19 - dVar20) * dVar18;
  dVar2 = dVar21 + dVar20 * dVar18;
  dVar15 = dVar3 * dVar19 + ((dVar11 - dVar19) + dVar15) * dVar5 +
           (dVar18 * dVar20 - dVar2) + dVar21 + (dVar19 - dVar20) * dVar6;
  dVar19 = dVar2 + dVar15;
  dVar15 = (dVar2 - dVar19) + dVar15;
  dVar11 = dVar19 + -0.16666666666666666;
  dVar2 = dVar19;
  if (dVar19 <= 0.0) {
    dVar2 = -dVar19;
  }
  if (dVar2 <= 0.16666666666666666) {
    dVar15 = (-0.16666666666666666 - dVar11) + dVar19 + dVar15 + -9.249036667778449e-18;
  }
  else {
    dVar15 = (dVar19 - dVar11) + -0.16666666666666666 + -9.249036667778449e-18 + dVar15;
  }
  dVar19 = dVar15 + dVar11;
  dVar2 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar21 = dVar6 * dVar2 + (dVar19 - dVar2) * dVar18;
  dVar20 = dVar21 + dVar2 * dVar18;
  dVar2 = dVar3 * dVar19 + ((dVar11 - dVar19) + dVar15) * dVar5 +
          (dVar18 * dVar2 - dVar20) + dVar21 + (dVar19 - dVar2) * dVar6;
  dVar11 = dVar20 + dVar2;
  dVar21 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
  dVar15 = dVar17 * dVar21 + (dVar11 - dVar21) * dVar8;
  dVar19 = dVar15 + dVar21 * dVar8;
  dVar8 = (dVar8 * dVar21 - dVar19) + dVar15 + (dVar11 - dVar21) * dVar17 +
          param_2 * dVar11 + ((dVar20 - dVar11) + dVar2) * dVar4;
  dVar15 = dVar19 + dVar8;
  dVar11 = dVar4 + dVar15;
  dVar8 = (dVar19 - dVar15) + dVar8;
  dVar2 = dVar15;
  if (dVar15 <= 0.0) {
    dVar2 = -dVar15;
  }
  dVar17 = dVar4;
  if (dVar4 <= 0.0) {
    dVar17 = -dVar4;
  }
  if (dVar2 <= dVar17) {
    dVar8 = (dVar4 - dVar11) + dVar15 + dVar8 + param_2;
  }
  else {
    dVar8 = (dVar15 - dVar11) + dVar4 + param_2 + dVar8;
  }
  dVar19 = dVar8 + dVar11;
  dVar4 = dVar6 * -2.4801578547339886e-05 + dVar18 * -1.2020378385691442e-13;
  dVar2 = dVar4 + dVar18 * -2.4801578547339886e-05;
  dVar4 = dVar3 * -2.480157866754367e-05 + dVar5 * 3.5357416224857556e-22 +
          (dVar18 * -2.4801578547339886e-05 - dVar2) + dVar4 + dVar6 * -1.2020378385691442e-13;
  dVar17 = dVar2 + dVar4;
  dVar4 = (dVar2 - dVar17) + dVar4;
  dVar15 = dVar17 + 0.0013888888888888055;
  dVar2 = dVar17;
  if (dVar17 <= 0.0) {
    dVar2 = -dVar17;
  }
  if (dVar2 <= 0.0013888888888888055) {
    dVar4 = (0.0013888888888888055 - dVar15) + dVar17 + dVar4 + -1.6015133010194884e-20;
  }
  else {
    dVar4 = (dVar17 - dVar15) + 0.0013888888888888055 + -1.6015133010194884e-20 + dVar4;
  }
  dVar17 = dVar4 + dVar15;
  dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
  dVar21 = dVar6 * dVar20 + (dVar17 - dVar20) * dVar18;
  dVar2 = dVar21 + dVar20 * dVar18;
  dVar15 = dVar3 * dVar17 + ((dVar15 - dVar17) + dVar4) * dVar5 +
           (dVar18 * dVar20 - dVar2) + dVar21 + (dVar17 - dVar20) * dVar6;
  dVar17 = dVar2 + dVar15;
  dVar15 = (dVar2 - dVar17) + dVar15;
  dVar4 = dVar17 + -0.041666666666666664;
  dVar2 = dVar17;
  if (dVar17 <= 0.0) {
    dVar2 = -dVar17;
  }
  if (dVar2 <= 0.041666666666666664) {
    dVar15 = (-0.041666666666666664 - dVar4) + dVar17 + dVar15 + -2.312711276085743e-18;
  }
  else {
    dVar15 = (dVar17 - dVar4) + -0.041666666666666664 + -2.312711276085743e-18 + dVar15;
  }
  dVar17 = dVar15 + dVar4;
  dVar2 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
  dVar21 = dVar6 * dVar2 + (dVar17 - dVar2) * dVar18;
  dVar20 = dVar21 + dVar2 * dVar18;
  dVar15 = dVar3 * dVar17 + ((dVar4 - dVar17) + dVar15) * dVar5 +
           (dVar18 * dVar2 - dVar20) + dVar21 + (dVar17 - dVar2) * dVar6;
  dVar4 = dVar20 + dVar15;
  dVar15 = (dVar20 - dVar4) + dVar15;
  dVar17 = dVar4 + 0.5;
  dVar2 = dVar4;
  if (dVar4 <= 0.0) {
    dVar2 = -dVar4;
  }
  if (dVar2 <= 0.5) {
    dVar15 = (0.5 - dVar17) + dVar4 + dVar15 + -1.52640733300377e-28;
  }
  else {
    dVar15 = (dVar4 - dVar17) + 0.5 + -1.52640733300377e-28 + dVar15;
  }
  dVar16 = dVar15 + dVar17;
  dVar2 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar12 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar21 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
  dVar14 = dVar6 * dVar21 + (dVar16 - dVar21) * dVar18;
  dVar20 = dVar14 + dVar21 * dVar18;
  dVar9 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar4 = (dVar13 - dVar2) * dVar12 + (dVar19 - dVar12) * dVar2;
  dVar3 = dVar3 * dVar16 + ((dVar17 - dVar16) + dVar15) * dVar5 +
          (dVar18 * dVar21 - dVar20) + dVar14 + (dVar16 - dVar21) * dVar6;
  dVar5 = dVar4 + dVar12 * dVar2;
  dVar18 = dVar20 + dVar3;
  dVar2 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 3) * 8) * dVar19 +
          ((dVar11 - dVar19) + dVar8) * dVar13 +
          (dVar2 * dVar12 - dVar5) + dVar4 + (dVar19 - dVar12) * (dVar13 - dVar2);
  dVar4 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
  dVar8 = dVar5 + dVar2;
  dVar2 = (dVar5 - dVar8) + dVar2;
  dVar5 = (dVar18 - dVar4) * dVar9 + (dVar7 - dVar9) * dVar4;
  dVar6 = dVar5 + dVar9 * dVar4;
  dVar4 = (dVar4 * dVar9 - dVar6) + dVar5 + (dVar7 - dVar9) * (dVar18 - dVar4) +
          ((dVar20 - dVar18) + dVar3) * dVar7 + dVar18 * dVar10;
  dVar18 = dVar6 + dVar4;
  dVar4 = (dVar6 - dVar18) + dVar4;
  dVar5 = dVar8 - dVar18;
  dVar3 = dVar8;
  if (dVar8 <= 0.0) {
    dVar3 = -dVar8;
  }
  dVar6 = dVar18;
  if (dVar18 <= 0.0) {
    dVar6 = -dVar18;
  }
  if (dVar3 <= dVar6) {
    dVar4 = ((dVar8 - (dVar18 + dVar5)) + dVar2) - dVar4;
    dVar3 = dVar4 + dVar5;
    dVar2 = (dVar5 - dVar3) + dVar4;
  }
  else {
    dVar2 = (((dVar8 - dVar5) - dVar18) - dVar4) + dVar2;
    dVar3 = dVar2 + dVar5;
    dVar2 = (dVar5 - dVar3) + dVar2;
  }
  dVar4 = dVar7 + dVar3;
  dVar18 = dVar3;
  if (dVar3 <= 0.0) {
    dVar18 = -dVar3;
  }
  dVar5 = dVar7;
  if (dVar7 <= 0.0) {
    dVar5 = -dVar7;
  }
  if (dVar18 <= dVar5) {
    dVar10 = (dVar7 - dVar4) + dVar3 + dVar2 + dVar10;
    dVar2 = dVar10 + dVar4;
    *param_3 = dVar2;
    param_3[1] = (dVar4 - dVar2) + dVar10;
    return;
  }
  dVar2 = (dVar3 - dVar4) + dVar7 + dVar10 + dVar2;
  dVar3 = dVar2 + dVar4;
  *param_3 = dVar3;
  param_3[1] = (dVar4 - dVar3) + dVar2;
  return;
}

