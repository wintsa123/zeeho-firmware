// 功能：功能未能确认；可见将 1 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00121220
// address: 0x121220
// body: available
// range: 0x121220-0x12139b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121220(undefined8 *param_1,long param_2,long param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined8 local_10 [2];
  
  if (param_3 == 0) {
    iVar15 = 0;
  }
  else {
    lVar16 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    do {
      *(undefined1 *)(lVar16 + (long)local_10) = *(undefined1 *)(param_2 + lVar16);
      lVar16 = lVar16 + 1;
    } while (param_3 != lVar16);
    *(undefined1 *)(param_1 + 7) = 1;
    *(undefined1 *)((long)local_10 + param_3) = 1;
    iVar15 = FUN_001210a8(param_1,local_10,0x10);
  }
  uVar1 = *(int *)((long)param_1 + 0x1c) + (*(uint *)(param_1 + 3) >> 0x1a);
  uVar9 = uVar1 & 0x3ffffff;
  uVar1 = *(int *)(param_1 + 4) + (uVar1 >> 0x1a);
  uVar10 = uVar1 & 0x3ffffff;
  uVar2 = *(int *)((long)param_1 + 0x24) + (uVar1 >> 0x1a);
  uVar3 = (uVar2 >> 0x1a) * 5 + *(int *)((long)param_1 + 0x14);
  uVar11 = uVar3 & 0x3ffffff;
  uVar1 = uVar11 + 5;
  uVar3 = (*(uint *)(param_1 + 3) & 0x3ffffff) + (uVar3 >> 0x1a);
  uVar4 = uVar3 + (uVar1 >> 0x1a);
  uVar5 = uVar9 + (uVar4 >> 0x1a);
  uVar6 = uVar10 + (uVar5 >> 0x1a);
  uVar7 = (uVar2 | 0xfc000000) + (uVar6 >> 0x1a);
  uVar14 = (int)uVar7 >> 0x1f;
  uVar13 = 0xffffffff - uVar14;
  uVar5 = uVar5 & 0x3ffffff & uVar13 | uVar14 & uVar9;
  uVar3 = uVar4 & 0x3ffffff & uVar13 | uVar14 & uVar3;
  uVar4 = uVar6 & 0x3ffffff & uVar13 | uVar14 & uVar10;
  uVar6 = uVar1 & 0x3ffffff & uVar13 | uVar14 & uVar11 | uVar3 << 0x1a;
  iVar12 = *(int *)((long)param_1 + 0x34);
  uVar8 = (ulong)(uVar5 << 0x14 | uVar3 >> 6) + (ulong)*(uint *)((long)param_1 + 0x2c) +
          ((ulong)*(uint *)(param_1 + 5) + (ulong)uVar6 >> 0x20);
  uVar1 = *(uint *)(param_1 + 6);
  *param_4 = *(uint *)(param_1 + 5) + uVar6;
  param_4[1] = (int)uVar8;
  lVar16 = (ulong)(uVar4 << 0xe | uVar5 >> 0xc) + (ulong)uVar1 + (uVar8 >> 0x20);
  param_4[2] = (int)lVar16;
  param_4[3] = ((uVar7 & uVar13 | uVar14 & uVar2 & 0x3ffffff) << 8 | uVar4 >> 0x12) + iVar12 +
               (int)((ulong)lVar16 >> 0x20);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return iVar15 + 0x7c;
}

