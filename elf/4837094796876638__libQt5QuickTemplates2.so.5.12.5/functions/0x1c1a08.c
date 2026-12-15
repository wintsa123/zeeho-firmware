// 功能：调用 QQuickControl::accessibilityActiveChanged 处理状态变化。
// rea decompile_all
// name: QQuickScrollBar::accessibilityActiveChanged
// address: 0x1c1a08
// body: available
// range: 0x1c1a08-0x1c1b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollBar::accessibilityActiveChanged(bool) */

void __thiscall QQuickScrollBar::accessibilityActiveChanged(QQuickScrollBar *this,bool param_1)

{
  long lVar1;
  QObject *pQVar2;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  QQuickControl::accessibilityActiveChanged((QQuickControl *)this,param_1);
  if (param_1) {
    QVariant::QVariant((QVariant *)&local_10,*(bool *)(*(long *)(this + 8) + 0x201));
    QQuickControl::setAccessibleProperty((char *)this,(QVariant *)"pressed");
    QVariant::~QVariant((QVariant *)&local_10);
    lVar1 = QQuickControlPrivate::accessibleAttached((QObject *)this);
    if (lVar1 != 0) {
      QObject::connect<void(QQuickAccessibleAttached::*)(),void(QQuickScrollBar::*)()>
                ((QVariant *)&local_10,lVar1,QQuickAccessibleAttached::increaseAction,0,this,
                 increase,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      QObject::connect<void(QQuickAccessibleAttached::*)(),void(QQuickScrollBar::*)()>
                ((QVariant *)&local_10,lVar1,QQuickAccessibleAttached::decreaseAction,0,this,
                 decrease,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
    }
  }
  else {
    pQVar2 = (QObject *)QQuickControlPrivate::accessibleAttached((QObject *)this);
    if (pQVar2 != (QObject *)0x0) {
      local_20 = QQuickAccessibleAttached::increaseAction;
      uStack_18 = 0;
      local_8 = 0;
      local_10 = increase;
      QObject::disconnectImpl
                (pQVar2,&local_20,(QObject *)this,&local_10,
                 (QMetaObject *)&QQuickAccessibleAttached::staticMetaObject);
      local_28 = 0;
      local_40 = QQuickAccessibleAttached::decreaseAction;
      uStack_38 = 0;
      local_30 = decrease;
      QObject::disconnectImpl
                (pQVar2,&local_40,(QObject *)this,&local_30,
                 (QMetaObject *)&QQuickAccessibleAttached::staticMetaObject);
    }
  }
  return;
}

