// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00103b1c
// address: 0x103b1c
// body: available
// range: 0x103b1c-0x103b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103b1c(int *param_1,ulong param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  
  uVar1 = param_3[4] + (uint)param_2;
  iVar2 = param_3[5] + (int)(param_2 >> 0x20);
  param_3[4] = uVar1;
  if (uVar1 < (uint)param_2) {
    iVar2 = iVar2 + 1;
  }
  param_3[5] = iVar2;
  piVar7 = (int *)((long)param_1 + (param_2 & 0xfffffffffffffffc));
  iVar2 = *param_3;
  uVar14 = param_3[1];
  uVar8 = param_3[2];
  uVar1 = param_3[3];
  for (; param_1 < piVar7; param_1 = param_1 + 0x10) {
    iVar9 = *param_1;
    iVar15 = param_1[1];
    uVar3 = ((uVar8 ^ uVar1) & uVar14 ^ uVar1) + iVar9 + iVar2 + -0x28955b88;
    uVar3 = (uVar3 >> 0x19 | uVar3 * 0x80) + uVar14;
    uVar4 = ((uVar14 ^ uVar8) & uVar3 ^ uVar8) + iVar15 + uVar1 + 0xe8c7b756;
    iVar10 = param_1[2];
    iVar16 = param_1[3];
    uVar4 = uVar3 + (uVar4 >> 0x14 | uVar4 * 0x1000);
    uVar5 = ((uVar3 ^ uVar14) & uVar4 ^ uVar14) + iVar10 + uVar8 + 0x242070db;
    iVar20 = param_1[5];
    uVar5 = uVar4 + (uVar5 >> 0xf | uVar5 * 0x20000);
    iVar21 = param_1[10];
    uVar6 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + iVar16 + uVar14 + 0xc1bdceee;
    iVar11 = param_1[7];
    iVar17 = param_1[8];
    uVar6 = uVar5 + (uVar6 >> 10 | uVar6 * 0x400000);
    iVar22 = param_1[4];
    uVar3 = iVar22 + -0xa83f051 + ((uVar4 ^ uVar5) & uVar6 ^ uVar4) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x19 | uVar3 * 0x80);
    uVar4 = iVar20 + 0x4787c62a + ((uVar5 ^ uVar6) & uVar3 ^ uVar5) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x14 | uVar4 * 0x1000);
    iVar23 = param_1[6];
    uVar5 = iVar23 + -0x57cfb9ed + ((uVar6 ^ uVar3) & uVar4 ^ uVar6) + uVar5;
    iVar24 = param_1[9];
    uVar5 = uVar4 + (uVar5 >> 0xf | uVar5 * 0x20000);
    uVar6 = iVar11 + -0x2b96aff + ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 10 | uVar6 * 0x400000);
    uVar3 = iVar17 + 0x698098d8 + ((uVar4 ^ uVar5) & uVar6 ^ uVar4) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x19 | uVar3 * 0x80);
    uVar4 = iVar24 + -0x74bb0851 + ((uVar5 ^ uVar6) & uVar3 ^ uVar5) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x14 | uVar4 * 0x1000);
    iVar25 = param_1[0xb];
    uVar5 = iVar21 + -0xa44f + ((uVar6 ^ uVar3) & uVar4 ^ uVar6) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0xf | uVar5 * 0x20000);
    uVar6 = iVar25 + -0x76a32842 + ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 10 | uVar6 * 0x400000);
    iVar12 = param_1[0xc];
    iVar18 = param_1[0xd];
    uVar3 = iVar12 + 0x6b901122 + ((uVar4 ^ uVar5) & uVar6 ^ uVar4) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x19 | uVar3 * 0x80);
    uVar4 = iVar18 + -0x2678e6d + ((uVar5 ^ uVar6) & uVar3 ^ uVar5) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x14 | uVar4 * 0x1000);
    iVar13 = param_1[0xe];
    iVar19 = param_1[0xf];
    uVar5 = iVar13 + -0x5986bc72 + ((uVar6 ^ uVar3) & uVar4 ^ uVar6) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0xf | uVar5 * 0x20000);
    uVar6 = iVar19 + 0x49b40821 + ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 10 | uVar6 * 0x400000);
    uVar3 = iVar15 + -0x9e1da9e + ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar4 = iVar23 + -0x3fbf4cc0 + ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x17 | uVar4 * 0x200);
    uVar5 = iVar25 + 0x265e5a51 + ((uVar3 ^ uVar4) & uVar6 ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x12 | uVar5 * 0x4000);
    uVar6 = iVar9 + -0x16493856 + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xc | uVar6 * 0x100000);
    uVar3 = iVar20 + -0x29d0efa3 + ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar4 = iVar21 + 0x2441453 + ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x17 | uVar4 * 0x200);
    uVar5 = iVar19 + -0x275e197f + ((uVar3 ^ uVar4) & uVar6 ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x12 | uVar5 * 0x4000);
    uVar6 = iVar22 + -0x182c0438 + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xc | uVar6 * 0x100000);
    uVar3 = iVar24 + 0x21e1cde6 + ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar4 = iVar13 + -0x3cc8f82a + ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x17 | uVar4 * 0x200);
    uVar5 = iVar16 + -0xb2af279 + ((uVar3 ^ uVar4) & uVar6 ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x12 | uVar5 * 0x4000);
    uVar6 = iVar17 + 0x455a14ed + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xc | uVar6 * 0x100000);
    uVar3 = iVar18 + -0x561c16fb + ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar4 = iVar10 + -0x3105c08 + ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x17 | uVar4 * 0x200);
    uVar5 = iVar11 + 0x676f02d9 + ((uVar3 ^ uVar4) & uVar6 ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x12 | uVar5 * 0x4000);
    uVar6 = iVar12 + -0x72d5b376 + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xc | uVar6 * 0x100000);
    uVar3 = iVar20 + -0x5c6be + (uVar4 ^ uVar5 ^ uVar6) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1c | uVar3 * 0x10);
    uVar4 = iVar17 + -0x788e097f + (uVar5 ^ uVar6 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar5 = iVar25 + 0x6d9d6122 + (uVar6 ^ uVar3 ^ uVar4) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar6 = iVar13 + -0x21ac7f4 + (uVar3 ^ uVar4 ^ uVar5) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 9 | uVar6 * 0x800000);
    uVar3 = iVar15 + -0x5b4115bc + (uVar4 ^ uVar5 ^ uVar6) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1c | uVar3 * 0x10);
    uVar4 = iVar22 + 0x4bdecfa9 + (uVar5 ^ uVar6 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar5 = iVar11 + -0x944b4a0 + (uVar6 ^ uVar3 ^ uVar4) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar6 = iVar21 + -0x41404390 + (uVar3 ^ uVar4 ^ uVar5) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 9 | uVar6 * 0x800000);
    uVar3 = iVar18 + 0x289b7ec6 + (uVar4 ^ uVar5 ^ uVar6) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1c | uVar3 * 0x10);
    uVar4 = iVar9 + -0x155ed806 + (uVar5 ^ uVar6 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar5 = iVar16 + -0x2b10cf7b + (uVar6 ^ uVar3 ^ uVar4) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar6 = iVar23 + 0x4881d05 + (uVar3 ^ uVar4 ^ uVar5) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 9 | uVar6 * 0x800000);
    uVar3 = iVar24 + -0x262b2fc7 + (uVar4 ^ uVar5 ^ uVar6) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1c | uVar3 * 0x10);
    uVar4 = iVar12 + -0x1924661b + (uVar5 ^ uVar6 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar5 = iVar19 + 0x1fa27cf8 + (uVar6 ^ uVar3 ^ uVar4) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar6 = iVar10 + -0x3b53a99b + (uVar3 ^ uVar4 ^ uVar5) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 9 | uVar6 * 0x800000);
    uVar3 = iVar9 + -0xbd6ddbc + ((uVar6 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1a | uVar3 * 0x40);
    uVar4 = iVar11 + 0x432aff97 + ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar5 = iVar13 + -0x546bdc59 + ((uVar4 | uVar6 ^ 0xffffffff) ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x11 | uVar5 * 0x8000);
    uVar6 = iVar20 + -0x36c5fc7 + ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xb | uVar6 * 0x200000);
    uVar3 = iVar12 + 0x655b59c3 + ((uVar6 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1a | uVar3 * 0x40);
    uVar4 = iVar16 + -0x70f3336e + ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar5 = iVar21 + -0x100b83 + ((uVar4 | uVar6 ^ 0xffffffff) ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x11 | uVar5 * 0x8000);
    uVar6 = iVar15 + -0x7a7ba22f + ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xb | uVar6 * 0x200000);
    uVar3 = iVar17 + 0x6fa87e4f + ((uVar6 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1a | uVar3 * 0x40);
    uVar4 = iVar19 + -0x1d31920 + ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar5 = iVar23 + -0x5cfebcec + ((uVar4 | uVar6 ^ 0xffffffff) ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x11 | uVar5 * 0x8000);
    uVar6 = iVar18 + 0x4e0811a1 + ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar6;
    uVar6 = uVar5 + (uVar6 >> 0xb | uVar6 * 0x200000);
    uVar3 = iVar22 + -0x8ac817e + ((uVar6 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3;
    uVar3 = uVar6 + (uVar3 >> 0x1a | uVar3 * 0x40);
    iVar2 = iVar2 + uVar3;
    uVar4 = iVar25 + -0x42c50dcb + ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar6) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar1 = uVar1 + uVar4;
    uVar5 = iVar10 + 0x2ad7d2bb + ((uVar4 | uVar6 ^ 0xffffffff) ^ uVar3) + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x11 | uVar5 * 0x8000);
    uVar8 = uVar8 + uVar5;
    uVar3 = iVar24 + -0x14792c6f + ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar6;
    uVar14 = uVar14 + uVar5 + (uVar3 >> 0xb | uVar3 * 0x200000);
  }
  *param_3 = iVar2;
  param_3[1] = uVar14;
  param_3[2] = uVar8;
  param_3[3] = uVar1;
  return;
}

