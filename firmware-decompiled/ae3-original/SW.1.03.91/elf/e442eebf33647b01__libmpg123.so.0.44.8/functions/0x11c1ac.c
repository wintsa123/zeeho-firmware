// 功能：功能未能确认；可见调用方 mpg123_noise。
// rea decompile_all
// name: FUN_0011c1ac
// address: 0x11c1ac
// body: available
// range: 0x11c1ac-0x11c387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c1ac(undefined8 param_1,ulong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong extraout_x8;
  long extraout_x9;
  undefined4 *puVar11;
  undefined8 extraout_x10;
  undefined4 *extraout_x10_00;
  ulong uVar12;
  ulong extraout_x11;
  undefined8 uVar13;
  undefined8 extraout_x12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float extraout_s17;
  float extraout_s18;
  float fVar18;
  undefined4 local_54;
  float local_50 [10];
  float local_28 [10];
  
  uVar10 = param_2 >> 1;
  if (200 < param_2) {
    uVar10 = 100;
  }
  lVar8 = 0;
  local_54 = 0x92d68ca2;
  do {
    local_28[lVar8] = 0.0;
    local_50[lVar8] = 0.0;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 9);
  uVar12 = uVar10 + param_2;
  puVar11 = &local_54;
  uVar13 = 0x92d68ca2;
  for (uVar9 = 0; uVar9 < uVar12; uVar9 = uVar9 + 1) {
    if (uVar9 == param_2) {
      local_54 = (undefined4)uVar13;
    }
    fVar14 = (float)FUN_0011c180(puVar11);
    fVar15 = (float)FUN_0011c180(extraout_x10);
    fVar7 = local_28[7];
    fVar6 = local_28[6];
    fVar5 = local_28[5];
    fVar4 = local_28[4];
    fVar3 = local_28[3];
    fVar2 = local_28[2];
    fVar1 = local_28[1];
    fVar17 = local_50[4];
    fVar18 = local_50[3];
    fVar14 = (fVar14 + fVar15) * 7.23163e-08;
    local_50[3] = local_50[4];
    local_50[4] = local_50[5];
    fVar15 = local_50[1] + extraout_s17 * local_50[5];
    fVar17 = fVar17 + local_50[6];
    fVar16 = local_50[2] + local_50[8];
    local_50[1] = local_50[2];
    local_50[2] = fVar18;
    fVar18 = fVar18 + local_50[7];
    local_50[5] = local_50[6];
    local_50[6] = local_50[7];
    local_50[7] = local_50[8];
    local_28[1] = local_28[2];
    local_28[2] = local_28[3];
    local_28[3] = local_28[4];
    local_28[4] = local_28[5];
    local_28[5] = local_28[6];
    local_28[6] = local_28[7];
    local_28[7] = local_28[8];
    local_28[8] = (fVar15 - (fVar17 * extraout_s18 + fVar16 * 8.0)) + fVar14 + fVar18 * 28.0 +
                  local_28[8] * -7.2370124 +
                  fVar2 * -5.3720827 + fVar1 * -0.6706205 + fVar4 * -39.28316 + fVar3 * -19.086538 +
                  fVar6 * -43.359013 + fVar5 * -51.2309 + fVar7 * -23.263231;
    if (uVar10 <= uVar9) {
      *(float *)(extraout_x9 + uVar9 * 4) = local_28[8] * 3.0;
    }
    param_2 = extraout_x8;
    puVar11 = extraout_x10_00;
    uVar12 = extraout_x11;
    uVar13 = extraout_x12;
    local_50[8] = fVar14;
  }
  return;
}

