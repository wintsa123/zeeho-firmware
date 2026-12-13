// 功能：功能未能确认；可见调用方 md5_append。
// rea decompile_all
// name: FUN_0041c790
// address: 0x41c790
// body: available
// range: 0x41c790-0x41d1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c790(long param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar12 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x14);
  if (((ulong)param_2 & 3) != 0) {
    local_40 = *(undefined8 *)param_2;
    local_38 = *(undefined8 *)(param_2 + 2);
    local_30 = *(undefined8 *)(param_2 + 4);
    uStack_28 = *(undefined8 *)(param_2 + 6);
    local_20 = *(undefined8 *)(param_2 + 8);
    local_18 = *(undefined8 *)(param_2 + 10);
    piVar1 = param_2 + 0xc;
    piVar19 = param_2 + 0xe;
    param_2 = (int *)&local_40;
    local_10 = *(undefined8 *)piVar1;
    local_8 = *(undefined8 *)piVar19;
  }
  iVar7 = *param_2;
  iVar14 = param_2[1];
  iVar20 = param_2[10];
  iVar21 = param_2[0xc];
  uVar2 = ((uVar6 ^ uVar13) & uVar12 ^ uVar13) + iVar7 + *(int *)(param_1 + 8) + -0x28955b88;
  iVar22 = param_2[2];
  iVar8 = param_2[3];
  iVar15 = param_2[4];
  uVar2 = (uVar2 >> 0x19 | uVar2 * 0x80) + uVar12;
  uVar3 = ((uVar12 ^ uVar6) & uVar2 ^ uVar6) + iVar14 + uVar13 + 0xe8c7b756;
  iVar9 = param_2[5];
  iVar16 = param_2[6];
  uVar3 = (uVar3 >> 0x14 | uVar3 * 0x1000) + uVar2;
  uVar4 = ((uVar12 ^ uVar2) & uVar3 ^ uVar12) + iVar22 + uVar6 + 0x242070db;
  iVar10 = param_2[7];
  iVar17 = param_2[8];
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) + uVar3;
  uVar5 = ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + iVar8 + uVar12 + 0xc1bdceee;
  uVar5 = (uVar5 >> 10 | uVar5 * 0x400000) + uVar4;
  uVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar2 + iVar15 + -0xa83f051;
  uVar2 = (uVar2 >> 0x19 | uVar2 * 0x80) + uVar5;
  uVar3 = ((uVar4 ^ uVar5) & uVar2 ^ uVar4) + uVar3 + iVar9 + 0x4787c62a;
  uVar3 = (uVar3 >> 0x14 | uVar3 * 0x1000) + uVar2;
  uVar4 = ((uVar5 ^ uVar2) & uVar3 ^ uVar5) + uVar4 + iVar16 + -0x57cfb9ed;
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) + uVar3;
  uVar5 = ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar5 + iVar10 + -0x2b96aff;
  uVar5 = (uVar5 >> 10 | uVar5 * 0x400000) + uVar4;
  uVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar2 + iVar17 + 0x698098d8;
  iVar23 = param_2[9];
  uVar2 = (uVar2 >> 0x19 | uVar2 * 0x80) + uVar5;
  uVar3 = ((uVar4 ^ uVar5) & uVar2 ^ uVar4) + uVar3 + iVar23 + -0x74bb0851;
  uVar3 = (uVar3 >> 0x14 | uVar3 * 0x1000) + uVar2;
  uVar4 = ((uVar5 ^ uVar2) & uVar3 ^ uVar5) + uVar4 + iVar20 + -0xa44f;
  iVar24 = param_2[0xb];
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) + uVar3;
  uVar5 = ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar5 + iVar24 + -0x76a32842;
  uVar5 = (uVar5 >> 10 | uVar5 * 0x400000) + uVar4;
  uVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar2 + iVar21 + 0x6b901122;
  iVar25 = param_2[0xd];
  uVar2 = (uVar2 >> 0x19 | uVar2 * 0x80) + uVar5;
  uVar3 = ((uVar4 ^ uVar5) & uVar2 ^ uVar4) + uVar3 + iVar25 + -0x2678e6d;
  iVar11 = param_2[0xe];
  iVar18 = param_2[0xf];
  uVar3 = (uVar3 >> 0x14 | uVar3 * 0x1000) + uVar2;
  uVar4 = ((uVar5 ^ uVar2) & uVar3 ^ uVar5) + uVar4 + iVar11 + -0x5986bc72;
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) + uVar3;
  uVar5 = ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar5 + iVar18 + 0x49b40821;
  uVar5 = (uVar5 >> 10 | uVar5 * 0x400000) + uVar4;
  uVar2 = ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar2 + iVar14 + -0x9e1da9e;
  uVar2 = (uVar2 >> 0x1b | uVar2 * 0x20) + uVar5;
  uVar3 = ((uVar5 ^ uVar2) & uVar4 ^ uVar5) + uVar3 + iVar16 + -0x3fbf4cc0;
  uVar3 = (uVar3 >> 0x17 | uVar3 * 0x200) + uVar2;
  uVar4 = ((uVar2 ^ uVar3) & uVar5 ^ uVar2) + uVar4 + iVar24 + 0x265e5a51;
  uVar4 = (uVar4 >> 0x12 | uVar4 * 0x4000) + uVar3;
  uVar5 = ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar5 + iVar7 + -0x16493856;
  uVar5 = (uVar5 >> 0xc | uVar5 * 0x100000) + uVar4;
  uVar2 = ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar2 + iVar9 + -0x29d0efa3;
  uVar2 = (uVar2 >> 0x1b | uVar2 * 0x20) + uVar5;
  uVar3 = ((uVar5 ^ uVar2) & uVar4 ^ uVar5) + uVar3 + iVar20 + 0x2441453;
  uVar3 = (uVar3 >> 0x17 | uVar3 * 0x200) + uVar2;
  uVar4 = ((uVar2 ^ uVar3) & uVar5 ^ uVar2) + uVar4 + iVar18 + -0x275e197f;
  uVar4 = (uVar4 >> 0x12 | uVar4 * 0x4000) + uVar3;
  uVar5 = ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar5 + iVar15 + -0x182c0438;
  uVar5 = (uVar5 >> 0xc | uVar5 * 0x100000) + uVar4;
  uVar2 = ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar2 + iVar23 + 0x21e1cde6;
  uVar2 = (uVar2 >> 0x1b | uVar2 * 0x20) + uVar5;
  uVar3 = ((uVar5 ^ uVar2) & uVar4 ^ uVar5) + uVar3 + iVar11 + -0x3cc8f82a;
  uVar3 = (uVar3 >> 0x17 | uVar3 * 0x200) + uVar2;
  uVar4 = ((uVar2 ^ uVar3) & uVar5 ^ uVar2) + uVar4 + iVar8 + -0xb2af279;
  uVar4 = (uVar4 >> 0x12 | uVar4 * 0x4000) + uVar3;
  uVar5 = ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar5 + iVar17 + 0x455a14ed;
  uVar5 = (uVar5 >> 0xc | uVar5 * 0x100000) + uVar4;
  uVar2 = ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + uVar2 + iVar25 + -0x561c16fb;
  uVar2 = (uVar2 >> 0x1b | uVar2 * 0x20) + uVar5;
  uVar3 = ((uVar5 ^ uVar2) & uVar4 ^ uVar5) + uVar3 + iVar22 + -0x3105c08;
  uVar3 = (uVar3 >> 0x17 | uVar3 * 0x200) + uVar2;
  uVar4 = ((uVar2 ^ uVar3) & uVar5 ^ uVar2) + uVar4 + iVar10 + 0x676f02d9;
  uVar4 = (uVar4 >> 0x12 | uVar4 * 0x4000) + uVar3;
  uVar5 = (uVar2 & (uVar3 ^ uVar4) ^ uVar3) + uVar5 + iVar21 + -0x72d5b376;
  uVar5 = (uVar5 >> 0xc | uVar5 * 0x100000) + uVar4;
  uVar2 = (uVar5 ^ uVar3 ^ uVar4) + uVar2 + iVar9 + -0x5c6be;
  uVar2 = (uVar2 >> 0x1c | uVar2 * 0x10) + uVar5;
  uVar3 = (uVar4 ^ uVar5 ^ uVar2) + uVar3 + iVar17 + -0x788e097f;
  uVar3 = (uVar3 >> 0x15 | uVar3 * 0x800) + uVar2;
  uVar4 = (uVar5 ^ uVar2 ^ uVar3) + uVar4 + iVar24 + 0x6d9d6122;
  uVar4 = (uVar4 >> 0x10 | uVar4 * 0x10000) + uVar3;
  uVar5 = (uVar2 ^ uVar3 ^ uVar4) + uVar5 + iVar11 + -0x21ac7f4;
  uVar5 = (uVar5 >> 9 | uVar5 * 0x800000) + uVar4;
  uVar2 = (uVar3 ^ uVar4 ^ uVar5) + uVar2 + iVar14 + -0x5b4115bc;
  uVar2 = (uVar2 >> 0x1c | uVar2 * 0x10) + uVar5;
  uVar3 = (uVar4 ^ uVar5 ^ uVar2) + uVar3 + iVar15 + 0x4bdecfa9;
  uVar3 = (uVar3 >> 0x15 | uVar3 * 0x800) + uVar2;
  uVar4 = (uVar5 ^ uVar2 ^ uVar3) + uVar4 + iVar10 + -0x944b4a0;
  uVar4 = (uVar4 >> 0x10 | uVar4 * 0x10000) + uVar3;
  uVar5 = (uVar2 ^ uVar3 ^ uVar4) + uVar5 + iVar20 + -0x41404390;
  uVar5 = (uVar5 >> 9 | uVar5 * 0x800000) + uVar4;
  uVar2 = (uVar3 ^ uVar4 ^ uVar5) + uVar2 + iVar25 + 0x289b7ec6;
  uVar2 = (uVar2 >> 0x1c | uVar2 * 0x10) + uVar5;
  uVar3 = (uVar4 ^ uVar5 ^ uVar2) + uVar3 + iVar7 + -0x155ed806;
  uVar3 = (uVar3 >> 0x15 | uVar3 * 0x800) + uVar2;
  uVar4 = (uVar5 ^ uVar2 ^ uVar3) + uVar4 + iVar8 + -0x2b10cf7b;
  uVar4 = (uVar4 >> 0x10 | uVar4 * 0x10000) + uVar3;
  uVar5 = (uVar2 ^ uVar3 ^ uVar4) + uVar5 + iVar16 + 0x4881d05;
  uVar5 = (uVar5 >> 9 | uVar5 * 0x800000) + uVar4;
  uVar2 = (uVar3 ^ uVar4 ^ uVar5) + uVar2 + iVar23 + -0x262b2fc7;
  uVar2 = (uVar2 >> 0x1c | uVar2 * 0x10) + uVar5;
  uVar3 = (uVar4 ^ uVar5 ^ uVar2) + uVar3 + iVar21 + -0x1924661b;
  uVar3 = (uVar3 >> 0x15 | uVar3 * 0x800) + uVar2;
  uVar4 = (uVar5 ^ uVar2 ^ uVar3) + uVar4 + iVar18 + 0x1fa27cf8;
  uVar4 = (uVar4 >> 0x10 | uVar4 * 0x10000) + uVar3;
  uVar5 = (uVar2 ^ uVar3 ^ uVar4) + uVar5 + iVar22 + -0x3b53a99b;
  uVar5 = (uVar5 >> 9 | uVar5 * 0x800000) + uVar4;
  uVar2 = ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2 + iVar7 + -0xbd6ddbc;
  uVar2 = (uVar2 >> 0x1a | uVar2 * 0x40) + uVar5;
  uVar3 = ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3 + iVar10 + 0x432aff97;
  uVar3 = (uVar3 >> 0x16 | uVar3 * 0x400) + uVar2;
  uVar4 = ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar2) + uVar4 + iVar11 + -0x546bdc59;
  uVar4 = (uVar4 >> 0x11 | uVar4 * 0x8000) + uVar3;
  uVar5 = ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar5 + iVar9 + -0x36c5fc7;
  uVar5 = (uVar5 >> 0xb | uVar5 * 0x200000) + uVar4;
  uVar2 = ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2 + iVar21 + 0x655b59c3;
  uVar2 = (uVar2 >> 0x1a | uVar2 * 0x40) + uVar5;
  uVar3 = ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3 + iVar8 + -0x70f3336e;
  uVar3 = (uVar3 >> 0x16 | uVar3 * 0x400) + uVar2;
  uVar4 = ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar2) + uVar4 + iVar20 + -0x100b83;
  uVar4 = (uVar4 >> 0x11 | uVar4 * 0x8000) + uVar3;
  uVar5 = ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar5 + iVar14 + -0x7a7ba22f;
  uVar5 = (uVar5 >> 0xb | uVar5 * 0x200000) + uVar4;
  uVar2 = ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2 + iVar17 + 0x6fa87e4f;
  uVar2 = (uVar2 >> 0x1a | uVar2 * 0x40) + uVar5;
  uVar3 = ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3 + iVar18 + -0x1d31920;
  uVar3 = (uVar3 >> 0x16 | uVar3 * 0x400) + uVar2;
  uVar4 = ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar2) + uVar4 + iVar16 + -0x5cfebcec;
  uVar4 = (uVar4 >> 0x11 | uVar4 * 0x8000) + uVar3;
  uVar5 = ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar5 + iVar25 + 0x4e0811a1;
  uVar5 = (uVar5 >> 0xb | uVar5 * 0x200000) + uVar4;
  uVar2 = ((uVar5 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2 + iVar15 + -0x8ac817e;
  uVar2 = (uVar2 >> 0x1a | uVar2 * 0x40) + uVar5;
  uVar3 = ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar5) + uVar3 + iVar24 + -0x42c50dcb;
  uVar3 = (uVar3 >> 0x16 | uVar3 * 0x400) + uVar2;
  uVar4 = ((uVar3 | uVar5 ^ 0xffffffff) ^ uVar2) + uVar4 + iVar22 + 0x2ad7d2bb;
  uVar4 = (uVar4 >> 0x11 | uVar4 * 0x8000) + uVar3;
  *(uint *)(param_1 + 0x10) = uVar6 + uVar4;
  *(uint *)(param_1 + 0x14) = uVar13 + uVar3;
  uVar6 = ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar5 + iVar23 + -0x14792c6f;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2;
  *(uint *)(param_1 + 0xc) = (uVar6 >> 0xb | uVar6 * 0x200000) + uVar12 + uVar4;
  return;
}

