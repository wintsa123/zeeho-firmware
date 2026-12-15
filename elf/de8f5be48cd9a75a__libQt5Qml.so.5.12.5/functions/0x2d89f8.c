// 功能：功能未能确认；可见对 QHashData::firstNode、QQmlType::QQmlType 的调用。
// rea decompile_all
// name: QQmlMetaType::qmlSingletonTypes
// address: 0x2d89f8
// body: available
// range: 0x2d89f8-0x2d8ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::qmlSingletonTypes() */

void __thiscall QQmlMetaType::qmlSingletonTypes(QQmlMetaType *this)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *in_x8;
  QHashData *this_00;
  undefined1 auStack_18 [8];
  QHashData *local_10;
  QQmlType aQStack_8 [8];
  
  uVar2 = FUN_002d7a54();
  FUN_002a403c(auStack_18,uVar2);
  lVar3 = FUN_002d7458();
  this_00 = *(QHashData **)(lVar3 + 0x18);
  *in_x8 = &QListData::shared_null;
  local_10 = (QHashData *)QHashData::firstNode(this_00);
  while (local_10 != this_00) {
    QQmlType::QQmlType(aQStack_8,*(QQmlTypePrivate **)(local_10 + 0x20));
    cVar1 = QQmlType::isSingleton(aQStack_8);
    if (cVar1 != '\0') {
      FUN_002e012c();
    }
    QQmlType::~QQmlType(aQStack_8);
    FUN_002df390(&local_10);
  }
  FUN_002a4078(auStack_18);
  return;
}

