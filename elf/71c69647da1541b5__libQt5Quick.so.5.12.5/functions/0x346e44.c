// 功能：功能未能确认；可见对 QtQml::qmlEngine、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQuickItem::grabToImage
// address: 0x346e44
// body: available
// range: 0x346e44-0x347033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::grabToImage(QJSValue const&, QSize const&) */

char __thiscall QQuickItem::grabToImage(QQuickItem *this,QJSValue *param_1,QSize *param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  undefined8 local_18;
  QQmlInfo aQStack_10 [16];
  
  lVar3 = QtQml::qmlEngine((QObject *)this);
  if (lVar3 == 0) {
    QtQml::qmlWarning((QObject *)this);
    pcVar6 = "grabToImage: item has no QML engine";
  }
  else {
    cVar2 = QJSValue::isCallable();
    if (cVar2 == '\0') {
      QtQml::qmlWarning((QObject *)this);
      FUN_00229d88(aQStack_10,"grabToImage: \'callback\' is not a function");
      QQmlInfo::~QQmlInfo(aQStack_10);
      return '\0';
    }
    local_18 = *(undefined8 *)param_2;
    if (((int)local_18 < 1) ||
       (local_18._4_4_ = (int)((ulong)local_18 >> 0x20), bVar1 = local_18._4_4_ < 1, bVar1)) {
      dVar7 = (double)width(this);
      dVar8 = (double)height(this);
      local_18 = CONCAT44((int)dVar8,(int)dVar7);
    }
    if (((int)local_18 < 1) || (local_18._4_4_ < 1)) {
      QtQml::qmlWarning((QObject *)this);
      pcVar6 = "grabToImage: item has invalid dimensions";
    }
    else {
      lVar4 = window(this);
      if (lVar4 != 0) {
        lVar4 = FUN_00346c0c(this,&local_18);
        if (lVar4 == 0) {
          return '\0';
        }
        uVar5 = window(this);
        QObject::connect<void(QQuickWindow::*)(),void(QQuickItemGrabResult::*)()>
                  (aQStack_10,uVar5,QQuickWindow::beforeSynchronizing,0,lVar4,
                   QQuickItemGrabResult::setup,0,1);
        QMetaObject::Connection::~Connection(aQStack_10);
        uVar5 = window(this);
        QObject::connect<void(QQuickWindow::*)(),void(QQuickItemGrabResult::*)()>
                  (aQStack_10,uVar5,QQuickWindow::afterRendering,0,lVar4,
                   QQuickItemGrabResult::render,0,1);
        QMetaObject::Connection::~Connection(aQStack_10);
        lVar4 = *(long *)(lVar4 + 8);
        *(long *)(lVar4 + 0xa0) = lVar3;
        QJSValue::operator=((QJSValue *)(lVar4 + 0xa8),param_1);
        return cVar2;
      }
      QtQml::qmlWarning((QObject *)this);
      pcVar6 = "grabToImage: item is not attached to a window";
    }
  }
  FUN_00229d88(aQStack_10,pcVar6);
  QQmlInfo::~QQmlInfo(aQStack_10);
  return '\0';
}

