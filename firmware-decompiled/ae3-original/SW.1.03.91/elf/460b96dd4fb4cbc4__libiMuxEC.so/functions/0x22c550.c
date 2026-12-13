// 功能：功能未能确认。
// rea decompile_all
// name: bn_sqr_comba8
// address: 0x22c550
// body: available
// range: 0x22c550-0x22cb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_sqr_comba8(undefined4 *param_1,uint *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar10 = (ulong)*param_2 * (ulong)*param_2;
  *param_1 = (int)uVar10;
  uVar10 = (ulong)param_2[1] * (ulong)*param_2 + (uVar10 >> 0x20);
  lVar11 = (ulong)param_2[1] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  param_1[1] = (int)lVar11;
  uVar7 = (uint)((ulong)lVar11 >> 0x20);
  uVar19 = (int)(uVar10 >> 0x20) + uVar7;
  if (uVar19 < uVar7) {
    uVar10 = (ulong)uVar19 + (ulong)param_2[1] * (ulong)param_2[1];
    uVar7 = (uint)(uVar10 >> 0x20);
    uVar19 = uVar7 + 1;
    uVar7 = (uint)(uVar19 < uVar7);
  }
  else {
    uVar7 = 0;
    uVar10 = (ulong)uVar19 + (ulong)param_2[1] * (ulong)param_2[1];
    uVar19 = (uint)(uVar10 >> 0x20);
  }
  uVar10 = (ulong)param_2[2] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  lVar11 = (ulong)param_2[2] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  param_1[2] = (int)lVar11;
  uVar5 = (uint)(uVar10 >> 0x20);
  uVar19 = uVar19 + uVar5;
  uVar6 = (uint)((ulong)lVar11 >> 0x20);
  uVar13 = uVar19 + uVar6;
  if (uVar19 < uVar5) {
    uVar7 = uVar7 + 1;
  }
  if (uVar13 < uVar6) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)param_2[3] * (ulong)*param_2 + (ulong)uVar13;
  uVar1 = (ulong)param_2[3] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  uVar6 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar6;
  uVar10 = (ulong)param_2[2] * (ulong)param_2[1] + (uVar1 & 0xffffffff);
  uVar9 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar9;
  lVar11 = (ulong)param_2[2] * (ulong)param_2[1] + (uVar10 & 0xffffffff);
  param_1[3] = (int)lVar11;
  uVar15 = (uint)(uVar10 >> 0x20);
  uVar13 = uVar19 + uVar15;
  uVar8 = (uint)((ulong)lVar11 >> 0x20);
  uVar5 = uVar13 + uVar8;
  uVar7 = (uint)(uVar7 < uVar6);
  if (uVar19 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)uVar5 + (ulong)param_2[2] * (ulong)param_2[2];
  if (uVar13 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[3] * (ulong)param_2[1] + (uVar10 & 0xffffffff);
  if (uVar5 < uVar8) {
    uVar7 = uVar7 + 1;
  }
  uVar2 = (ulong)param_2[3] * (ulong)param_2[1] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar8;
  uVar10 = (ulong)param_2[4] * (ulong)*param_2 + (uVar2 & 0xffffffff);
  uVar9 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar9;
  lVar11 = (ulong)param_2[4] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  param_1[4] = (int)lVar11;
  uVar6 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar6;
  uVar15 = (uint)(uVar10 >> 0x20);
  uVar5 = uVar13 + uVar15;
  uVar7 = (uint)(uVar7 < uVar8);
  if (uVar19 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar8 = (uint)((ulong)lVar11 >> 0x20);
  uVar19 = uVar5 + uVar8;
  if (uVar13 < uVar6) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)param_2[5] * (ulong)*param_2 + (ulong)uVar19;
  if (uVar5 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[5] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  if (uVar19 < uVar8) {
    uVar7 = uVar7 + 1;
  }
  uVar2 = (ulong)param_2[4] * (ulong)param_2[1] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar8;
  uVar10 = (ulong)param_2[4] * (ulong)param_2[1] + (uVar2 & 0xffffffff);
  uVar9 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar9;
  uVar1 = (ulong)param_2[3] * (ulong)param_2[2] + (uVar10 & 0xffffffff);
  uVar14 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar14;
  lVar11 = (ulong)param_2[3] * (ulong)param_2[2] + (uVar1 & 0xffffffff);
  param_1[5] = (int)lVar11;
  uVar15 = (uint)(uVar10 >> 0x20);
  uVar5 = uVar13 + uVar15;
  uVar12 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar5 + uVar12;
  uVar7 = (uint)(uVar7 < uVar8);
  if (uVar19 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar8 = (uint)((ulong)lVar11 >> 0x20);
  uVar19 = uVar6 + uVar8;
  if (uVar13 < uVar14) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)uVar19 + (ulong)param_2[3] * (ulong)param_2[3];
  if (uVar5 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  if (uVar6 < uVar12) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[4] * (ulong)param_2[2] + (uVar10 & 0xffffffff);
  uVar2 = (ulong)param_2[4] * (ulong)param_2[2] + (uVar1 & 0xffffffff);
  if (uVar19 < uVar8) {
    uVar7 = uVar7 + 1;
  }
  uVar9 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar9;
  uVar10 = (ulong)param_2[5] * (ulong)param_2[1] + (uVar2 & 0xffffffff);
  uVar17 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar17;
  uVar1 = (ulong)param_2[5] * (ulong)param_2[1] + (uVar10 & 0xffffffff);
  uVar12 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar12;
  uVar2 = (ulong)param_2[6] * (ulong)*param_2 + (uVar1 & 0xffffffff);
  uVar14 = (uint)(uVar10 >> 0x20);
  uVar5 = uVar13 + uVar14;
  lVar11 = (ulong)param_2[6] * (ulong)*param_2 + (uVar2 & 0xffffffff);
  param_1[6] = (int)lVar11;
  uVar15 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar5 + uVar15;
  uVar16 = (uint)(uVar2 >> 0x20);
  uVar8 = uVar6 + uVar16;
  uVar7 = (uint)(uVar7 < uVar9);
  if (uVar19 < uVar17) {
    uVar7 = uVar7 + 1;
  }
  uVar9 = (uint)((ulong)lVar11 >> 0x20);
  uVar19 = uVar8 + uVar9;
  if (uVar13 < uVar12) {
    uVar7 = uVar7 + 1;
  }
  if (uVar5 < uVar14) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)param_2[7] * (ulong)*param_2 + (ulong)uVar19;
  uVar1 = (ulong)param_2[7] * (ulong)*param_2 + (uVar10 & 0xffffffff);
  if (uVar6 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar2 = (ulong)param_2[6] * (ulong)param_2[1] + (uVar1 & 0xffffffff);
  if (uVar8 < uVar16) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (ulong)param_2[6] * (ulong)param_2[1] + (uVar2 & 0xffffffff);
  if (uVar19 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar22 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar22;
  uVar10 = (ulong)param_2[5] * (ulong)param_2[2] + (uVar3 & 0xffffffff);
  uVar12 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar12;
  uVar1 = (ulong)param_2[5] * (ulong)param_2[2] + (uVar10 & 0xffffffff);
  uVar20 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar20;
  uVar2 = (ulong)param_2[4] * (ulong)param_2[3] + (uVar1 & 0xffffffff);
  uVar14 = (uint)(uVar3 >> 0x20);
  uVar5 = uVar13 + uVar14;
  uVar16 = (uint)(uVar10 >> 0x20);
  uVar6 = uVar5 + uVar16;
  lVar11 = (ulong)param_2[4] * (ulong)param_2[3] + (uVar2 & 0xffffffff);
  param_1[7] = (int)lVar11;
  uVar18 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar6 + uVar18;
  uVar21 = (uint)(uVar2 >> 0x20);
  uVar9 = uVar8 + uVar21;
  uVar17 = (uint)((ulong)lVar11 >> 0x20);
  uVar15 = uVar9 + uVar17;
  uVar7 = (uint)(uVar7 < uVar22);
  if (uVar19 < uVar12) {
    uVar7 = uVar7 + 1;
  }
  if (uVar13 < uVar20) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)uVar15 + (ulong)param_2[4] * (ulong)param_2[4];
  if (uVar5 < uVar14) {
    uVar7 = uVar7 + 1;
  }
  if (uVar6 < uVar16) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[5] * (ulong)param_2[3] + (uVar10 & 0xffffffff);
  uVar2 = (ulong)param_2[5] * (ulong)param_2[3] + (uVar1 & 0xffffffff);
  if (uVar8 < uVar18) {
    uVar7 = uVar7 + 1;
  }
  if (uVar9 < uVar21) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (ulong)param_2[6] * (ulong)param_2[2] + (uVar2 & 0xffffffff);
  if (uVar15 < uVar17) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (ulong)param_2[6] * (ulong)param_2[2] + (uVar3 & 0xffffffff);
  uVar14 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar14;
  uVar15 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar15;
  uVar10 = (ulong)param_2[7] * (ulong)param_2[1] + (uVar4 & 0xffffffff);
  uVar9 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar9;
  lVar11 = (ulong)param_2[7] * (ulong)param_2[1] + (uVar10 & 0xffffffff);
  param_1[8] = (int)lVar11;
  uVar16 = (uint)(uVar3 >> 0x20);
  uVar5 = uVar13 + uVar16;
  uVar12 = (uint)(uVar4 >> 0x20);
  uVar6 = uVar5 + uVar12;
  uVar17 = (uint)(uVar10 >> 0x20);
  uVar8 = uVar6 + uVar17;
  uVar7 = (uint)(uVar7 < uVar14);
  if (uVar19 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar15 = (uint)((ulong)lVar11 >> 0x20);
  uVar19 = uVar8 + uVar15;
  if (uVar13 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)param_2[7] * (ulong)param_2[2] + (ulong)uVar19;
  if (uVar5 < uVar16) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[7] * (ulong)param_2[2] + (uVar10 & 0xffffffff);
  if (uVar6 < uVar12) {
    uVar7 = uVar7 + 1;
  }
  uVar2 = (ulong)param_2[6] * (ulong)param_2[3] + (uVar1 & 0xffffffff);
  if (uVar8 < uVar17) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (ulong)param_2[6] * (ulong)param_2[3] + (uVar2 & 0xffffffff);
  if (uVar19 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar17 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar17;
  uVar10 = (ulong)param_2[5] * (ulong)param_2[4] + (uVar3 & 0xffffffff);
  uVar15 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar15;
  uVar16 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar16;
  lVar11 = (ulong)param_2[5] * (ulong)param_2[4] + (uVar10 & 0xffffffff);
  param_1[9] = (int)lVar11;
  uVar12 = (uint)(uVar3 >> 0x20);
  uVar5 = uVar13 + uVar12;
  uVar14 = (uint)(uVar10 >> 0x20);
  uVar6 = uVar5 + uVar14;
  uVar9 = (uint)((ulong)lVar11 >> 0x20);
  uVar8 = uVar6 + uVar9;
  uVar7 = (uint)(uVar7 < uVar17);
  if (uVar19 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)uVar8 + (ulong)param_2[5] * (ulong)param_2[5];
  if (uVar13 < uVar16) {
    uVar7 = uVar7 + 1;
  }
  if (uVar5 < uVar12) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[6] * (ulong)param_2[4] + (uVar10 & 0xffffffff);
  if (uVar6 < uVar14) {
    uVar7 = uVar7 + 1;
  }
  uVar2 = (ulong)param_2[6] * (ulong)param_2[4] + (uVar1 & 0xffffffff);
  if (uVar8 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (ulong)param_2[7] * (ulong)param_2[3] + (uVar2 & 0xffffffff);
  uVar15 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar15;
  uVar14 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar14;
  lVar11 = (ulong)param_2[7] * (ulong)param_2[3] + (uVar3 & 0xffffffff);
  param_1[10] = (int)lVar11;
  uVar9 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar9;
  uVar12 = (uint)(uVar3 >> 0x20);
  uVar5 = uVar13 + uVar12;
  uVar8 = (uint)((ulong)lVar11 >> 0x20);
  uVar6 = uVar5 + uVar8;
  uVar7 = (uint)(uVar7 < uVar15);
  if (uVar19 < uVar14) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)param_2[7] * (ulong)param_2[4] + (ulong)uVar6;
  if (uVar13 < uVar9) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[7] * (ulong)param_2[4] + (uVar10 & 0xffffffff);
  if (uVar5 < uVar12) {
    uVar7 = uVar7 + 1;
  }
  uVar2 = (ulong)param_2[6] * (ulong)param_2[5] + (uVar1 & 0xffffffff);
  if (uVar6 < uVar8) {
    uVar7 = uVar7 + 1;
  }
  uVar9 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar9;
  lVar11 = (ulong)param_2[6] * (ulong)param_2[5] + (uVar2 & 0xffffffff);
  param_1[0xb] = (int)lVar11;
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar6;
  uVar8 = (uint)(uVar2 >> 0x20);
  uVar13 = uVar19 + uVar8;
  uVar15 = (uint)((ulong)lVar11 >> 0x20);
  uVar5 = uVar13 + uVar15;
  uVar7 = (uint)(uVar7 < uVar9);
  if (uVar19 < uVar6) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)uVar5 + (ulong)param_2[6] * (ulong)param_2[6];
  if (uVar13 < uVar8) {
    uVar7 = uVar7 + 1;
  }
  if (uVar5 < uVar15) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulong)param_2[7] * (ulong)param_2[5] + (uVar10 & 0xffffffff);
  uVar6 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar6;
  lVar11 = (ulong)param_2[7] * (ulong)param_2[5] + (uVar1 & 0xffffffff);
  param_1[0xc] = (int)lVar11;
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar19 = uVar7 + uVar5;
  uVar8 = (uint)((ulong)lVar11 >> 0x20);
  uVar13 = uVar19 + uVar8;
  uVar7 = (uint)(uVar7 < uVar6);
  if (uVar19 < uVar5) {
    uVar7 = uVar7 + 1;
  }
  if (uVar13 < uVar8) {
    uVar7 = uVar7 + 1;
  }
  uVar10 = (ulong)param_2[7] * (ulong)param_2[6] + (ulong)uVar13;
  lVar11 = (ulong)param_2[7] * (ulong)param_2[6] + (uVar10 & 0xffffffff);
  param_1[0xd] = (int)lVar11;
  uVar5 = (uint)(uVar10 >> 0x20);
  uVar7 = uVar7 + uVar5;
  uVar13 = (uint)((ulong)lVar11 >> 0x20);
  uVar19 = uVar7 + uVar13;
  uVar7 = (uint)(uVar7 < uVar5);
  if (uVar19 < uVar13) {
    uVar7 = uVar7 + 1;
  }
  lVar11 = (ulong)uVar19 + (ulong)param_2[7] * (ulong)param_2[7];
  param_1[0xe] = (int)lVar11;
  param_1[0xf] = uVar7 + (int)((ulong)lVar11 >> 0x20);
  return;
}

