// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: md5_block_data_order
// address: 0x222c40
// body: available
// range: 0x222c40-0x22366f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void md5_block_data_order(int *param_1,int *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  
  iVar21 = *param_1;
  uVar22 = param_1[1];
  uVar23 = param_1[2];
  uVar24 = param_1[3];
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 + -1;
    iVar5 = *param_2;
    iVar9 = param_2[1];
    iVar13 = param_2[2];
    uVar1 = iVar5 + -0x28955b88 + ((uVar23 ^ uVar24) & uVar22 ^ uVar24) + iVar21;
    iVar14 = param_2[5];
    uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar22;
    uVar2 = ((uVar22 ^ uVar23) & uVar1 ^ uVar23) + iVar9 + uVar24 + 0xe8c7b756;
    iVar15 = param_2[3];
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar3 = ((uVar1 ^ uVar22) & uVar2 ^ uVar22) + iVar13 + uVar23 + 0x242070db;
    iVar6 = param_2[7];
    iVar10 = param_2[8];
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + iVar15 + uVar22 + 0xc1bdceee;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    iVar16 = param_2[4];
    uVar1 = iVar16 + -0xa83f051 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
    iVar17 = param_2[6];
    uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = iVar14 + 0x4787c62a + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar3 = iVar17 + -0x57cfb9ed + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = iVar6 + -0x2b96aff + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    iVar18 = param_2[9];
    uVar1 = iVar10 + 0x698098d8 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
    iVar19 = param_2[0xb];
    uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = iVar18 + -0x74bb0851 + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    iVar20 = param_2[10];
    uVar3 = iVar20 + -0xa44f + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = iVar19 + -0x76a32842 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    iVar7 = param_2[0xc];
    iVar11 = param_2[0xd];
    uVar1 = iVar7 + 0x6b901122 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = iVar11 + -0x2678e6d + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    iVar8 = param_2[0xe];
    iVar12 = param_2[0xf];
    param_2 = param_2 + 0x10;
    uVar3 = iVar8 + -0x5986bc72 + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = iVar12 + 0x49b40821 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    uVar1 = iVar9 + -0x9e1da9e + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = iVar17 + -0x3fbf4cc0 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = iVar19 + 0x265e5a51 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = iVar5 + -0x16493856 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = iVar14 + -0x29d0efa3 + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = iVar20 + 0x2441453 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = iVar12 + -0x275e197f + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = iVar16 + -0x182c0438 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = iVar18 + 0x21e1cde6 + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = iVar8 + -0x3cc8f82a + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = iVar15 + -0xb2af279 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = iVar10 + 0x455a14ed + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = iVar11 + -0x561c16fb + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = iVar13 + -0x3105c08 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = iVar6 + 0x676f02d9 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = iVar7 + -0x72d5b376 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = iVar14 + -0x5c6be + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = iVar10 + -0x788e097f + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = iVar19 + 0x6d9d6122 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = iVar8 + -0x21ac7f4 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = iVar9 + -0x5b4115bc + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = iVar16 + 0x4bdecfa9 + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = iVar6 + -0x944b4a0 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = iVar20 + -0x41404390 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = iVar11 + 0x289b7ec6 + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = iVar5 + -0x155ed806 + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = iVar15 + -0x2b10cf7b + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = iVar17 + 0x4881d05 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = iVar18 + -0x262b2fc7 + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = iVar7 + -0x1924661b + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = iVar12 + 0x1fa27cf8 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = iVar13 + -0x3b53a99b + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = iVar5 + -0xbd6ddbc + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = iVar6 + 0x432aff97 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = iVar8 + -0x546bdc59 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = iVar14 + -0x36c5fc7 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar1 = iVar7 + 0x655b59c3 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = iVar15 + -0x70f3336e + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = iVar20 + -0x100b83 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = iVar9 + -0x7a7ba22f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar1 = iVar10 + 0x6fa87e4f + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = iVar12 + -0x1d31920 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = iVar17 + -0x5cfebcec + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = iVar11 + 0x4e0811a1 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar1 = iVar16 + -0x8ac817e + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    iVar21 = iVar21 + uVar1;
    uVar2 = iVar19 + -0x42c50dcb + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar24 = uVar24 + uVar2;
    uVar3 = iVar13 + 0x2ad7d2bb + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar23 = uVar23 + uVar3;
    param_1[2] = uVar23;
    param_1[3] = uVar24;
    uVar1 = iVar18 + -0x14792c6f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar22 = uVar22 + (uVar1 >> 0xb | uVar1 * 0x200000) + uVar3;
    *param_1 = iVar21;
    param_1[1] = uVar22;
  } while (param_3 != 0);
  return;
}

