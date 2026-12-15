// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0040fc14
// address: 0x40fc14
// body: available
// range: 0x40fc14-0x40fdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fc14(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  fVar26 = param_2[8];
  fVar23 = param_1[4];
  fVar19 = param_1[5];
  fVar4 = param_1[0xe];
  fVar10 = *param_2;
  fVar11 = param_2[1];
  fVar22 = *param_1;
  fVar18 = param_1[1];
  fVar9 = param_2[2];
  fVar8 = param_2[3];
  fVar21 = param_1[8];
  fVar17 = param_1[9];
  fVar20 = param_1[0xc];
  fVar16 = param_1[0xd];
  fVar30 = param_2[4];
  fVar31 = param_2[5];
  fVar29 = param_2[6];
  fVar28 = param_2[7];
  fVar6 = param_1[2];
  fVar2 = param_1[3];
  fVar7 = param_1[6];
  fVar3 = param_1[7];
  fVar5 = param_1[10];
  fVar1 = param_1[0xb];
  fVar27 = param_2[9];
  fVar25 = param_2[10];
  fVar24 = param_2[0xb];
  fVar14 = param_2[0xc];
  fVar15 = param_2[0xd];
  fVar13 = param_2[0xe];
  fVar12 = param_2[0xf];
  *param_1 = fVar23 * fVar11 + fVar10 * fVar22 + fVar9 * fVar21 + fVar8 * fVar20;
  param_1[1] = fVar11 * fVar19 + fVar18 * fVar10 + fVar17 * fVar9 + fVar16 * fVar8;
  param_1[2] = fVar11 * fVar7 + fVar6 * fVar10 + fVar5 * fVar9 + fVar4 * fVar8;
  param_1[3] = fVar11 * fVar3 + fVar2 * fVar10 + fVar1 * fVar9 + param_1[0xf] * fVar8;
  param_1[4] = fVar23 * fVar31 + fVar30 * fVar22 + fVar29 * fVar21 + fVar28 * fVar20;
  param_1[5] = fVar19 * fVar31 + fVar30 * fVar18 + fVar29 * fVar17 + fVar28 * fVar16;
  param_1[6] = fVar7 * fVar31 + fVar30 * fVar6 + fVar29 * fVar5 + fVar28 * fVar4;
  param_1[7] = fVar3 * fVar31 + fVar30 * fVar2 + fVar29 * fVar1 + fVar28 * param_1[0xf];
  param_1[8] = fVar23 * fVar27 + fVar26 * fVar22 + fVar25 * fVar21 + fVar24 * fVar20;
  param_1[0xc] = fVar23 * fVar15 + fVar14 * fVar22 + fVar13 * fVar21 + fVar12 * fVar20;
  param_1[9] = fVar19 * fVar27 + fVar26 * fVar18 + fVar25 * fVar17 + fVar24 * fVar16;
  param_1[0xd] = fVar19 * fVar15 + fVar14 * fVar18 + fVar13 * fVar17 + fVar12 * fVar16;
  param_1[10] = fVar7 * fVar27 + fVar26 * fVar6 + fVar25 * fVar5 + fVar24 * fVar4;
  param_1[0xe] = fVar7 * fVar15 + fVar14 * fVar6 + fVar13 * fVar5 + fVar12 * fVar4;
  param_1[0xb] = fVar3 * fVar27 + fVar26 * fVar2 + fVar25 * fVar1 + fVar24 * param_1[0xf];
  param_1[0xf] = fVar3 * fVar15 + fVar14 * fVar2 + fVar13 * fVar1 + fVar12 * param_1[0xf];
  return;
}

