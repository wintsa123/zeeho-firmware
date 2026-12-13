// 功能：构造 QQuickStackViewAttached 对象。
// rea decompile_all
// name: QQuickStackViewAttached::QQuickStackViewAttached
// address: 0x1c8e04
// body: available
// range: 0x1c8e04-0x1c8fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackViewAttached::QQuickStackViewAttached(QObject*) */

void __thiscall
QQuickStackViewAttached::QQuickStackViewAttached(QQuickStackViewAttached *this,QObject *param_1)

{
  long *plVar1;
  QTextStream *this_00;
  QObjectPrivate *this_01;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *plVar6;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  QTextStream *local_10;
  undefined8 local_8;
  
  this_01 = operator_new(0x88);
  QObjectPrivate::QObjectPrivate(this_01,0x50c05);
  *(undefined ***)this_01 = &PTR_FUN_00212788;
  *(undefined ***)(this_01 + 0x70) = &PTR_LAB_002127b0;
  this_01[0x78] = (QObjectPrivate)0x0;
  *(undefined8 *)(this_01 + 0x80) = 0;
  QObject::QObject((QObject *)this,this_01,param_1);
  plVar6 = *(long **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0021f440;
  lVar2 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar2 == 0) {
    if (param_1 != (QObject *)0x0) {
      QtQml::qmlWarning(param_1);
      this_00 = local_10;
      QString::fromUtf8_helper("StackView must be attached to an Item",0x25);
      QTextStream::operator<<(this_00,(QString *)&local_20);
      FUN_0018cba8((QString *)&local_20);
      if (local_10[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_10,' ');
      }
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
    }
  }
  else {
    local_8 = 0;
    local_20 = QQuickItem::visibleChanged;
    uStack_18 = 0;
    local_10 = (QTextStream *)visibleChanged;
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_001ca6e8;
    *(QTextStream **)(puVar3 + 4) = local_10;
    *(undefined8 *)(puVar3 + 6) = local_8;
    QObject::connectImpl
              (aCStack_28,lVar2,&local_20,this,&local_10,puVar3,0,0,&QQuickItem::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_28);
    plVar1 = plVar6 + 0xe;
    if (plVar6 == (long *)0x0) {
      plVar1 = (long *)0x0;
    }
    QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(lVar2 + 8),plVar1,0x20);
    pcVar5 = *(code **)(*plVar6 + 0x10);
    uVar4 = QQuickItem::parentItem();
    (*pcVar5)(plVar6,lVar2,uVar4);
  }
  return;
}

