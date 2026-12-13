// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001f0008
// address: 0x1f0008
// body: available
// range: 0x1f0008-0x1f0413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f0008(ulong param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  for (uVar5 = 0; uVar5 < param_2; uVar5 = uVar5 + 2) {
    lVar7 = uVar5 + param_2;
    lVar1 = lVar7 + param_2;
    lVar8 = lVar1 + param_2;
    fVar16 = *(float *)(param_3 + uVar5 * 4);
    fVar20 = *(float *)(param_3 + lVar7 * 4);
    fVar22 = fVar16 + fVar20;
    fVar17 = *(float *)(param_3 + (uVar5 + 1) * 4);
    fVar19 = *(float *)(param_3 + (lVar7 + 1) * 4);
    fVar21 = fVar17 + fVar19;
    fVar16 = fVar16 - fVar20;
    fVar17 = fVar17 - fVar19;
    fVar19 = *(float *)(param_3 + lVar1 * 4);
    fVar12 = *(float *)(param_3 + lVar8 * 4);
    fVar11 = fVar19 + fVar12;
    fVar20 = *(float *)(param_3 + (lVar1 + 1) * 4);
    fVar9 = *(float *)(param_3 + (lVar8 + 1) * 4);
    fVar10 = fVar20 + fVar9;
    fVar19 = fVar19 - fVar12;
    fVar20 = fVar20 - fVar9;
    *(float *)(param_3 + uVar5 * 4) = fVar22 + fVar11;
    *(float *)(param_3 + (uVar5 + 1) * 4) = fVar21 + fVar10;
    *(float *)(param_3 + lVar1 * 4) = fVar22 - fVar11;
    *(float *)(param_3 + (lVar1 + 1) * 4) = fVar21 - fVar10;
    *(float *)(param_3 + lVar7 * 4) = fVar16 - fVar20;
    *(float *)(param_3 + (lVar7 + 1) * 4) = fVar17 + fVar19;
    *(float *)(param_3 + lVar8 * 4) = fVar16 + fVar20;
    *(float *)(param_3 + (lVar8 + 1) * 4) = fVar17 - fVar19;
  }
  fVar17 = *(float *)(param_4 + 8);
  for (uVar5 = param_2 * 4; uVar5 < param_2 * 5; uVar5 = uVar5 + 2) {
    lVar7 = uVar5 + param_2;
    lVar1 = lVar7 + param_2;
    lVar8 = lVar1 + param_2;
    fVar21 = *(float *)(param_3 + uVar5 * 4);
    fVar19 = *(float *)(param_3 + lVar7 * 4);
    fVar11 = fVar21 + fVar19;
    fVar20 = *(float *)(param_3 + (uVar5 + 1) * 4);
    fVar16 = *(float *)(param_3 + (lVar7 + 1) * 4);
    fVar13 = fVar20 + fVar16;
    fVar21 = fVar21 - fVar19;
    fVar20 = fVar20 - fVar16;
    fVar19 = *(float *)(param_3 + lVar1 * 4);
    fVar16 = *(float *)(param_3 + lVar8 * 4);
    fVar12 = fVar19 + fVar16;
    fVar10 = *(float *)(param_3 + (lVar1 + 1) * 4);
    fVar22 = *(float *)(param_3 + (lVar8 + 1) * 4);
    fVar9 = fVar10 + fVar22;
    fVar19 = fVar19 - fVar16;
    fVar10 = fVar10 - fVar22;
    *(float *)(param_3 + uVar5 * 4) = fVar11 + fVar12;
    *(float *)(param_3 + (uVar5 + 1) * 4) = fVar13 + fVar9;
    *(float *)(param_3 + lVar1 * 4) = fVar9 - fVar13;
    *(float *)(param_3 + (lVar1 + 1) * 4) = fVar11 - fVar12;
    fVar16 = fVar21 - fVar10;
    fVar22 = fVar20 + fVar19;
    *(float *)(param_3 + lVar7 * 4) = (fVar16 - fVar22) * fVar17;
    *(float *)(param_3 + (lVar7 + 1) * 4) = (fVar16 + fVar22) * fVar17;
    fVar10 = fVar10 + fVar21;
    fVar19 = fVar19 - fVar20;
    *(float *)(param_3 + lVar8 * 4) = (fVar19 - fVar10) * fVar17;
    *(float *)(param_3 + (lVar8 + 1) * 4) = (fVar19 + fVar10) * fVar17;
  }
  lVar7 = 0;
  for (uVar5 = param_2 * 8; uVar5 < param_1; uVar5 = uVar5 + param_2 * 8) {
    lVar1 = lVar7 + 2;
    lVar8 = lVar1 * 2;
    fVar17 = *(float *)(param_4 + lVar1 * 4);
    fVar16 = *(float *)(param_4 + (lVar7 + 3) * 4);
    fVar21 = *(float *)(param_4 + lVar1 * 8);
    fVar20 = *(float *)(param_4 + (lVar8 + 1) * 4);
    fVar22 = fVar21 - (fVar16 + fVar16) * fVar20;
    fVar19 = fVar21 * (fVar16 + fVar16) - fVar20;
    for (uVar6 = uVar5; uVar6 < param_2 + uVar5; uVar6 = uVar6 + 2) {
      lVar7 = uVar6 + param_2;
      lVar4 = lVar7 + param_2;
      lVar2 = lVar4 + param_2;
      fVar14 = *(float *)(param_3 + uVar6 * 4);
      fVar11 = *(float *)(param_3 + lVar7 * 4);
      fVar15 = fVar14 + fVar11;
      fVar9 = *(float *)(param_3 + (uVar6 + 1) * 4);
      fVar10 = *(float *)(param_3 + (lVar7 + 1) * 4);
      fVar13 = fVar9 + fVar10;
      fVar14 = fVar14 - fVar11;
      fVar9 = fVar9 - fVar10;
      fVar11 = *(float *)(param_3 + lVar4 * 4);
      fVar10 = *(float *)(param_3 + lVar2 * 4);
      fVar24 = fVar11 + fVar10;
      fVar18 = *(float *)(param_3 + (lVar4 + 1) * 4);
      fVar12 = *(float *)(param_3 + (lVar2 + 1) * 4);
      fVar23 = fVar18 + fVar12;
      fVar11 = fVar11 - fVar10;
      fVar18 = fVar18 - fVar12;
      *(float *)(param_3 + uVar6 * 4) = fVar15 + fVar24;
      *(float *)(param_3 + (uVar6 + 1) * 4) = fVar13 + fVar23;
      fVar15 = fVar15 - fVar24;
      fVar13 = fVar13 - fVar23;
      *(float *)(param_3 + lVar4 * 4) = fVar17 * fVar15 - fVar16 * fVar13;
      *(float *)(param_3 + (lVar4 + 1) * 4) = fVar17 * fVar13 + fVar16 * fVar15;
      fVar10 = fVar14 - fVar18;
      fVar12 = fVar9 + fVar11;
      *(float *)(param_3 + lVar7 * 4) = fVar21 * fVar10 - fVar20 * fVar12;
      *(float *)(param_3 + (lVar7 + 1) * 4) = fVar21 * fVar12 + fVar20 * fVar10;
      fVar14 = fVar14 + fVar18;
      fVar9 = fVar9 - fVar11;
      *(float *)(param_3 + lVar2 * 4) = fVar22 * fVar14 - fVar19 * fVar9;
      *(float *)(param_3 + (lVar2 + 1) * 4) = fVar22 * fVar9 + fVar19 * fVar14;
    }
    fVar21 = *(float *)(param_4 + (lVar8 + 2) * 4);
    fVar20 = *(float *)(param_4 + (lVar8 + 3) * 4);
    fVar22 = fVar21 - (fVar17 + fVar17) * fVar20;
    fVar19 = fVar21 * (fVar17 + fVar17) - fVar20;
    uVar3 = uVar5 + param_2 * 4;
    for (uVar6 = uVar3; uVar6 < param_2 + uVar3; uVar6 = uVar6 + 2) {
      lVar7 = uVar6 + param_2;
      lVar8 = lVar7 + param_2;
      lVar4 = lVar8 + param_2;
      fVar14 = *(float *)(param_3 + uVar6 * 4);
      fVar11 = *(float *)(param_3 + lVar7 * 4);
      fVar15 = fVar14 + fVar11;
      fVar9 = *(float *)(param_3 + (uVar6 + 1) * 4);
      fVar10 = *(float *)(param_3 + (lVar7 + 1) * 4);
      fVar13 = fVar9 + fVar10;
      fVar14 = fVar14 - fVar11;
      fVar9 = fVar9 - fVar10;
      fVar11 = *(float *)(param_3 + lVar8 * 4);
      fVar10 = *(float *)(param_3 + lVar4 * 4);
      fVar24 = fVar11 + fVar10;
      fVar18 = *(float *)(param_3 + (lVar8 + 1) * 4);
      fVar12 = *(float *)(param_3 + (lVar4 + 1) * 4);
      fVar23 = fVar18 + fVar12;
      fVar11 = fVar11 - fVar10;
      fVar18 = fVar18 - fVar12;
      *(float *)(param_3 + uVar6 * 4) = fVar15 + fVar24;
      *(float *)(param_3 + (uVar6 + 1) * 4) = fVar13 + fVar23;
      fVar15 = fVar15 - fVar24;
      fVar13 = fVar13 - fVar23;
      *(float *)(param_3 + lVar8 * 4) = -fVar16 * fVar15 - fVar17 * fVar13;
      *(float *)(param_3 + (lVar8 + 1) * 4) = fVar13 * -fVar16 + fVar17 * fVar15;
      fVar10 = fVar14 - fVar18;
      fVar12 = fVar9 + fVar11;
      *(float *)(param_3 + lVar7 * 4) = fVar21 * fVar10 - fVar20 * fVar12;
      *(float *)(param_3 + (lVar7 + 1) * 4) = fVar21 * fVar12 + fVar20 * fVar10;
      fVar14 = fVar14 + fVar18;
      fVar9 = fVar9 - fVar11;
      *(float *)(param_3 + lVar4 * 4) = fVar22 * fVar14 - fVar19 * fVar9;
      *(float *)(param_3 + (lVar4 + 1) * 4) = fVar22 * fVar9 + fVar19 * fVar14;
    }
    lVar7 = lVar1;
  }
  return;
}

