// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0014feec
// address: 0x14feec
// body: available
// range: 0x14feec-0x150917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014feec(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int local_40 [16];
  
  do {
    iVar5 = *(int *)(param_1 + 0xa8);
    uVar7 = *(uint *)(param_1 + 0xac);
    lVar9 = 0;
    uVar6 = *(uint *)(param_1 + 0xb0);
    uVar8 = *(uint *)(param_1 + 0xb4);
    do {
      *(undefined4 *)((long)local_40 + lVar9) = *(undefined4 *)(param_2 + lVar9);
      lVar9 = lVar9 + 4;
    } while (lVar9 != 0x40);
    uVar1 = local_40[0] + -0x28955b88 + ((uVar6 ^ uVar8) & uVar7 ^ uVar8) + iVar5;
    uVar1 = uVar7 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = local_40[1] + -0x173848aa + ((uVar7 ^ uVar6) & uVar1 ^ uVar6) + uVar8;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar3 = local_40[2] + 0x242070db + ((uVar7 ^ uVar1) & uVar2 ^ uVar7) + uVar6;
    param_2 = param_2 + 0x40;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    param_3 = param_3 + -1;
    uVar4 = local_40[3] + -0x3e423112 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar7;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    uVar1 = local_40[4] + -0xa83f051 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = local_40[5] + 0x4787c62a + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar3 = local_40[6] + -0x57cfb9ed + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = local_40[7] + -0x2b96aff + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    uVar1 = local_40[8] + 0x698098d8 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = local_40[9] + -0x74bb0851 + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar3 = local_40[10] + -0xa44f + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = local_40[0xb] + -0x76a32842 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    uVar1 = local_40[0xc] + 0x6b901122 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
    uVar2 = local_40[0xd] + -0x2678e6d + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar3 = local_40[0xe] + -0x5986bc72 + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
    uVar4 = local_40[0xf] + 0x49b40821 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
    uVar1 = local_40[1] + -0x9e1da9e + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = local_40[6] + -0x3fbf4cc0 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = local_40[0xb] + 0x265e5a51 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = local_40[0] + -0x16493856 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = local_40[5] + -0x29d0efa3 + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = local_40[10] + 0x2441453 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = local_40[0xf] + -0x275e197f + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = local_40[4] + -0x182c0438 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = local_40[9] + 0x21e1cde6 + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = local_40[0xe] + -0x3cc8f82a + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = local_40[3] + -0xb2af279 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = local_40[8] + 0x455a14ed + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = local_40[0xd] + -0x561c16fb + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar2 = local_40[2] + -0x3105c08 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar3 = local_40[7] + 0x676f02d9 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar4 = local_40[0xc] + -0x72d5b376 + (uVar1 & (uVar2 ^ uVar3) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar1 = local_40[5] + -0x5c6be + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = local_40[8] + -0x788e097f + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = local_40[0xb] + 0x6d9d6122 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = local_40[0xe] + -0x21ac7f4 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = local_40[1] + -0x5b4115bc + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = local_40[4] + 0x4bdecfa9 + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = local_40[7] + -0x944b4a0 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = local_40[10] + -0x41404390 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = local_40[0xd] + 0x289b7ec6 + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = local_40[0] + -0x155ed806 + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = local_40[3] + -0x2b10cf7b + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = local_40[6] + 0x4881d05 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = local_40[9] + -0x262b2fc7 + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar2 = local_40[0xc] + -0x1924661b + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar3 = local_40[0xf] + 0x1fa27cf8 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar4 = local_40[2] + -0x3b53a99b + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar1 = local_40[0] + -0xbd6ddbc + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = local_40[7] + 0x432aff97 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = local_40[0xe] + -0x546bdc59 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = local_40[5] + -0x36c5fc7 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar1 = local_40[0xc] + 0x655b59c3 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = local_40[3] + -0x70f3336e + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = local_40[10] + -0x100b83 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = local_40[1] + -0x7a7ba22f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar1 = local_40[8] + 0x6fa87e4f + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = local_40[0xf] + -0x1d31920 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = local_40[6] + -0x5cfebcec + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = local_40[0xd] + 0x4e0811a1 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar1 = local_40[4] + -0x8ac817e + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
    uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
    uVar2 = local_40[0xb] + -0x42c50dcb + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
    uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar3 = local_40[2] + 0x2ad7d2bb + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
    uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
    uVar4 = local_40[9] + -0x14792c6f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
    *(uint *)(param_1 + 0xb0) = uVar6 + uVar3;
    *(uint *)(param_1 + 0xb4) = uVar8 + uVar2;
    *(uint *)(param_1 + 0xa8) = iVar5 + uVar1;
    *(uint *)(param_1 + 0xac) = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar7 + uVar3;
  } while (param_3 != 0);
  return 0x80;
}

