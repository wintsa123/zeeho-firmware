// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00138864
// address: 0x138864
// body: available
// range: 0x138864-0x138b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00138864(float *param_1,ulong param_2)

{
  ushort *puVar1;
  ulong uVar2;
  int *piVar3;
  ushort *puVar4;
  ushort *puVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (((param_1[0x10] == 0.0) && (*(long *)(param_1 + 8) <= (long)param_2)) &&
     ((long)param_2 < *(long *)(param_1 + 10))) goto LAB_001389e8;
  fVar9 = param_1[0xf];
  piVar8 = *(int **)(param_1 + 0xc);
  if (fVar9 == 1.4013e-45) {
LAB_00138894:
    uVar2 = param_2 & 0xffff;
  }
  else if (fVar9 == 4.2039e-45) {
    if (((uint)param_2 >> 0x10 & 1) == 0) goto LAB_00138894;
    uVar2 = 0x10000 - (param_2 & 0xffff);
  }
  else {
    uVar2 = param_2;
  }
  fVar10 = 0.0;
  piVar3 = piVar8;
  while( true ) {
    lVar6 = (long)*piVar3;
    if (((int)param_1[0xe] <= (int)fVar10) || ((long)uVar2 < lVar6)) break;
    fVar10 = (float)((int)fVar10 + 1);
    piVar3 = piVar3 + 3;
  }
  lVar7 = (long)piVar3 + (-0xc - (long)piVar8);
  puVar5 = (ushort *)(piVar3 + 1);
  puVar4 = (ushort *)((long)piVar8 + lVar7 + 4);
  lVar7 = (long)*(int *)((long)piVar8 + lVar7);
  puVar1 = puVar4;
  if (fVar9 == 1.4013e-45) {
LAB_001388d4:
    puVar4 = puVar1;
    lVar7 = lVar7 + (param_2 - uVar2);
    lVar6 = lVar6 + (param_2 - uVar2);
  }
  else {
    if (fVar9 == 4.2039e-45) {
      if (((uint)param_2 >> 0x10 & 1) != 0) {
        lVar6 = 0x10000 - lVar7;
        uVar2 = 0x10000 - uVar2;
        lVar7 = (long)(0x10000 - *piVar3);
        puVar1 = puVar5;
        puVar5 = puVar4;
      }
      goto LAB_001388d4;
    }
    if (fVar9 == 0.0) {
      if (fVar10 == 0.0) {
        puVar5 = puVar4;
      }
      else {
        if (param_1[0xe] == fVar10) {
          puVar4 = puVar5;
        }
      }
    }
  }
  fVar19 = (float)puVar4[3] * 0.0038910506;
  fVar18 = (float)*puVar4 * 0.0038910506;
  fVar17 = (float)puVar4[1] * 0.0038910506;
  fVar16 = (float)puVar4[2] * 0.0038910506;
  fVar12 = (float)puVar5[3] * 0.0038910506;
  fVar11 = (float)*puVar5 * 0.0038910506;
  fVar10 = (float)puVar5[1] * 0.0038910506;
  fVar9 = (float)puVar5[2] * 0.0038910506;
  fVar14 = (float)lVar7 * 1.5258789e-05;
  fVar13 = (float)lVar6 * 1.5258789e-05;
  fVar15 = fVar13 - fVar14;
  if (((-1.1754944e-38 < fVar15) && (fVar15 < 1.1754944e-38)) ||
     (lVar7 == -0x80000000 || lVar6 == 0x7fffffff)) {
    *param_1 = 0.0;
    param_1[2] = 0.0;
    param_1[4] = 0.0;
    param_1[6] = 0.0;
    param_1[1] = (fVar19 + fVar12) * 0.5;
    param_1[3] = (fVar18 + fVar11) / 510.0;
    param_1[5] = (fVar17 + fVar10) / 510.0;
    param_1[7] = (fVar16 + fVar9) / 510.0;
  }
  else {
    fVar15 = 1.0 / fVar15;
    *param_1 = (fVar12 - fVar19) * fVar15;
    param_1[1] = (fVar19 * fVar13 - fVar12 * fVar14) * fVar15;
    param_1[2] = (fVar11 - fVar18) * fVar15 * 0.003921569;
    param_1[3] = (fVar18 * fVar13 - fVar11 * fVar14) * fVar15 * 0.003921569;
    param_1[4] = (fVar10 - fVar17) * fVar15 * 0.003921569;
    param_1[5] = (fVar17 * fVar13 - fVar10 * fVar14) * fVar15 * 0.003921569;
    param_1[6] = (fVar9 - fVar16) * fVar15 * 0.003921569;
    param_1[7] = (fVar16 * fVar13 - fVar9 * fVar14) * fVar15 * 0.003921569;
  }
  *(long *)(param_1 + 8) = lVar7;
  *(long *)(param_1 + 10) = lVar6;
  param_1[0x10] = 0.0;
LAB_001389e8:
  fVar9 = (float)(long)param_2 * 1.5258789e-05;
  fVar10 = param_1[1] + fVar9 * *param_1;
  return ((int)(fVar10 * (param_1[3] + fVar9 * param_1[2]) + 0.5) & 0xffU) << 0x10 |
         ((int)(fVar10 * (param_1[5] + fVar9 * param_1[4]) + 0.5) & 0xffU) << 8 |
         (int)(fVar10 * (param_1[7] + fVar9 * param_1[6]) + 0.5) & 0xffU |
         (int)(fVar10 + 0.5) << 0x18;
}

