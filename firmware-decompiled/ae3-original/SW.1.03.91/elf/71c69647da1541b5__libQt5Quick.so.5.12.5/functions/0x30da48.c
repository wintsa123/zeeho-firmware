// 功能：功能未能确认；可见对 QTextCursor::charFormat、QTextDocument::isUndoRedoEnabled 的调用。
// rea decompile_all
// name: FUN_0030da48
// address: 0x30da48
// body: available
// range: 0x30da48-0x30dceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030da48(long param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  QObject *pQVar4;
  QObject *pQVar5;
  undefined8 local_18;
  QTextFormat aQStack_10 [16];
  
  pQVar5 = *(QObject **)(param_1 + 8);
  QTextCursor::charFormat();
  QTextDocument::isUndoRedoEnabled();
  QTextDocument::setUndoRedoEnabled(SUB81(*(undefined8 *)(param_1 + 0xa0),0));
  iVar1 = QTextCursor::position();
  pQVar4 = *(QObject **)(param_1 + 0xa0);
  if (DAT_00450160 < 0) {
    DAT_00450160 = QMetaObject::indexOfSignal((char *)&QTextDocument::staticMetaObject);
  }
  if (DAT_00450164 < 0) {
    DAT_00450164 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::disconnect(pQVar4,DAT_00450160,pQVar5,DAT_00450164);
  if (*(int *)(*param_3 + 4) == 0) {
    (**(code **)(**(long **)(param_1 + 0xa0) + 0x60))();
  }
  else {
    QTextCursor::QTextCursor((QTextCursor *)&local_18);
    uVar3 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xa8) = local_18;
    local_18 = uVar3;
    QTextCursor::~QTextCursor((QTextCursor *)&local_18);
    if (param_2 == 0) {
      QTextCursor::QTextCursor((QTextCursor *)&local_18,*(QTextDocument **)(param_1 + 0xa0));
      QTextCursor::beginEditBlock();
      QTextDocument::setPlainText(*(QString **)(param_1 + 0xa0));
      QTextDocument::setUndoRedoEnabled(SUB81(*(undefined8 *)(param_1 + 0xa0),0));
      QTextCursor::select((QTextCursor *)&local_18,3);
      QTextCursor::setCharFormat((QTextCharFormat *)&local_18);
      QTextCursor::endEditBlock();
      QTextCursor::~QTextCursor((QTextCursor *)&local_18);
    }
    else {
      QTextDocument::setPlainText(*(QString **)(param_1 + 0xa0));
      QTextDocument::setUndoRedoEnabled(SUB81(*(undefined8 *)(param_1 + 0xa0),0));
    }
    QTextCursor::QTextCursor((QTextCursor *)&local_18,*(QTextDocument **)(param_1 + 0xa0));
    uVar3 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xa8) = local_18;
    local_18 = uVar3;
    QTextCursor::~QTextCursor((QTextCursor *)&local_18);
  }
  QTextCursor::setCharFormat((QTextCharFormat *)(param_1 + 0xa8));
  pQVar4 = *(QObject **)(param_1 + 0xa0);
  if (DAT_00450168 < 0) {
    DAT_00450168 = QMetaObject::indexOfSignal((char *)&QTextDocument::staticMetaObject);
  }
  if (DAT_0045016c < 0) {
    DAT_0045016c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00436e08);
  }
  QMetaObject::connect(pQVar4,DAT_00450168,pQVar5,DAT_0045016c,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QTextCursor *)&local_18);
  FUN_0030c604(pQVar5);
  QTextDocument::setUndoRedoEnabled(SUB81(*(undefined8 *)(param_1 + 0xa0),0));
  FUN_0030d414(param_1);
  QTextDocument::setModified(SUB81(*(undefined8 *)(param_1 + 0xa0),0));
  FUN_0030d310(pQVar5,1);
  iVar2 = QTextCursor::position();
  if (iVar2 != iVar1) {
    FUN_0030c740(pQVar5);
  }
  QTextFormat::~QTextFormat(aQStack_10);
  return;
}

