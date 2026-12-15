// 功能：功能未能确认；可见对 QQmlMetaType::qmlType、QQmlType::baseMetaObject 的调用。
// rea decompile_all
// name: QQmlEnginePrivate::rawMetaObjectForType
// address: 0x2c1e64
// body: available
// range: 0x2c1e64-0x2c1f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::rawMetaObjectForType(int) const */

void QQmlEnginePrivate::rawMetaObjectForType(int param_1)

{
  long lVar1;
  ulong uVar2;
  undefined4 in_w1;
  ulong *in_x8;
  undefined4 local_24 [3];
  ulong local_18;
  ulong local_10;
  byte local_8;
  
  uVar2 = (ulong)(uint)param_1;
  local_8 = local_8 & 0xfe;
  local_24[0] = in_w1;
  local_10 = uVar2;
  FUN_002c3c60(&local_10);
  lVar1 = FUN_002c8a28(uVar2 + 0x1f0,local_24);
  if (*(long *)(uVar2 + 0x1f0) == lVar1) {
    QQmlMetaType::qmlType((QQmlMetaType *)&local_18,local_24[0],0);
    uVar2 = QQmlType::baseMetaObject((QQmlType *)&local_18);
    *in_x8 = uVar2 | 2;
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  else {
    FUN_001d6298(*(undefined8 *)(lVar1 + 0x10));
    *in_x8 = local_18;
    FUN_001d62d8((QQmlType *)&local_18);
  }
  FUN_002c3c20(&local_10);
  return;
}

