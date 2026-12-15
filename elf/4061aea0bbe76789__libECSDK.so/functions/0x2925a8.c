// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: md5_block_host_order
// address: 0x2925a8
// body: available
// range: 0x2925a8-0x293297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void md5_block_host_order(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_4 = *param_1;
  local_8 = param_1[1];
  local_c = param_1[2];
  local_10 = param_1[3];
  if (param_3 != 0) {
    puVar16 = param_2;
    do {
      uVar21 = (ulong)local_8;
      uVar3 = (ulong)*puVar16;
      uVar6 = (ulong)puVar16[1];
      uVar19 = (ulong)puVar16[5];
      uVar18 = (ulong)puVar16[0xc];
      uVar4 = (ulong)puVar16[2];
      uVar7 = (ulong)puVar16[3];
      uVar5 = (ulong)puVar16[7];
      uVar8 = (ulong)puVar16[8];
      puVar1 = puVar16 + 0x10;
      uVar17 = (ulong)puVar16[10];
      uVar20 = (ulong)puVar16[0xe];
      uVar2 = uVar3 + 0xd76aa478 +
              (ulong)(local_10 ^ (local_10 ^ local_c) & local_8) + (ulong)local_4;
      uVar12 = (ulong)puVar16[4];
      uVar23 = (uVar2 >> 0x19 & 0x7f | uVar2 * 0x80) + uVar21;
      uVar9 = (ulong)puVar16[9];
      uVar2 = ((ulong)local_c ^ (local_c ^ local_8) & uVar23) + uVar6 + (ulong)local_10 + 0xe8c7b756
      ;
      uVar14 = (ulong)puVar16[6];
      uVar24 = uVar23 + (uVar2 >> 0x14 & 0xfff | uVar2 * 0x1000);
      uVar2 = (uVar21 ^ (uVar21 ^ uVar23) & uVar24) + uVar4 + (ulong)local_c + 0x242070db;
      uVar11 = (ulong)puVar16[0xb];
      uVar22 = uVar24 + (uVar2 >> 0xf & 0x1ffff | uVar2 * 0x20000);
      uVar13 = (ulong)puVar16[0xd];
      uVar2 = (uVar23 ^ (uVar23 ^ uVar24) & uVar22) + uVar7 + uVar21 + 0xc1bdceee;
      uVar15 = (ulong)puVar16[0xf];
      uVar21 = uVar22 + (uVar2 >> 10 & 0x3fffff | uVar2 * 0x400000);
      uVar2 = uVar12 + 0xf57c0faf + (uVar24 ^ (uVar24 ^ uVar22) & uVar21) + uVar23;
      uVar23 = uVar21 + (uVar2 >> 0x19 & 0x7f | uVar2 * 0x80);
      uVar2 = uVar19 + 0x4787c62a + (uVar22 ^ (uVar22 ^ uVar21) & uVar23) + uVar24;
      uVar24 = uVar23 + (uVar2 >> 0x14 & 0xfff | uVar2 * 0x1000);
      uVar2 = uVar14 + 0xa8304613 + (uVar21 ^ (uVar21 ^ uVar23) & uVar24) + uVar22;
      uVar22 = uVar24 + (uVar2 >> 0xf & 0x1ffff | uVar2 * 0x20000);
      uVar2 = uVar5 + 0xfd469501 + (uVar23 ^ (uVar23 ^ uVar24) & uVar22) + uVar21;
      uVar21 = uVar22 + (uVar2 >> 10 & 0x3fffff | uVar2 * 0x400000);
      uVar2 = uVar8 + 0x698098d8 + (uVar24 ^ (uVar24 ^ uVar22) & uVar21) + uVar23;
      uVar23 = uVar21 + (uVar2 >> 0x19 & 0x7f | uVar2 * 0x80);
      uVar2 = uVar9 + 0x8b44f7af + (uVar22 ^ (uVar22 ^ uVar21) & uVar23) + uVar24;
      uVar24 = uVar23 + (uVar2 >> 0x14 & 0xfff | uVar2 * 0x1000);
      uVar2 = uVar17 + 0xffff5bb1 + (uVar21 ^ (uVar21 ^ uVar23) & uVar24) + uVar22;
      uVar22 = uVar24 + (uVar2 >> 0xf & 0x1ffff | uVar2 * 0x20000);
      uVar2 = uVar11 + 0x895cd7be + (uVar23 ^ (uVar23 ^ uVar24) & uVar22) + uVar21;
      uVar21 = uVar22 + (uVar2 >> 10 & 0x3fffff | uVar2 * 0x400000);
      uVar2 = uVar18 + 0x6b901122 + (uVar24 ^ (uVar24 ^ uVar22) & uVar21) + uVar23;
      uVar23 = uVar21 + (uVar2 >> 0x19 & 0x7f | uVar2 * 0x80);
      uVar2 = uVar13 + 0xfd987193 + (uVar22 ^ (uVar22 ^ uVar21) & uVar23) + uVar24;
      uVar25 = uVar23 + (uVar2 >> 0x14 & 0xfff | uVar2 * 0x1000);
      uVar2 = uVar20 + 0xa679438e + (uVar21 ^ (uVar21 ^ uVar23) & uVar25) + uVar22;
      uVar22 = uVar25 + (uVar2 >> 0xf & 0x1ffff | uVar2 * 0x20000);
      uVar2 = uVar15 + 0x49b40821 + (uVar23 ^ (uVar23 ^ uVar25) & uVar22) + uVar21;
      uVar21 = uVar22 + (uVar2 >> 10 & 0x3fffff | uVar2 * 0x400000);
      uVar2 = uVar6 + 0xf61e2562 + (uVar22 ^ (uVar22 ^ uVar21) & uVar25) + uVar23;
      uVar24 = uVar21 + (uVar2 >> 0x1b & 0x1f | uVar2 * 0x20);
      uVar2 = uVar14 + 0xc040b340 + (uVar21 ^ (uVar21 ^ uVar24) & uVar22) + uVar25;
      uVar23 = uVar24 + (uVar2 >> 0x17 & 0x1ff | uVar2 * 0x200);
      uVar2 = uVar11 + 0x265e5a51 + (uVar24 ^ (uVar24 ^ uVar23) & uVar21) + uVar22;
      uVar22 = uVar23 + (uVar2 >> 0x12 & 0x3fff | uVar2 * 0x4000);
      uVar2 = uVar3 + 0xe9b6c7aa + (uVar23 ^ (uVar23 ^ uVar22) & uVar24) + uVar21;
      uVar21 = uVar22 + (uVar2 >> 0xc & 0xfffff | uVar2 * 0x100000);
      uVar2 = uVar19 + 0xd62f105d + (uVar22 ^ (uVar22 ^ uVar21) & uVar23) + uVar24;
      uVar24 = uVar21 + (uVar2 >> 0x1b & 0x1f | uVar2 * 0x20);
      uVar2 = uVar17 + 0x2441453 + (uVar21 ^ (uVar21 ^ uVar24) & uVar22) + uVar23;
      uVar23 = uVar24 + (uVar2 >> 0x17 & 0x1ff | uVar2 * 0x200);
      uVar2 = uVar15 + 0xd8a1e681 + (uVar24 ^ (uVar24 ^ uVar23) & uVar21) + uVar22;
      uVar22 = uVar23 + (uVar2 >> 0x12 & 0x3fff | uVar2 * 0x4000);
      uVar2 = uVar12 + 0xe7d3fbc8 + (uVar23 ^ (uVar23 ^ uVar22) & uVar24) + uVar21;
      uVar21 = uVar22 + (uVar2 >> 0xc & 0xfffff | uVar2 * 0x100000);
      uVar2 = uVar9 + 0x21e1cde6 + (uVar22 ^ (uVar22 ^ uVar21) & uVar23) + uVar24;
      uVar25 = uVar21 + (uVar2 >> 0x1b & 0x1f | uVar2 * 0x20);
      uVar2 = uVar20 + 0xc33707d6 + (uVar21 ^ (uVar21 ^ uVar25) & uVar22) + uVar23;
      uVar24 = uVar25 + (uVar2 >> 0x17 & 0x1ff | uVar2 * 0x200);
      uVar2 = uVar7 + 0xf4d50d87 + (uVar25 ^ (uVar25 ^ uVar24) & uVar21) + uVar22;
      uVar22 = uVar24 + (uVar2 >> 0x12 & 0x3fff | uVar2 * 0x4000);
      uVar2 = uVar8 + 0x455a14ed + (uVar24 ^ (uVar24 ^ uVar22) & uVar25) + uVar21;
      uVar23 = uVar22 + (uVar2 >> 0xc & 0xfffff | uVar2 * 0x100000);
      uVar2 = uVar13 + 0xa9e3e905 + (uVar22 ^ (uVar22 ^ uVar23) & uVar24) + uVar25;
      uVar2 = uVar23 + (uVar2 >> 0x1b & 0x1f | uVar2 * 0x20);
      uVar21 = uVar4 + 0xfcefa3f8 + (uVar2 ^ (uVar2 ^ uVar23) & ~uVar22) + uVar24;
      uVar21 = uVar2 + (uVar21 >> 0x17 & 0x1ff | uVar21 * 0x200);
      uVar22 = uVar5 + 0x676f02d9 + (uVar2 ^ (uVar2 ^ uVar21) & uVar23) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x12 & 0x3fff | uVar22 * 0x4000);
      uVar23 = uVar18 + 0x8d2a4c8a + ((uVar21 ^ uVar22) & uVar2 ^ uVar21) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 0xc & 0xfffff | uVar23 * 0x100000);
      uVar2 = uVar19 + 0xfffa3942 + (uVar21 ^ uVar22 ^ uVar23) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1c & 0xf | uVar2 * 0x10);
      uVar21 = uVar8 + 0x8771f681 + (uVar22 ^ uVar23 ^ uVar2) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x15 & 0x7ff | uVar21 * 0x800);
      uVar22 = uVar11 + 0x6d9d6122 + (uVar23 ^ uVar2 ^ uVar21) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x10 & 0xffff | uVar22 * 0x10000);
      uVar23 = uVar20 + 0xfde5380c + (uVar2 ^ uVar21 ^ uVar22) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 9 & 0x7fffff | uVar23 * 0x800000);
      uVar2 = uVar6 + 0xa4beea44 + (uVar21 ^ uVar22 ^ uVar23) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1c & 0xf | uVar2 * 0x10);
      uVar21 = uVar12 + 0x4bdecfa9 + (uVar22 ^ uVar23 ^ uVar2) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x15 & 0x7ff | uVar21 * 0x800);
      uVar22 = uVar5 + 0xf6bb4b60 + (uVar23 ^ uVar2 ^ uVar21) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x10 & 0xffff | uVar22 * 0x10000);
      uVar23 = uVar17 + 0xbebfbc70 + (uVar2 ^ uVar21 ^ uVar22) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 9 & 0x7fffff | uVar23 * 0x800000);
      uVar2 = uVar13 + 0x289b7ec6 + (uVar21 ^ uVar22 ^ uVar23) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1c & 0xf | uVar2 * 0x10);
      uVar21 = uVar3 + 0xeaa127fa + (uVar22 ^ uVar23 ^ uVar2) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x15 & 0x7ff | uVar21 * 0x800);
      uVar22 = uVar7 + 0xd4ef3085 + (uVar23 ^ uVar2 ^ uVar21) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x10 & 0xffff | uVar22 * 0x10000);
      uVar23 = uVar14 + 0x4881d05 + (uVar2 ^ uVar21 ^ uVar22) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 9 & 0x7fffff | uVar23 * 0x800000);
      uVar2 = uVar9 + 0xd9d4d039 + (uVar21 ^ uVar22 ^ uVar23) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1c & 0xf | uVar2 * 0x10);
      uVar21 = uVar18 + 0xe6db99e5 + (uVar22 ^ uVar23 ^ uVar2) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x15 & 0x7ff | uVar21 * 0x800);
      uVar22 = uVar15 + 0x1fa27cf8 + (uVar23 ^ uVar2 ^ uVar21) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x10 & 0xffff | uVar22 * 0x10000);
      uVar23 = uVar4 + 0xc4ac5665 + (uVar2 ^ uVar21 ^ uVar22) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 9 & 0x7fffff | uVar23 * 0x800000);
      uVar2 = uVar3 + 0xf4292244 + ((uVar23 | uVar21 ^ 0xffffffffffffffff) ^ uVar22) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1a & 0x3f | uVar2 * 0x40);
      uVar21 = uVar5 + 0x432aff97 + ((uVar2 | uVar22 ^ 0xffffffffffffffff) ^ uVar23) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x16 & 0x3ff | uVar21 * 0x400);
      uVar22 = uVar20 + 0xab9423a7 + ((uVar21 | uVar23 ^ 0xffffffffffffffff) ^ uVar2) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x11 & 0x7fff | uVar22 * 0x8000);
      uVar23 = uVar19 + 0xfc93a039 + ((uVar22 | uVar2 ^ 0xffffffffffffffff) ^ uVar21) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 0xb & 0x1fffff | uVar23 * 0x200000);
      uVar2 = uVar18 + 0x655b59c3 + ((uVar23 | uVar21 ^ 0xffffffffffffffff) ^ uVar22) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1a & 0x3f | uVar2 * 0x40);
      uVar21 = uVar7 + 0x8f0ccc92 + ((uVar2 | uVar22 ^ 0xffffffffffffffff) ^ uVar23) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x16 & 0x3ff | uVar21 * 0x400);
      uVar22 = uVar17 + 0xffeff47d + ((uVar21 | uVar23 ^ 0xffffffffffffffff) ^ uVar2) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x11 & 0x7fff | uVar22 * 0x8000);
      uVar23 = uVar6 + 0x85845dd1 + ((uVar22 | uVar2 ^ 0xffffffffffffffff) ^ uVar21) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 0xb & 0x1fffff | uVar23 * 0x200000);
      uVar2 = uVar8 + 0x6fa87e4f + ((uVar23 | uVar21 ^ 0xffffffffffffffff) ^ uVar22) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1a & 0x3f | uVar2 * 0x40);
      uVar21 = uVar15 + 0xfe2ce6e0 + ((uVar2 | uVar22 ^ 0xffffffffffffffff) ^ uVar23) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x16 & 0x3ff | uVar21 * 0x400);
      uVar22 = uVar14 + 0xa3014314 + ((uVar21 | uVar23 ^ 0xffffffffffffffff) ^ uVar2) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x11 & 0x7fff | uVar22 * 0x8000);
      uVar23 = uVar13 + 0x4e0811a1 + ((uVar22 | uVar2 ^ 0xffffffffffffffff) ^ uVar21) + uVar23;
      uVar23 = uVar22 + (uVar23 >> 0xb & 0x1fffff | uVar23 * 0x200000);
      uVar2 = uVar12 + 0xf7537e82 + ((uVar23 | uVar21 ^ 0xffffffffffffffff) ^ uVar22) + uVar2;
      uVar2 = uVar23 + (uVar2 >> 0x1a & 0x3f | uVar2 * 0x40);
      local_4 = local_4 + (int)uVar2;
      *param_1 = local_4;
      uVar21 = uVar11 + 0xbd3af235 + ((uVar2 | uVar22 ^ 0xffffffffffffffff) ^ uVar23) + uVar21;
      uVar21 = uVar2 + (uVar21 >> 0x16 & 0x3ff | uVar21 * 0x400);
      local_10 = local_10 + (int)uVar21;
      param_1[3] = local_10;
      uVar22 = uVar4 + 0x2ad7d2bb + ((uVar21 | uVar23 ^ 0xffffffffffffffff) ^ uVar2) + uVar22;
      uVar22 = uVar21 + (uVar22 >> 0x11 & 0x7fff | uVar22 * 0x8000);
      uVar2 = uVar9 + 0xeb86d391 + ((uVar22 | uVar2 ^ 0xffffffffffffffff) ^ uVar21) + uVar23;
      iVar10 = (int)uVar22;
      local_c = local_c + iVar10;
      local_8 = local_8 + iVar10 + ((uint)(uVar2 >> 0xb) & 0x1fffff | (int)uVar2 * 0x200000);
      param_1[1] = local_8;
      param_1[2] = local_c;
      puVar16 = puVar1;
    } while (puVar1 != param_2 + ((ulong)(param_3 - 1) + 1) * 0x10);
  }
  return;
}

