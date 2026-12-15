// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x230 处的操作。
// rea decompile_all
// name: FUN_0011ad9c
// address: 0x11ad9c
// body: available
// range: 0x11ad9c-0x11ae93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ad9c(long param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_10 [16];
  
  if ((((*(byte *)(param_1 + 0x70) & 6) != 2) || ((*(byte *)(param_1 + 0x232) >> 1 & 1) != 0)) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x20), lVar3 != 0x10)) {
    return;
  }
  if (*(char *)(param_1 + 0x230) == '\0') {
    *(byte *)(param_1 + 0x232) = *(byte *)(param_1 + 0x232) | 2;
    return;
  }
  FUN_0011ad78(param_1 + 0x1f0,param_1 + 0xc0);
  iVar2 = (int)lVar3;
  FUN_0011abd0(auStack_10,param_1 + 0x210,*(undefined1 *)(param_1 + 0x230));
  bVar1 = *(byte *)(param_1 + 0x230);
  memset(auStack_10 + bVar1,0,(long)(int)(iVar2 - (uint)bVar1));
  auStack_10[(int)(uint)bVar1] = 0x80;
  FUN_0011ad78(auStack_10,param_1 + 0x1f0);
  iVar2 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,auStack_10,auStack_10);
  FUN_0011ad78(param_1 + 0x200,auStack_10);
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(byte *)(param_1 + 0x232) = *(byte *)(param_1 + 0x232) | 2;
  if (iVar2 != 0) {
    FUN_0010e718(iVar2 + 0x20);
  }
  return;
}

