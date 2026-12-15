// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedTypedef 的调用。
// rea decompile_all
// name: FUN_0026f9b8
// address: 0x26f9b8
// body: available
// range: 0x26f9b8-0x26fd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f9b8(Object *param_1)

{
  undefined *local_8;
  
  QMetaObject::normalizedType("QVector<int>");
  FUN_0027cfe8((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QVector<qreal>");
  FUN_0027d320((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QVector<bool>");
  FUN_0027d574((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("std::vector<int>");
  FUN_0027d710((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("std::vector<qreal>");
  FUN_0027d798((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("std::vector<bool>");
  FUN_0027d820((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QList<int>");
  FUN_0027d8a8((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QList<qreal>");
  FUN_0027da14((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QList<bool>");
  FUN_0027da9c((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QList<QString>");
  FUN_0027db24((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QStringList");
  QMetaType::registerNormalizedTypedef((QByteArray *)&local_8,0xb);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QVector<QString>");
  FUN_0027dd50((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("std::vector<QString>");
  FUN_0027deec((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QList<QUrl>");
  FUN_0027df74((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("QVector<QUrl>");
  FUN_0027e0b4((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("std::vector<QUrl>");
  FUN_0027e250((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  FUN_0027b9cc("QModelIndexList",0,1);
  QMetaObject::normalizedType("QVector<QModelIndex>");
  FUN_0027e390((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  QMetaObject::normalizedType("std::vector<QModelIndex>");
  FUN_0027e52c((QByteArray *)&local_8,0,1);
  FUN_001b9960((QByteArray *)&local_8);
  FUN_002756a0("QItemSelection",0,1);
  local_8 = &DAT_00391cb0;
  QV4::Object::defineDefaultProperty(param_1,(QByteArray *)&local_8,FUN_00272a94,1,0xfffffffa);
  FUN_001be5ec((QByteArray *)&local_8);
  QV4::Object::defineDefaultProperty
            (param_1,*(long *)(*(long *)(**(long **)param_1 + 8) + 0x420) + 0x110,&LAB_0026e1e4,0,
             0xfffffffa);
  return;
}

