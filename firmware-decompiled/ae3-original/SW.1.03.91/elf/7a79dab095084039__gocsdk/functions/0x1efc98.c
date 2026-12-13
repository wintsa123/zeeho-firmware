// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001efc98
// address: 0x1efc98
// body: available
// range: 0x1efc98-0x1f0007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001efc98(ulong param_1,float *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  
  fVar10 = *param_2 + param_2[2];
  fVar9 = param_2[1] + param_2[3];
  fVar6 = *param_2 - param_2[2];
  fVar5 = param_2[1] - param_2[3];
  fVar12 = param_2[4] + param_2[6];
  fVar11 = param_2[5] + param_2[7];
  fVar7 = param_2[4] - param_2[6];
  fVar8 = param_2[5] - param_2[7];
  *param_2 = fVar10 + fVar12;
  param_2[1] = fVar9 + fVar11;
  param_2[4] = fVar10 - fVar12;
  param_2[5] = fVar9 - fVar11;
  param_2[2] = fVar6 - fVar8;
  param_2[3] = fVar5 + fVar7;
  param_2[6] = fVar6 + fVar8;
  param_2[7] = fVar5 - fVar7;
  fVar10 = *(float *)(param_3 + 8);
  fVar7 = param_2[8] + param_2[10];
  fVar14 = param_2[9] + param_2[0xb];
  fVar9 = param_2[8] - param_2[10];
  fVar8 = param_2[9] - param_2[0xb];
  fVar12 = param_2[0xc] + param_2[0xe];
  fVar11 = param_2[0xd] + param_2[0xf];
  fVar5 = param_2[0xc] - param_2[0xe];
  fVar6 = param_2[0xd] - param_2[0xf];
  param_2[8] = fVar7 + fVar12;
  param_2[9] = fVar14 + fVar11;
  param_2[0xc] = fVar11 - fVar14;
  param_2[0xd] = fVar7 - fVar12;
  fVar7 = fVar9 - fVar6;
  fVar11 = fVar8 + fVar5;
  param_2[10] = (fVar7 - fVar11) * fVar10;
  param_2[0xb] = (fVar7 + fVar11) * fVar10;
  fVar6 = fVar6 + fVar9;
  fVar5 = fVar5 - fVar8;
  param_2[0xe] = (fVar5 - fVar6) * fVar10;
  param_2[0xf] = (fVar5 + fVar6) * fVar10;
  lVar4 = 0;
  for (uVar2 = 0x10; uVar2 < param_1; uVar2 = uVar2 + 0x10) {
    lVar1 = lVar4 + 2;
    lVar3 = lVar1 * 2;
    fVar13 = *(float *)(param_3 + lVar1 * 4);
    fVar10 = *(float *)(param_3 + (lVar4 + 3) * 4);
    fVar11 = *(float *)(param_3 + lVar1 * 8);
    fVar14 = *(float *)(param_3 + (lVar3 + 1) * 4);
    fVar16 = fVar11 - (fVar10 + fVar10) * fVar14;
    fVar5 = fVar11 * (fVar10 + fVar10) - fVar14;
    fVar12 = param_2[uVar2] + param_2[uVar2 + 2];
    fVar8 = param_2[uVar2 + 1] + param_2[uVar2 + 3];
    fVar7 = param_2[uVar2] - param_2[uVar2 + 2];
    fVar9 = param_2[uVar2 + 1] - param_2[uVar2 + 3];
    fVar18 = param_2[uVar2 + 4] + param_2[uVar2 + 6];
    fVar17 = param_2[uVar2 + 5] + param_2[uVar2 + 7];
    fVar15 = param_2[uVar2 + 4] - param_2[uVar2 + 6];
    fVar6 = param_2[uVar2 + 5] - param_2[uVar2 + 7];
    param_2[uVar2] = fVar12 + fVar18;
    param_2[uVar2 + 1] = fVar8 + fVar17;
    fVar12 = fVar12 - fVar18;
    fVar8 = fVar8 - fVar17;
    param_2[uVar2 + 4] = fVar13 * fVar12 - fVar10 * fVar8;
    param_2[uVar2 + 5] = fVar13 * fVar8 + fVar10 * fVar12;
    fVar8 = fVar7 - fVar6;
    fVar12 = fVar9 + fVar15;
    param_2[uVar2 + 2] = fVar11 * fVar8 - fVar14 * fVar12;
    param_2[uVar2 + 3] = fVar11 * fVar12 + fVar14 * fVar8;
    fVar7 = fVar7 + fVar6;
    fVar9 = fVar9 - fVar15;
    param_2[uVar2 + 6] = fVar16 * fVar7 - fVar5 * fVar9;
    param_2[uVar2 + 7] = fVar16 * fVar9 + fVar5 * fVar7;
    fVar9 = *(float *)(param_3 + (lVar3 + 2) * 4);
    fVar11 = *(float *)(param_3 + (lVar3 + 3) * 4);
    fVar16 = fVar9 - (fVar13 + fVar13) * fVar11;
    fVar5 = fVar9 * (fVar13 + fVar13) - fVar11;
    fVar15 = param_2[uVar2 + 8] + param_2[uVar2 + 10];
    fVar6 = param_2[uVar2 + 9] + param_2[uVar2 + 0xb];
    fVar8 = param_2[uVar2 + 8] - param_2[uVar2 + 10];
    fVar7 = param_2[uVar2 + 9] - param_2[uVar2 + 0xb];
    fVar18 = param_2[uVar2 + 0xc] + param_2[uVar2 + 0xe];
    fVar17 = param_2[uVar2 + 0xd] + param_2[uVar2 + 0xf];
    fVar12 = param_2[uVar2 + 0xc] - param_2[uVar2 + 0xe];
    fVar14 = param_2[uVar2 + 0xd] - param_2[uVar2 + 0xf];
    param_2[uVar2 + 8] = fVar15 + fVar18;
    param_2[uVar2 + 9] = fVar6 + fVar17;
    fVar15 = fVar15 - fVar18;
    fVar6 = fVar6 - fVar17;
    param_2[uVar2 + 0xc] = -fVar10 * fVar15 - fVar13 * fVar6;
    param_2[uVar2 + 0xd] = fVar6 * -fVar10 + fVar13 * fVar15;
    fVar6 = fVar8 - fVar14;
    fVar10 = fVar7 + fVar12;
    param_2[uVar2 + 10] = fVar9 * fVar6 - fVar11 * fVar10;
    param_2[uVar2 + 0xb] = fVar9 * fVar10 + fVar11 * fVar6;
    fVar8 = fVar8 + fVar14;
    fVar7 = fVar7 - fVar12;
    param_2[uVar2 + 0xe] = fVar16 * fVar8 - fVar5 * fVar7;
    param_2[uVar2 + 0xf] = fVar16 * fVar7 + fVar5 * fVar8;
    lVar4 = lVar1;
  }
  return;
}

