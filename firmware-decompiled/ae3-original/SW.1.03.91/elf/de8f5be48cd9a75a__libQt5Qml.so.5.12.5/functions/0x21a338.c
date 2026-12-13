// 功能：功能未能确认；可见将 param_2 写入 puVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0021a338
// address: 0x21a338
// body: available
// range: 0x21a338-0x21a3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021a338(long param_1,long param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  pvVar1 = operator_new(0x18);
  FUN_00219c78(pvVar1,3);
  *(void **)(param_1 + 0x30) = pvVar1;
  puVar2 = operator_new(0x18);
  *puVar2 = 1;
  *(long *)(puVar2 + 2) = param_2;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined4 **)(param_1 + 0x38) = puVar2;
  puVar3 = operator_new(0x20);
  *(undefined1 *)(param_1 + 100) = 1;
  *puVar3 = 1;
  *(undefined4 *)(puVar3 + 1) = 0;
  puVar3[2] = 0;
  puVar3[3] = param_2;
  *(undefined8 **)(param_1 + 0x40) = puVar3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(long *)(param_1 + 8) = param_2;
  *(undefined **)(param_1 + 0x10) = &DAT_003f02b8;
  lVar4 = *(long *)(param_2 + 0x460);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  lVar4 = lVar4 + 2;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x67) = 0;
  *(long *)(param_2 + 0x460) = lVar4;
  *(long *)param_1 = param_1;
  *(long *)(param_1 + 0x18) = lVar4;
  return;
}

