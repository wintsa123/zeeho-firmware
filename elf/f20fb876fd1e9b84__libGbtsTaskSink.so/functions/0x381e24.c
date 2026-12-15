// 功能：功能未能确认；可见调用方 md5_append。
// rea decompile_all
// name: FUN_00381e24
// address: 0x381e24
// body: available
// range: 0x381e24-0x3828c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0038285c) */
/* WARNING: Removing unreachable block (ram,0x00382864) */
/* WARNING: Removing unreachable block (ram,0x00382894) */

void FUN_00381e24(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  int iVar22;
  int iVar23;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar7 = *(uint *)(param_1 + 0x14);
  if (((ulong)param_2 & 3) != 0) {
    local_40 = *(undefined8 *)param_2;
    local_38 = *(undefined8 *)(param_2 + 2);
    local_30 = *(undefined8 *)(param_2 + 4);
    uStack_28 = *(undefined8 *)(param_2 + 6);
    local_20 = *(undefined8 *)(param_2 + 8);
    local_18 = *(undefined8 *)(param_2 + 10);
    local_10 = *(undefined8 *)(param_2 + 0xc);
    uStack_8 = *(undefined8 *)(param_2 + 0xe);
    param_2 = (int *)&local_40;
  }
  iVar8 = *param_2;
  iVar9 = param_2[1];
  iVar10 = param_2[2];
  iVar11 = param_2[3];
  uVar1 = *(int *)(param_1 + 8) + -0x28955b88 +
          iVar8 + (uVar7 & (uVar5 ^ 0xffffffff) | uVar6 & uVar5);
  iVar12 = param_2[5];
  iVar13 = param_2[10];
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar5;
  uVar2 = uVar7 + 0xe8c7b756 + (uVar6 & (uVar1 ^ 0xffffffff) | uVar1 & uVar5) + iVar9;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = uVar6 + 0x242070db + (uVar5 & (uVar2 ^ 0xffffffff) | uVar2 & uVar1) + iVar10;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  iVar14 = param_2[4];
  uVar4 = uVar5 + 0xc1bdceee + (uVar1 & (uVar3 ^ 0xffffffff) | uVar3 & uVar2) + iVar11;
  iVar15 = param_2[7];
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = iVar14 + -0xa83f051 + (uVar2 & (uVar4 ^ 0xffffffff) | uVar4 & uVar3) + uVar1;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = iVar12 + 0x4787c62a + (uVar3 & (uVar1 ^ 0xffffffff) | uVar1 & uVar4) + uVar2;
  iVar16 = param_2[6];
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = iVar16 + -0x57cfb9ed + (uVar4 & (uVar2 ^ 0xffffffff) | uVar2 & uVar1) + uVar3;
  iVar17 = param_2[8];
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = iVar15 + -0x2b96aff + (uVar1 & (uVar3 ^ 0xffffffff) | uVar3 & uVar2) + uVar4;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = iVar17 + 0x698098d8 + (uVar2 & (uVar4 ^ 0xffffffff) | uVar4 & uVar3) + uVar1;
  iVar18 = param_2[9];
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = iVar18 + -0x74bb0851 + (uVar3 & (uVar1 ^ 0xffffffff) | uVar1 & uVar4) + uVar2;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = iVar13 + -0xa44f + (uVar4 & (uVar2 ^ 0xffffffff) | uVar2 & uVar1) + uVar3;
  iVar19 = param_2[0xb];
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  iVar20 = param_2[0xc];
  uVar4 = iVar19 + -0x76a32842 + (uVar1 & (uVar3 ^ 0xffffffff) | uVar3 & uVar2) + uVar4;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = iVar20 + 0x6b901122 + (uVar2 & (uVar4 ^ 0xffffffff) | uVar4 & uVar3) + uVar1;
  iVar21 = param_2[0xd];
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  iVar22 = param_2[0xf];
  uVar2 = iVar21 + -0x2678e6d + (uVar3 & (uVar1 ^ 0xffffffff) | uVar1 & uVar4) + uVar2;
  iVar23 = param_2[0xe];
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = iVar23 + -0x5986bc72 + (~uVar2 & uVar4 | uVar2 & uVar1) + uVar3;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = iVar22 + 0x49b40821 + (~uVar3 & uVar1 | uVar3 & uVar2) + uVar4;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = iVar9 + -0x9e1da9e + (uVar4 & uVar2 | uVar3 & ~uVar2) + uVar1;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = iVar16 + -0x3fbf4cc0 + (uVar1 & uVar3 | uVar4 & ~uVar3) + uVar2;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = iVar19 + 0x265e5a51 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff)) + uVar3;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = iVar8 + -0x16493856 + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff)) + uVar4;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = iVar12 + -0x29d0efa3 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff)) + uVar1;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = iVar13 + 0x2441453 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff)) + uVar2;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = iVar22 + -0x275e197f + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff)) + uVar3;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = iVar14 + -0x182c0438 + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff)) + uVar4;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = iVar18 + 0x21e1cde6 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff)) + uVar1;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = iVar23 + -0x3cc8f82a + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff)) + uVar2;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = iVar11 + -0xb2af279 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff)) + uVar3;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = iVar17 + 0x455a14ed + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff)) + uVar4;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = iVar21 + -0x561c16fb + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff)) + uVar1;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = iVar10 + -0x3105c08 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff)) + uVar2;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = iVar15 + 0x676f02d9 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff)) + uVar3;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = iVar20 + -0x72d5b376 + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff)) + uVar4;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = iVar12 + -0x5c6be + (uVar3 ^ uVar2 ^ uVar4) + uVar1;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = iVar17 + -0x788e097f + (uVar4 ^ uVar3 ^ uVar1) + uVar2;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = iVar19 + 0x6d9d6122 + (uVar1 ^ uVar4 ^ uVar2) + uVar3;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = iVar23 + -0x21ac7f4 + (uVar2 ^ uVar1 ^ uVar3) + uVar4;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = iVar9 + -0x5b4115bc + (uVar3 ^ uVar2 ^ uVar4) + uVar1;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = iVar14 + 0x4bdecfa9 + (uVar4 ^ uVar3 ^ uVar1) + uVar2;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = iVar15 + -0x944b4a0 + (uVar1 ^ uVar4 ^ uVar2) + uVar3;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = iVar13 + -0x41404390 + (uVar2 ^ uVar1 ^ uVar3) + uVar4;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = iVar21 + 0x289b7ec6 + (uVar3 ^ uVar2 ^ uVar4) + uVar1;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = iVar8 + -0x155ed806 + (uVar4 ^ uVar3 ^ uVar1) + uVar2;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = iVar11 + -0x2b10cf7b + (uVar1 ^ uVar4 ^ uVar2) + uVar3;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = iVar16 + 0x4881d05 + (uVar2 ^ uVar1 ^ uVar3) + uVar4;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = iVar18 + -0x262b2fc7 + (uVar3 ^ uVar2 ^ uVar4) + uVar1;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = iVar20 + -0x1924661b + (uVar4 ^ uVar3 ^ uVar1) + uVar2;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = iVar22 + 0x1fa27cf8 + (uVar1 ^ uVar4 ^ uVar2) + uVar3;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = iVar10 + -0x3b53a99b + (uVar2 ^ uVar1 ^ uVar3) + uVar4;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = iVar8 + -0xbd6ddbc + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = iVar15 + 0x432aff97 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = iVar23 + -0x546bdc59 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = iVar12 + -0x36c5fc7 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = iVar20 + 0x655b59c3 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = iVar11 + -0x70f3336e + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = iVar13 + -0x100b83 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = iVar9 + -0x7a7ba22f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = iVar17 + 0x6fa87e4f + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = iVar22 + -0x1d31920 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = iVar16 + -0x5cfebcec + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = iVar21 + 0x4e0811a1 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = iVar14 + -0x8ac817e + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  *(uint *)(param_1 + 8) = uVar1 + *(int *)(param_1 + 8);
  uVar2 = iVar19 + -0x42c50dcb + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  *(uint *)(param_1 + 0x14) = uVar2 + uVar7;
  uVar7 = iVar10 + 0x2ad7d2bb + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar7 = (uVar7 >> 0x11 | uVar7 * 0x8000) + uVar2;
  *(uint *)(param_1 + 0x10) = uVar7 + uVar6;
  uVar6 = iVar18 + -0x14792c6f + ((uVar7 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  *(uint *)(param_1 + 0xc) = uVar7 + uVar5 + (uVar6 >> 0xb | uVar6 * 0x200000);
  return;
}

