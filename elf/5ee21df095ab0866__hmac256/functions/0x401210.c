// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_00401210
// address: 0x401210
// body: available
// range: 0x401210-0x40133b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17f378f7a647e926cbb03a011f7b88009aa97edf4bbc2d5aa3dbfaebe67dbb77
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401210(long param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x24) == 0x40) {
    lVar3 = FUN_0040102c(param_1,param_1 + 0x29);
    *(int *)(param_1 + 0x20) = *(int *)(lVar3 + 0x20) + 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    puVar4 = param_2;
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_00401280;
    while ((param_3 != (undefined1 *)0x0 && (iVar1 = *(int *)(param_1 + 0x24), iVar1 < 0x40))) {
      *(int *)(param_1 + 0x24) = iVar1 + 1;
      param_3 = param_3 + -1;
      *(undefined1 *)(param_1 + iVar1 + 0x29) = *param_2;
      param_2 = param_2 + 1;
    }
    FUN_00401210(param_1,0,0);
    puVar4 = param_3;
  }
  if (puVar4 == (undefined1 *)0x0) {
    return;
  }
LAB_00401280:
  lVar3 = ((ulong)param_3 >> 6) * 0x40;
  puVar4 = param_2;
  while (puVar4 + 0x40 != param_2 + lVar3 + 0x40) {
    FUN_0040102c(param_1,puVar4);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    puVar4 = puVar4 + 0x40;
  }
  puVar4 = (undefined1 *)0x0;
  while ((puVar4 != param_3 + ((ulong)param_3 >> 6) * -0x40 &&
         (iVar1 = *(int *)(param_1 + 0x24), iVar1 < 0x40))) {
    *(int *)(param_1 + 0x24) = iVar1 + 1;
    puVar2 = puVar4 + lVar3;
    puVar4 = puVar4 + 1;
    *(undefined1 *)(param_1 + iVar1 + 0x29) = param_2[(long)puVar2];
  }
  return;
}

