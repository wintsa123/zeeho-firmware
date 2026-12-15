// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x238 处的操作。
// rea decompile_all
// name: FUN_00405968
// address: 0x405968
// body: available
// range: 0x405968-0x405b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405968(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int extraout_w8;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w10;
  int extraout_w11;
  int extraout_w12;
  int extraout_w13;
  
  iVar11 = (*(int *)(param_1 + 0x5c) + 3) / 4;
  *(int *)(param_1 + 0x230) = iVar11;
  iVar7 = (iVar11 + 3) / 4;
  *(int *)(param_1 + 0x234) = iVar7;
  while (1 < iVar7) {
    iVar7 = iVar7 + 3 >> 2;
    *(int *)(param_1 + 0x234) = iVar7 + *(int *)(param_1 + 0x234);
  }
  *(undefined4 *)(param_1 + 0x238) = 1;
  for (iVar7 = 4; iVar7 < iVar11; iVar7 = iVar7 << 2) {
    *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1;
  }
  iVar2 = FUN_00405904(*(undefined4 *)(param_1 + 0x90));
  iVar9 = iVar2 + -3;
  *(int *)(param_1 + 0x208) = iVar9;
  iVar3 = FUN_00405904(*(undefined4 *)(param_1 + 0x4c));
  *(int *)(param_1 + 0x20c) = iVar3;
  uVar4 = FUN_00405904(extraout_w9 + -1);
  *(undefined4 *)(param_1 + 0x210) = uVar4;
  *(int *)(param_1 + 0x214) = iVar2;
  uVar4 = FUN_00405904((*(int *)(param_1 + 0x98) + 3) / 4 + -1);
  *(undefined4 *)(param_1 + 0x218) = uVar4;
  iVar5 = FUN_00405904(extraout_w13 + -1);
  iVar7 = extraout_w8 + 0x14;
  if (*(int *)(param_1 + 0x24c) == 0) {
    iVar7 = 0x14;
  }
  iVar3 = (iVar7 + (iVar3 + extraout_w12) * 4 + 7) / 8;
  iVar9 = (iVar7 + iVar9 * 8 + 0xb) / 8;
  *(int *)(param_1 + 0x21c) = iVar5;
  *(int *)(param_1 + 0x220) = iVar3;
  iVar2 = (iVar2 * extraout_w11 * 2 + 0x1b) / 8;
  iVar5 = (iVar5 * *(int *)(param_1 + 0x278) + 0x1b) / 8;
  *(int *)(param_1 + 0x224) = iVar9;
  *(int *)(param_1 + 0x228) = iVar2;
  iVar7 = iVar9;
  if (iVar9 < iVar3) {
    iVar7 = iVar3;
  }
  lVar6 = (long)iVar7;
  lVar1 = (long)extraout_w10 * (long)iVar3 + (long)iVar11 * (long)iVar9 + (long)iVar2 + (long)iVar5;
  *(int *)(param_1 + 0x22c) = iVar5;
  lVar10 = lVar6;
  for (lVar8 = lVar1 + lVar6; extraout_w9_00 < lVar8; lVar8 = lVar8 + (lVar6 - extraout_w9_00)) {
    lVar10 = lVar10 + lVar6;
  }
  *(long *)(param_1 + 600) =
       (((long)*(int *)(param_1 + 0x8c) + -1 + lVar8 & -(long)*(int *)(param_1 + 0x8c)) - lVar8) +
       lVar10 + lVar1;
  return;
}

