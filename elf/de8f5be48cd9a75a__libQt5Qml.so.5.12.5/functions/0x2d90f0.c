// 功能：功能未能确认；可见对 QQmlType、sourceUrl 的调用。
// rea decompile_all
// name: QQmlType::resolveCompositeBaseType
// address: 0x2d90f0
// body: available
// range: 0x2d90f0-0x2d91b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::resolveCompositeBaseType(QQmlEnginePrivate*) const */

void QQmlType::resolveCompositeBaseType(QQmlEnginePrivate *param_1)

{
  char cVar1;
  QQmlMetaType *this;
  long in_x1;
  QMetaObject *extraout_x1;
  QQmlType *in_x8;
  QQmlDataBlob *local_10;
  QQmlPropertyCache *local_8;
  
  if ((in_x1 == 0) || (*(long *)param_1 == 0)) {
    QQmlType(in_x8);
  }
  else {
    sourceUrl();
    QQmlTypeLoader::getType(&local_10,in_x1 + 0x138,(QUrl *)&local_8,0);
    QUrl::~QUrl((QUrl *)&local_8);
    if ((local_10 == (QQmlDataBlob *)0x0) ||
       (cVar1 = QQmlDataBlob::isComplete(local_10), cVar1 == '\0')) {
      QQmlType(in_x8);
    }
    else {
      FUN_002e46e0(local_10);
      FUN_001d6298((QUrl *)&local_8);
      this = (QQmlMetaType *)QQmlPropertyCache::firstCppMetaObject(local_8);
      FUN_001d62d8((QUrl *)&local_8);
      QQmlMetaType::qmlType(this,extraout_x1);
    }
    if (local_10 != (QQmlDataBlob *)0x0) {
      FUN_001c03c0();
    }
  }
  return;
}

