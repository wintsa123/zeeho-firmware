// 功能：功能未能确认；可见调用方 MD5_Update。
// rea decompile_all
// name: FUN_0022d734
// address: 0x22d734
// body: available
// range: 0x22d734-0x22e147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022d734(int *param_1,int *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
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
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  
  uVar20 = param_1[2];
  uVar18 = param_1[3];
  iVar19 = *param_1;
  uVar21 = param_1[1];
  while( true ) {
    if (param_3 == 0) break;
    iVar3 = *param_2;
    iVar7 = param_2[1];
    iVar12 = param_2[2];
    uVar1 = iVar3 + -0x28955b88 + ((uVar20 ^ uVar18) & uVar21 ^ uVar18) + iVar19;
    iVar13 = param_2[5];
    iVar14 = param_2[7];
    uVar1 = uVar21 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar18 = ((uVar21 ^ uVar20) & uVar1 ^ uVar20) + iVar7 + uVar18 + 0xe8c7b756;
    uVar18 = uVar1 + (uVar18 >> 0x14 | uVar18 * 0x1000);
    iVar15 = param_2[9];
    uVar20 = ((uVar21 ^ uVar1) & uVar18 ^ uVar21) + iVar12 + uVar20 + 0x242070db;
    iVar19 = param_2[3];
    iVar8 = param_2[4];
    uVar20 = uVar18 + (uVar20 >> 0xf | uVar20 * 0x20000);
    uVar21 = ((uVar1 ^ uVar18) & uVar20 ^ uVar1) + iVar19 + uVar21 + 0xc1bdceee;
    uVar21 = uVar20 + (uVar21 >> 10 | uVar21 * 0x400000);
    uVar1 = iVar8 + -0xa83f051 + ((uVar18 ^ uVar20) & uVar21 ^ uVar18) + uVar1;
    iVar16 = param_2[6];
    uVar1 = uVar21 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar18 = iVar13 + 0x4787c62a + ((uVar20 ^ uVar21) & uVar1 ^ uVar20) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x14 | uVar18 * 0x1000);
    uVar20 = iVar16 + -0x57cfb9ed + ((uVar21 ^ uVar1) & uVar18 ^ uVar21) + uVar20;
    iVar17 = param_2[8];
    uVar20 = uVar18 + (uVar20 >> 0xf | uVar20 * 0x20000);
    uVar21 = iVar14 + -0x2b96aff + ((uVar1 ^ uVar18) & uVar20 ^ uVar1) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 10 | uVar21 * 0x400000);
    uVar1 = iVar17 + 0x698098d8 + ((uVar18 ^ uVar20) & uVar21 ^ uVar18) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar18 = iVar15 + -0x74bb0851 + ((uVar20 ^ uVar21) & uVar1 ^ uVar20) + uVar18;
    iVar4 = param_2[10];
    iVar9 = param_2[0xb];
    uVar18 = uVar1 + (uVar18 >> 0x14 | uVar18 * 0x1000);
    uVar20 = iVar4 + -0xa44f + ((uVar21 ^ uVar1) & uVar18 ^ uVar21) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0xf | uVar20 * 0x20000);
    uVar21 = iVar9 + -0x76a32842 + ((uVar1 ^ uVar18) & uVar20 ^ uVar1) + uVar21;
    iVar5 = param_2[0xc];
    iVar10 = param_2[0xd];
    uVar21 = uVar20 + (uVar21 >> 10 | uVar21 * 0x400000);
    uVar1 = iVar5 + 0x6b901122 + ((uVar18 ^ uVar20) & uVar21 ^ uVar18) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar18 = iVar10 + -0x2678e6d + ((uVar20 ^ uVar21) & uVar1 ^ uVar20) + uVar18;
    iVar6 = param_2[0xe];
    iVar11 = param_2[0xf];
    uVar18 = uVar1 + (uVar18 >> 0x14 | uVar18 * 0x1000);
    param_2 = param_2 + 0x10;
    uVar20 = iVar6 + -0x5986bc72 + ((uVar21 ^ uVar1) & uVar18 ^ uVar21) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0xf | uVar20 * 0x20000);
    uVar21 = iVar11 + 0x49b40821 + ((uVar1 ^ uVar18) & uVar20 ^ uVar1) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 10 | uVar21 * 0x400000);
    uVar1 = iVar7 + -0x9e1da9e + ((uVar20 ^ uVar21) & uVar18 ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar18 = iVar16 + -0x3fbf4cc0 + ((uVar21 ^ uVar1) & uVar20 ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x17 | uVar18 * 0x200);
    uVar20 = iVar9 + 0x265e5a51 + ((uVar1 ^ uVar18) & uVar21 ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x12 | uVar20 * 0x4000);
    uVar21 = iVar3 + -0x16493856 + ((uVar18 ^ uVar20) & uVar1 ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xc | uVar21 * 0x100000);
    uVar1 = iVar13 + -0x29d0efa3 + ((uVar20 ^ uVar21) & uVar18 ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar18 = iVar4 + 0x2441453 + ((uVar21 ^ uVar1) & uVar20 ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x17 | uVar18 * 0x200);
    uVar20 = iVar11 + -0x275e197f + ((uVar1 ^ uVar18) & uVar21 ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x12 | uVar20 * 0x4000);
    uVar21 = iVar8 + -0x182c0438 + ((uVar18 ^ uVar20) & uVar1 ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xc | uVar21 * 0x100000);
    uVar1 = iVar15 + 0x21e1cde6 + ((uVar20 ^ uVar21) & uVar18 ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar18 = iVar6 + -0x3cc8f82a + ((uVar21 ^ uVar1) & uVar20 ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x17 | uVar18 * 0x200);
    uVar20 = iVar19 + -0xb2af279 + ((uVar1 ^ uVar18) & uVar21 ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x12 | uVar20 * 0x4000);
    uVar21 = iVar17 + 0x455a14ed + ((uVar18 ^ uVar20) & uVar1 ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xc | uVar21 * 0x100000);
    uVar1 = iVar10 + -0x561c16fb + ((uVar20 ^ uVar21) & uVar18 ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar18 = iVar12 + -0x3105c08 + ((uVar21 ^ uVar1) & uVar20 ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x17 | uVar18 * 0x200);
    uVar20 = iVar14 + 0x676f02d9 + ((uVar1 ^ uVar18) & uVar21 ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x12 | uVar20 * 0x4000);
    uVar21 = iVar5 + -0x72d5b376 + ((uVar18 ^ uVar20) & uVar1 ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xc | uVar21 * 0x100000);
    uVar1 = iVar13 + -0x5c6be + (uVar18 ^ uVar20 ^ uVar21) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar18 = iVar17 + -0x788e097f + (uVar20 ^ uVar21 ^ uVar1) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x15 | uVar18 * 0x800);
    uVar20 = iVar9 + 0x6d9d6122 + (uVar21 ^ uVar1 ^ uVar18) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x10 | uVar20 * 0x10000);
    uVar21 = iVar6 + -0x21ac7f4 + (uVar1 ^ uVar18 ^ uVar20) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 9 | uVar21 * 0x800000);
    uVar1 = iVar7 + -0x5b4115bc + (uVar18 ^ uVar20 ^ uVar21) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar18 = iVar8 + 0x4bdecfa9 + (uVar20 ^ uVar21 ^ uVar1) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x15 | uVar18 * 0x800);
    uVar20 = iVar14 + -0x944b4a0 + (uVar21 ^ uVar1 ^ uVar18) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x10 | uVar20 * 0x10000);
    uVar21 = iVar4 + -0x41404390 + (uVar1 ^ uVar18 ^ uVar20) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 9 | uVar21 * 0x800000);
    uVar1 = iVar10 + 0x289b7ec6 + (uVar18 ^ uVar20 ^ uVar21) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar18 = iVar3 + -0x155ed806 + (uVar20 ^ uVar21 ^ uVar1) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x15 | uVar18 * 0x800);
    uVar20 = iVar19 + -0x2b10cf7b + (uVar21 ^ uVar1 ^ uVar18) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x10 | uVar20 * 0x10000);
    uVar21 = iVar16 + 0x4881d05 + (uVar1 ^ uVar18 ^ uVar20) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 9 | uVar21 * 0x800000);
    uVar1 = iVar15 + -0x262b2fc7 + (uVar18 ^ uVar20 ^ uVar21) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar18 = iVar5 + -0x1924661b + (uVar20 ^ uVar21 ^ uVar1) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x15 | uVar18 * 0x800);
    uVar20 = iVar11 + 0x1fa27cf8 + (uVar21 ^ uVar1 ^ uVar18) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x10 | uVar20 * 0x10000);
    uVar21 = iVar12 + -0x3b53a99b + (uVar1 ^ uVar18 ^ uVar20) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 9 | uVar21 * 0x800000);
    uVar1 = iVar3 + -0xbd6ddbc + ((uVar21 | uVar18 ^ 0xffffffff) ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar18 = iVar14 + 0x432aff97 + ((uVar1 | uVar20 ^ 0xffffffff) ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x16 | uVar18 * 0x400);
    uVar20 = iVar6 + -0x546bdc59 + ((uVar18 | uVar21 ^ 0xffffffff) ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x11 | uVar20 * 0x8000);
    uVar21 = iVar13 + -0x36c5fc7 + ((uVar20 | uVar1 ^ 0xffffffff) ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xb | uVar21 * 0x200000);
    uVar1 = iVar5 + 0x655b59c3 + ((uVar21 | uVar18 ^ 0xffffffff) ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar18 = iVar19 + -0x70f3336e + ((uVar1 | uVar20 ^ 0xffffffff) ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x16 | uVar18 * 0x400);
    uVar20 = iVar4 + -0x100b83 + ((uVar18 | uVar21 ^ 0xffffffff) ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x11 | uVar20 * 0x8000);
    uVar21 = iVar7 + -0x7a7ba22f + ((uVar20 | uVar1 ^ 0xffffffff) ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xb | uVar21 * 0x200000);
    uVar1 = iVar17 + 0x6fa87e4f + ((uVar21 | uVar18 ^ 0xffffffff) ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar18 = iVar11 + -0x1d31920 + ((uVar1 | uVar20 ^ 0xffffffff) ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x16 | uVar18 * 0x400);
    uVar20 = iVar16 + -0x5cfebcec + ((uVar18 | uVar21 ^ 0xffffffff) ^ uVar1) + uVar20;
    uVar20 = uVar18 + (uVar20 >> 0x11 | uVar20 * 0x8000);
    uVar21 = iVar10 + 0x4e0811a1 + ((uVar20 | uVar1 ^ 0xffffffff) ^ uVar18) + uVar21;
    uVar21 = uVar20 + (uVar21 >> 0xb | uVar21 * 0x200000);
    uVar1 = iVar8 + -0x8ac817e + ((uVar21 | uVar18 ^ 0xffffffff) ^ uVar20) + uVar1;
    uVar1 = uVar21 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar18 = iVar9 + -0x42c50dcb + ((uVar1 | uVar20 ^ 0xffffffff) ^ uVar21) + uVar18;
    uVar18 = uVar1 + (uVar18 >> 0x16 | uVar18 * 0x400);
    uVar20 = iVar12 + 0x2ad7d2bb + ((uVar18 | uVar21 ^ 0xffffffff) ^ uVar1) + uVar20;
    uVar2 = uVar18 + (uVar20 >> 0x11 | uVar20 * 0x8000);
    uVar20 = uVar2 + param_1[2];
    uVar21 = iVar15 + -0x14792c6f + ((uVar2 | uVar1 ^ 0xffffffff) ^ uVar18) + uVar21;
    iVar19 = uVar1 + *param_1;
    uVar21 = uVar2 + param_1[1] + (uVar21 >> 0xb | uVar21 * 0x200000);
    uVar18 = uVar18 + param_1[3];
    *param_1 = iVar19;
    param_1[1] = uVar21;
    param_1[2] = uVar20;
    param_1[3] = uVar18;
    param_3 = param_3 + -1;
  }
  return;
}

