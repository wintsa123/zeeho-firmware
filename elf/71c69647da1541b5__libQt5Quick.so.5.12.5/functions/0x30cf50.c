// 功能：功能未能确认；可见对 QInputControl::QInputControl、QTextDocument::documentLayout 的调用。
// rea decompile_all
// name: FUN_0030cf50
// address: 0x30cf50
// body: available
// range: 0x30cf50-0x30d303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030cf50(QObject *param_1,QObject *param_2,undefined8 param_3)

{
  void *pvVar1;
  QObject *pQVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pvVar1 = operator_new(0xf0);
  FUN_0030c9c4();
  QInputControl::QInputControl((QInputControl *)param_1,1,pvVar1,param_3);
  lVar5 = *(long *)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_00436d78;
  pQVar2 = (QObject *)QTextDocument::documentLayout();
  if (DAT_00450138 < 0) {
    DAT_00450138 = QMetaObject::indexOfSignal
                             ((char *)&QAbstractTextDocumentLayout::staticMetaObject);
  }
  if (DAT_0045013c < 0) {
    DAT_0045013c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::connect(pQVar2,DAT_00450138,param_1,DAT_0045013c,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  if (DAT_00450140 < 0) {
    DAT_00450140 = QMetaObject::indexOfSignal
                             ((char *)&QAbstractTextDocumentLayout::staticMetaObject);
  }
  if (DAT_00450144 < 0) {
    DAT_00450144 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::connect(pQVar2,DAT_00450140,param_1,DAT_00450144,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  if (DAT_00450148 < 0) {
    DAT_00450148 = QMetaObject::indexOfSignal((char *)&QTextDocument::staticMetaObject);
  }
  if (DAT_0045014c < 0) {
    DAT_0045014c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::connect(param_2,DAT_00450148,param_1,DAT_0045014c,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  if (DAT_00450150 < 0) {
    DAT_00450150 = QMetaObject::indexOfSignal((char *)&QTextDocument::staticMetaObject);
  }
  if (DAT_00450154 < 0) {
    DAT_00450154 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::connect(param_2,DAT_00450150,param_1,DAT_00450154,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  if (DAT_00450158 < 0) {
    DAT_00450158 = QMetaObject::indexOfSignal((char *)&QTextDocument::staticMetaObject);
  }
  if (DAT_0045015c < 0) {
    DAT_0045015c = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::connect(param_2,DAT_00450158,param_1,DAT_0045015c,1,(int *)0x0);
  QMetaObject::Connection::~Connection(&local_10);
  local_8 = 0;
  local_20 = QTextDocument::contentsChange;
  uStack_18 = 0;
  local_10 = FUN_0030c62c;
  puVar3 = operator_new(0x20);
  *(undefined1 **)(puVar3 + 2) = &LAB_00310460;
  *(code **)(puVar3 + 4) = local_10;
  *puVar3 = 1;
  *(undefined8 *)(puVar3 + 6) = local_8;
  QObject::connectImpl
            ((QVariant *)&local_30,param_2,&local_20,param_1,&local_10,puVar3,0,0,
             &QTextDocument::staticMetaObject);
  QMetaObject::Connection::~Connection((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,1);
  QObject::setProperty((char *)pQVar2,(QVariant *)"cursorWidth");
  QVariant::~QVariant((QVariant *)&local_30);
  *(QObject **)(lVar5 + 0xa0) = param_2;
  QTextCursor::QTextCursor((QTextCursor *)&local_30,(QTextDocument *)param_2);
  uVar4 = *(undefined8 *)(lVar5 + 0xa8);
  *(undefined8 *)(lVar5 + 0xa8) = local_30;
  local_30 = uVar4;
  QTextCursor::~QTextCursor((QTextCursor *)&local_30);
  QTextCursor::charFormat();
  QTextFormat::operator=((QTextFormat *)(lVar5 + 0x90),(QTextFormat *)&local_30);
  QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  local_30 = 0;
  uStack_28 = 0;
  QTextDocument::setPageSize((QSizeF *)param_2);
  QTextDocument::setModified(SUB81(param_2,0));
  QTextDocument::setUndoRedoEnabled(SUB81(param_2,0));
  return;
}

