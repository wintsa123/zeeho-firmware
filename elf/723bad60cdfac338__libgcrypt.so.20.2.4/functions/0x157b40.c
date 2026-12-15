// 功能：功能未能确认；可见将 0x38 写入 param_1 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_00157b40
// address: 0x157b40
// body: available
// range: 0x157b40-0x157cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157b40(ulong *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  
  uVar9 = 0x80;
  if ((int)param_1[0x18] != 2) {
    uVar9 = 1;
  }
  FUN_00124c4c(param_1,0,0);
  uVar5 = (int)param_1[0x10] * 0x40;
  iVar3 = (int)(param_1[0x10] >> 0x1a);
  iVar4 = (int)param_1[0x12];
  uVar2 = iVar4 + uVar5;
  if (uVar2 < uVar5) {
    iVar3 = iVar3 + 1;
  }
  if (iVar4 < 0x38) {
    iVar1 = iVar4 + 1;
    *(int *)(param_1 + 0x12) = iVar1;
    *(undefined1 *)((long)param_1 + (long)iVar4) = uVar9;
    if (iVar1 < 0x38) {
      puVar8 = (undefined1 *)((long)param_1 + (long)iVar1);
      do {
        puVar7 = puVar8 + 1;
        *puVar8 = 0;
        puVar8 = puVar7;
      } while (puVar7 != (undefined1 *)((long)param_1 + (ulong)(0x36 - iVar4) + (long)iVar1 + 1));
      *(undefined4 *)(param_1 + 0x12) = 0x38;
    }
  }
  else {
    iVar1 = iVar4 + 1;
    *(int *)(param_1 + 0x12) = iVar1;
    *(undefined1 *)((long)param_1 + (long)iVar4) = uVar9;
    if (iVar1 < 0x40) {
      puVar8 = (undefined1 *)((long)param_1 + (long)iVar1);
      do {
        puVar7 = puVar8 + 1;
        *puVar8 = 0;
        puVar8 = puVar7;
      } while (puVar7 != (undefined1 *)((long)param_1 + (ulong)(0x3e - iVar4) + (long)iVar1 + 1));
      *(undefined4 *)(param_1 + 0x12) = 0x40;
    }
    FUN_00124c4c(param_1,0,0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  *(uint *)(param_1 + 7) = uVar2 * 8;
  *(int *)((long)param_1 + 0x3c) = (int)(CONCAT44(iVar3,uVar2) >> 0x1d);
  FUN_00156fb0(param_1,param_1,1);
  FUN_0010e718();
  if ((int)param_1[0x18] == 0) {
    uVar6 = (param_1[0x15] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x15] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    *param_1 = uVar6 >> 0x20 | uVar6 << 0x20;
    uVar6 = (param_1[0x16] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x16] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    param_1[1] = uVar6 >> 0x20 | uVar6 << 0x20;
    uVar6 = (param_1[0x17] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x17] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    param_1[2] = uVar6 >> 0x20 | uVar6 << 0x20;
  }
  else {
    *param_1 = param_1[0x15];
    param_1[1] = param_1[0x16];
    param_1[2] = param_1[0x17];
  }
  return;
}

