// 功能：功能未能确认；可见对 MD5::decode 的调用。
// rea decompile_all
// name: FUN_0031d8dc
// address: 0x31d8dc
// body: available
// range: 0x31d8dc-0x31d8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031d8dc(MD5 *param_1,uchar *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0xc);
  iVar3 = *(int *)param_1;
  uVar5 = *(uint *)(param_1 + 4);
  MD5::decode(param_1,param_2,&uStack_40,0x40);
  uVar1 = uStack_40 + 0xd76aa478 + ((uVar2 ^ uVar4) & uVar5 ^ uVar4) + iVar3;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = iStack_3c + -0x173848aa + ((uVar5 ^ uVar2) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar2 = iStack_38 + 0x242070db + ((uVar5 ^ uVar1) & uVar4 ^ uVar5) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0xf | uVar2 * 0x20000);
  uVar5 = iStack_34 + -0x3e423112 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = iStack_30 + -0xa83f051 + ((uVar4 ^ uVar2) & uVar5 ^ uVar4) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = iStack_2c + 0x4787c62a + ((uVar2 ^ uVar5) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar2 = iStack_28 + -0x57cfb9ed + ((uVar5 ^ uVar1) & uVar4 ^ uVar5) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0xf | uVar2 * 0x20000);
  uVar5 = iStack_24 + -0x2b96aff + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = iStack_20 + 0x698098d8 + ((uVar4 ^ uVar2) & uVar5 ^ uVar4) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = iStack_1c + -0x74bb0851 + ((uVar2 ^ uVar5) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar2 = iStack_18 + -0xa44f + ((uVar5 ^ uVar1) & uVar4 ^ uVar5) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0xf | uVar2 * 0x20000);
  uVar5 = iStack_14 + -0x76a32842 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = iStack_10 + 0x6b901122 + ((uVar4 ^ uVar2) & uVar5 ^ uVar4) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = iStack_c + -0x2678e6d + ((uVar2 ^ uVar5) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar2 = iStack_8 + -0x5986bc72 + ((uVar5 ^ uVar1) & uVar4 ^ uVar5) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0xf | uVar2 * 0x20000);
  uVar5 = iStack_4 + 0x49b40821 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = iStack_3c + -0x9e1da9e + ((uVar2 ^ uVar5) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = iStack_28 + -0x3fbf4cc0 + ((uVar5 ^ uVar1) & uVar2 ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar2 = iStack_14 + 0x265e5a51 + ((uVar1 ^ uVar4) & uVar5 ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x12 | uVar2 * 0x4000);
  uVar5 = uStack_40 + 0xe9b6c7aa + ((uVar4 ^ uVar2) & uVar1 ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar1 = iStack_2c + -0x29d0efa3 + ((uVar2 ^ uVar5) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = iStack_18 + 0x2441453 + ((uVar5 ^ uVar1) & uVar2 ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar2 = iStack_4 + -0x275e197f + ((uVar1 ^ uVar4) & uVar5 ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x12 | uVar2 * 0x4000);
  uVar5 = iStack_30 + -0x182c0438 + ((uVar4 ^ uVar2) & uVar1 ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar1 = iStack_1c + 0x21e1cde6 + ((uVar2 ^ uVar5) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = iStack_8 + -0x3cc8f82a + ((uVar5 ^ uVar1) & uVar2 ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar2 = iStack_34 + -0xb2af279 + ((uVar1 ^ uVar4) & uVar5 ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x12 | uVar2 * 0x4000);
  uVar5 = iStack_20 + 0x455a14ed + ((uVar4 ^ uVar2) & uVar1 ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar1 = iStack_c + -0x561c16fb + ((uVar2 ^ uVar5) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = iStack_38 + -0x3105c08 + ((uVar5 ^ uVar1) & uVar2 ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar2 = iStack_24 + 0x676f02d9 + ((uVar1 ^ uVar4) & uVar5 ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x12 | uVar2 * 0x4000);
  uVar5 = iStack_10 + -0x72d5b376 + (uVar1 & (uVar4 ^ uVar2) ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar1 = iStack_2c + -0x5c6be + (uVar5 ^ uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = iStack_20 + -0x788e097f + (uVar2 ^ uVar5 ^ uVar1) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar2 = iStack_14 + 0x6d9d6122 + (uVar5 ^ uVar1 ^ uVar4) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = iStack_8 + -0x21ac7f4 + (uVar1 ^ uVar4 ^ uVar2) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar1 = iStack_3c + -0x5b4115bc + (uVar4 ^ uVar2 ^ uVar5) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = iStack_30 + 0x4bdecfa9 + (uVar2 ^ uVar5 ^ uVar1) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar2 = iStack_24 + -0x944b4a0 + (uVar5 ^ uVar1 ^ uVar4) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = iStack_18 + -0x41404390 + (uVar1 ^ uVar4 ^ uVar2) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar1 = iStack_c + 0x289b7ec6 + (uVar4 ^ uVar2 ^ uVar5) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = uStack_40 + 0xeaa127fa + (uVar2 ^ uVar5 ^ uVar1) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar2 = iStack_34 + -0x2b10cf7b + (uVar5 ^ uVar1 ^ uVar4) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = iStack_28 + 0x4881d05 + (uVar1 ^ uVar4 ^ uVar2) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar1 = iStack_1c + -0x262b2fc7 + (uVar4 ^ uVar2 ^ uVar5) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = iStack_10 + -0x1924661b + (uVar2 ^ uVar5 ^ uVar1) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar2 = iStack_4 + 0x1fa27cf8 + (uVar5 ^ uVar1 ^ uVar4) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = iStack_38 + -0x3b53a99b + (uVar1 ^ uVar4 ^ uVar2) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar1 = uStack_40 + 0xf4292244 + ((uVar5 | uVar4 ^ 0xffffffff) ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = iStack_24 + 0x432aff97 + ((uVar1 | uVar2 ^ 0xffffffff) ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar2 = iStack_8 + -0x546bdc59 + ((uVar4 | uVar5 ^ 0xffffffff) ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x11 | uVar2 * 0x8000);
  uVar5 = iStack_2c + -0x36c5fc7 + ((uVar2 | uVar1 ^ 0xffffffff) ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xb | uVar5 * 0x200000);
  uVar1 = iStack_10 + 0x655b59c3 + ((uVar5 | uVar4 ^ 0xffffffff) ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = iStack_34 + -0x70f3336e + ((uVar1 | uVar2 ^ 0xffffffff) ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar2 = iStack_18 + -0x100b83 + ((uVar4 | uVar5 ^ 0xffffffff) ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x11 | uVar2 * 0x8000);
  uVar5 = iStack_3c + -0x7a7ba22f + ((uVar2 | uVar1 ^ 0xffffffff) ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xb | uVar5 * 0x200000);
  uVar1 = iStack_20 + 0x6fa87e4f + ((uVar5 | uVar4 ^ 0xffffffff) ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = iStack_4 + -0x1d31920 + ((uVar1 | uVar2 ^ 0xffffffff) ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar2 = iStack_28 + -0x5cfebcec + ((uVar4 | uVar5 ^ 0xffffffff) ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x11 | uVar2 * 0x8000);
  uVar5 = iStack_c + 0x4e0811a1 + ((uVar2 | uVar1 ^ 0xffffffff) ^ uVar4) + uVar5;
  uVar5 = uVar2 + (uVar5 >> 0xb | uVar5 * 0x200000);
  uVar1 = iStack_30 + -0x8ac817e + ((uVar5 | uVar4 ^ 0xffffffff) ^ uVar2) + uVar1;
  uVar1 = uVar5 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = iStack_14 + -0x42c50dcb + ((uVar1 | uVar2 ^ 0xffffffff) ^ uVar5) + uVar4;
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar2 = iStack_38 + 0x2ad7d2bb + ((uVar4 | uVar5 ^ 0xffffffff) ^ uVar1) + uVar2;
  uVar2 = uVar4 + (uVar2 >> 0x11 | uVar2 * 0x8000);
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar4;
  uVar4 = iStack_1c + -0x14792c6f + ((uVar2 | uVar1 ^ 0xffffffff) ^ uVar4) + uVar5;
  *(uint *)param_1 = *(int *)param_1 + uVar1;
  *(uint *)(param_1 + 4) = uVar2 + *(int *)(param_1 + 4) + (uVar4 >> 0xb | uVar4 * 0x200000);
  return;
}

