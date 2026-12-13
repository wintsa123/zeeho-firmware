// 功能：功能未能确认；函数体调用了 FUN_00124c4c、FUN_00154b40。
// rea decompile_all
// name: FUN_001559fc
// address: 0x1559fc
// body: available
// range: 0x1559fc-0x155b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001559fc(ulong *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  FUN_00124c4c(param_1,0,0);
  iVar2 = (int)param_1[0x12];
  uVar4 = param_1[0x10] * 0x80;
  uVar3 = param_1[0x10] >> 0x39 | param_1[0x11] << 7;
  uVar1 = (long)iVar2 + uVar4;
  if (uVar1 < uVar4) {
    uVar3 = uVar3 + 1;
  }
  *(int *)(param_1 + 0x12) = iVar2 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar2) = 0x80;
  if (iVar2 < 0x70) {
    while (iVar2 = (int)param_1[0x12], iVar2 < 0x70) {
      *(int *)(param_1 + 0x12) = iVar2 + 1;
      *(undefined1 *)((long)param_1 + (long)iVar2) = 0;
    }
  }
  else {
    while (iVar2 = (int)param_1[0x12], iVar2 < 0x80) {
      *(int *)(param_1 + 0x12) = iVar2 + 1;
      *(undefined1 *)((long)param_1 + (long)iVar2) = 0;
    }
    FUN_00124c4c(param_1,0,0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  uVar3 = (uVar3 << 3 & 0xff00ff00ff00ff00) >> 8 |
          (uVar1 >> 0x3d | uVar3 << 3 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar1 = (uVar1 * 8 & 0xff00ff00ff00ff00) >> 8 | (uVar1 * 8 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  param_1[0xe] = uVar3 >> 0x20 | uVar3 << 0x20;
  param_1[0xf] = uVar1 >> 0x20 | uVar1 << 0x20;
  FUN_00154b40(param_1,param_1,1);
  FUN_0010e718();
  uVar3 = (param_1[0x15] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x15] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  *param_1 = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x16] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x16] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[1] = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x17] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x17] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[2] = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x18] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x18] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[3] = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x19] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x19] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[4] = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x1a] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x1a] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[5] = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x1b] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x1b] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[6] = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (param_1[0x1c] & 0xff00ff00ff00ff00) >> 8 | (param_1[0x1c] & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  param_1[7] = uVar3 >> 0x20 | uVar3 << 0x20;
  return;
}

