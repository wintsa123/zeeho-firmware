// 功能：功能未能确认；可见对 QQmlPropertyCache::QQmlPropertyCache 的调用。
// rea decompile_all
// name: FUN_002fc9c4
// address: 0x2fc9c4
// body: available
// range: 0x2fc9c4-0x2fcaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlPropertyCache * FUN_002fc9c4(long param_1,undefined4 param_2)

{
  QQmlPropertyCache *this;
  undefined8 uVar1;
  undefined8 local_8;
  
  this = operator_new(0xc0);
  QQmlPropertyCache::QQmlPropertyCache(this);
  *(long *)(this + 0x10) = param_1;
  FUN_001c0a20(param_1 + 8);
  *(int *)(this + 0x18) = *(int *)(*(long *)(param_1 + 0x28) + 4) + *(int *)(param_1 + 0x18);
  *(int *)(this + 0x1c) = *(int *)(*(long *)(param_1 + 0x30) + 4) + *(int *)(param_1 + 0x1c);
  *(int *)(this + 0x20) = *(int *)(*(long *)(param_1 + 0x38) + 4) + *(int *)(param_1 + 0x20);
  FUN_002fc864(this + 0x40,param_1 + 0x40,param_2);
  if (*(long *)(param_1 + 0x70) != *(long *)(this + 0x70)) {
    FUN_00275748(&local_8,param_1 + 0x70);
    uVar1 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = local_8;
    local_8 = uVar1;
    FUN_001f5d2c(&local_8);
  }
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
  QString::operator=((QString *)(this + 0xa0),(QString *)(param_1 + 0xa0));
  return this;
}

