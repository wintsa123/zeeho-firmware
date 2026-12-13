// 功能：QQuickComboBox：设置 Editable。
// rea decompile_all
// name: QQuickComboBox::setEditable
// address: 0x19882c
// body: available
// range: 0x19882c-0x1989fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::setEditable(bool) */

void __thiscall QQuickComboBox::setEditable(QQuickComboBox *this,bool param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QObject *pQVar4;
  long lVar5;
  ulong uVar6;
  QVariant aQStack_50 [16];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(this + 8);
  cVar1 = isEditable(this);
  if (param_1 != (bool)cVar1) {
    pQVar4 = (QObject *)(*(ulong *)(lVar5 + 0x1d0) & 0xfffffffffffffffc);
    if (pQVar4 != (QObject *)0x0) {
      if (param_1) {
        QObject::installEventFilter(pQVar4);
        lVar2 = QMetaObject::cast((QObject *)&QQuickTextInput::staticMetaObject);
        if (lVar2 != 0) {
          FUN_001974e8((Connection *)&local_10,lVar2,QQuickTextInput::textChanged,0,
                       *(undefined8 *)(lVar5 + 8),FUN_0019926c,0);
          QMetaObject::Connection::~Connection((Connection *)&local_10);
          FUN_001974e8((Connection *)&local_10,lVar2,QQuickTextInput::accepted,0,
                       *(undefined8 *)(lVar5 + 8),FUN_001998b8,0);
          QMetaObject::Connection::~Connection((Connection *)&local_10);
        }
        uVar6 = *(ulong *)(lVar5 + 0x1d0);
        QCursor::QCursor((QCursor *)&local_10,4);
        QQuickItem::setCursor((QCursor *)(uVar6 & 0xfffffffffffffffc));
        QCursor::~QCursor((QCursor *)&local_10);
      }
      else {
        QObject::removeEventFilter(pQVar4);
        pQVar4 = (QObject *)QMetaObject::cast((QObject *)&QQuickTextInput::staticMetaObject);
        if (pQVar4 != (QObject *)0x0) {
          local_20 = QQuickTextInput::textChanged;
          uStack_18 = 0;
          local_10 = FUN_0019926c;
          local_8 = 0;
          QObject::disconnectImpl
                    (pQVar4,&local_20,*(QObject **)(lVar5 + 8),&local_10,
                     (QMetaObject *)&QQuickTextInput::staticMetaObject);
          local_40 = QQuickTextInput::accepted;
          uStack_38 = 0;
          local_30 = FUN_001998b8;
          local_28 = 0;
          QObject::disconnectImpl
                    (pQVar4,&local_40,*(QObject **)(lVar5 + 8),&local_30,
                     (QMetaObject *)&QQuickTextInput::staticMetaObject);
        }
        QQuickItem::unsetCursor();
      }
    }
    uVar3 = FUN_0019b014(lVar5 + 0x238);
    *(bool *)uVar3 = param_1;
    QVariant::QVariant(aQStack_50,param_1);
    QQuickControl::setAccessibleProperty((char *)this,(QVariant *)"editable");
    QVariant::~QVariant(aQStack_50);
    editableChanged(this);
  }
  return;
}

