// 功能：功能未能确认；可见对 QObject::removeEventFilter、QMetaObject::cast 的调用。
// rea decompile_all
// name: QQuickComboBox::contentItemChange
// address: 0x19935c
// body: available
// range: 0x19935c-0x1995ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::contentItemChange(QQuickItem*, QQuickItem*) */

void __thiscall
QQuickComboBox::contentItemChange(QQuickComboBox *this,QQuickItem *param_1,QQuickItem *param_2)

{
  char cVar1;
  QObject *pQVar2;
  long lVar3;
  long lVar4;
  Connection aCStack_88 [8];
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 local_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(this + 8);
  if (param_2 != (QQuickItem *)0x0) {
    QObject::removeEventFilter((QObject *)param_2);
    pQVar2 = (QObject *)QMetaObject::cast((QObject *)&QQuickTextInput::staticMetaObject);
    if (pQVar2 != (QObject *)0x0) {
      local_20 = QQuickTextInput::accepted;
      uStack_18 = 0;
      local_10 = FUN_001998b8;
      local_8 = 0;
      QObject::disconnectImpl
                (pQVar2,&local_20,*(QObject **)(lVar4 + 8),&local_10,
                 (QMetaObject *)&QQuickTextInput::staticMetaObject);
      local_40 = QQuickTextInput::textChanged;
      uStack_38 = 0;
      local_30 = FUN_0019926c;
      local_28 = 0;
      QObject::disconnectImpl
                (pQVar2,&local_40,*(QObject **)(lVar4 + 8),&local_30,
                 (QMetaObject *)&QQuickTextInput::staticMetaObject);
      local_60 = QQuickTextInput::inputMethodComposingChanged;
      uStack_58 = 0;
      local_48 = 0;
      local_50 = inputMethodComposingChanged;
      QObject::disconnectImpl
                (pQVar2,&local_60,(QObject *)this,&local_50,
                 (QMetaObject *)&QQuickTextInput::staticMetaObject);
      local_68 = 0;
      local_80 = QQuickTextInput::acceptableInputChanged;
      uStack_78 = 0;
      local_70 = acceptableInputChanged;
      QObject::disconnectImpl
                (pQVar2,&local_80,(QObject *)this,&local_70,
                 (QMetaObject *)&QQuickTextInput::staticMetaObject);
    }
  }
  if ((param_1 != (QQuickItem *)0x0) && (cVar1 = isEditable(this), cVar1 != '\0')) {
    QObject::installEventFilter((QObject *)param_1);
    lVar3 = QMetaObject::cast((QObject *)&QQuickTextInput::staticMetaObject);
    if (lVar3 != 0) {
      FUN_001974e8(aCStack_88,lVar3,QQuickTextInput::accepted,0,*(undefined8 *)(lVar4 + 8),
                   FUN_001998b8,0);
      QMetaObject::Connection::~Connection(aCStack_88);
      FUN_001974e8(aCStack_88,lVar3,QQuickTextInput::textChanged,0,*(undefined8 *)(lVar4 + 8),
                   FUN_0019926c,0);
      QMetaObject::Connection::~Connection(aCStack_88);
      QObject::connect<void(QQuickTextInput::*)(),void(QQuickComboBox::*)()>
                (aCStack_88,lVar3,QQuickTextInput::inputMethodComposingChanged,0,this,
                 inputMethodComposingChanged,0,0);
      QMetaObject::Connection::~Connection(aCStack_88);
      QObject::connect<void(QQuickTextInput::*)(),void(QQuickComboBox::*)()>
                (aCStack_88,lVar3,QQuickTextInput::acceptableInputChanged,0,this,
                 acceptableInputChanged,0,0);
      QMetaObject::Connection::~Connection(aCStack_88);
    }
    QCursor::QCursor((QCursor *)aCStack_88,4);
    QQuickItem::setCursor((QCursor *)param_1);
    QCursor::~QCursor((QCursor *)aCStack_88);
  }
  return;
}

