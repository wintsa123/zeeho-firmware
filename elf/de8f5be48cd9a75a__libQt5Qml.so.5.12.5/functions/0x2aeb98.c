// 功能：功能未能确认；可见将 param_1 写入 lVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_002aeb98
// address: 0x2aeb98
// body: available
// range: 0x2aeb98-0x2aec7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002aeb98(ulong param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  ulong local_10;
  ulong local_8;
  
  if ((*(long *)(param_1 + 0x10) == 0) || (-1 < *(char *)(*(long *)(param_1 + 0x10) + 0xb))) {
    return 0;
  }
  local_10 = (ulong)*(uint *)(param_1 + 8) & 0x7fffffff;
  local_8 = param_1;
  FUN_002af504(param_2,&local_10,&local_8);
  local_8 = (ulong)*(uint *)(*(long *)(param_1 + 0x10) + 8) & 0x7fffffff;
  FUN_002af504(param_2,&local_8);
  pvVar1 = *(void **)(param_1 + 0x10);
  *(uint *)(param_1 + 8) =
       *(uint *)(param_1 + 8) & 0x80000000 |
       (*(uint *)(param_1 + 8) & 0x7fffffff) + (*(uint *)((long)pvVar1 + 8) & 0x7fffffff) &
       0x7fffffff;
  lVar2 = *(long *)((long)pvVar1 + 0x10);
  operator_delete(pvVar1);
  *(long *)(param_1 + 0x10) = lVar2;
  if (lVar2 != 0) {
    *(ulong *)(lVar2 + 0x18) = param_1;
  }
  local_10 = (ulong)*(uint *)(param_1 + 8) & 0x7fffffff;
  local_8 = param_1;
  FUN_002af464(param_2,&local_10,&local_8);
  return 1;
}

