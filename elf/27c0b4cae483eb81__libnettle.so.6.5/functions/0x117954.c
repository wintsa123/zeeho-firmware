// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// rea decompile_all
// name: nettle_poly1305_digest
// address: 0x117954
// body: available
// range: 0x117954-0x117acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_poly1305_digest(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar1 = *(int *)(param_1 + 0x2c) + (*(uint *)(param_1 + 0x28) >> 0x1a);
  uVar2 = *(int *)(param_1 + 0x30) + (uVar1 >> 0x1a);
  uVar11 = uVar2 & 0x3ffffff;
  uVar2 = *(int *)(param_1 + 0x34) + (uVar2 >> 0x1a);
  uVar12 = uVar2 & 0x3ffffff;
  uVar3 = *(int *)(param_1 + 0x24) + (uVar2 >> 0x1a);
  uVar4 = (uVar3 >> 0x1a) * 5 + (*(uint *)(param_1 + 0x28) & 0x3ffffff);
  uVar13 = uVar4 & 0x3ffffff;
  uVar2 = uVar13 + 5;
  uVar1 = (uVar1 & 0x3ffffff) + (uVar4 >> 0x1a);
  uVar4 = uVar1 + (uVar2 >> 0x1a);
  uVar5 = uVar11 + (uVar4 >> 0x1a);
  uVar6 = uVar12 + (uVar5 >> 0x1a);
  uVar7 = (uVar3 | 0xfc000000) + (uVar6 >> 0x1a);
  uVar15 = (int)uVar7 >> 0x1f;
  uVar14 = 0xffffffff - uVar15;
  uVar5 = uVar5 & 0x3ffffff & uVar14 | uVar11 & uVar15;
  uVar1 = uVar4 & 0x3ffffff & uVar14 | uVar1 & uVar15;
  uVar8 = (ulong)(uVar2 & 0x3ffffff & uVar14 | uVar13 & uVar15 | uVar1 << 0x1a) + (ulong)*param_2;
  uVar2 = uVar6 & 0x3ffffff & uVar14 | uVar12 & uVar15;
  *(char *)param_2 = (char)uVar8;
  *(char *)((long)param_2 + 3) = (char)(uVar8 >> 0x18);
  *(char *)((long)param_2 + 2) = (char)(uVar8 >> 0x10);
  uVar9 = (ulong)(uVar5 << 0x14 | uVar1 >> 6) + (ulong)param_2[1] + (uVar8 >> 0x20);
  *(char *)((long)param_2 + 1) = (char)(uVar8 >> 8);
  *(char *)(param_2 + 1) = (char)uVar9;
  *(char *)((long)param_2 + 7) = (char)(uVar9 >> 0x18);
  *(char *)((long)param_2 + 6) = (char)(uVar9 >> 0x10);
  uVar8 = (ulong)(uVar2 << 0xe | uVar5 >> 0xc) + (ulong)param_2[2] + (uVar9 >> 0x20);
  *(char *)((long)param_2 + 5) = (char)(uVar9 >> 8);
  *(char *)((long)param_2 + 0xb) = (char)(uVar8 >> 0x18);
  *(char *)(param_2 + 2) = (char)uVar8;
  *(char *)((long)param_2 + 10) = (char)(uVar8 >> 0x10);
  lVar10 = (ulong)(uVar2 >> 0x12 | (uVar3 & 0x3ffffff & uVar15 | uVar7 & uVar14) << 8) +
           (ulong)param_2[3] + (uVar8 >> 0x20);
  *(char *)((long)param_2 + 9) = (char)(uVar8 >> 8);
  *(char *)(param_2 + 3) = (char)lVar10;
  *(char *)((long)param_2 + 0xf) = (char)((ulong)lVar10 >> 0x18);
  *(char *)((long)param_2 + 0xe) = (char)((ulong)lVar10 >> 0x10);
  *(char *)((long)param_2 + 0xd) = (char)((ulong)lVar10 >> 8);
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}

