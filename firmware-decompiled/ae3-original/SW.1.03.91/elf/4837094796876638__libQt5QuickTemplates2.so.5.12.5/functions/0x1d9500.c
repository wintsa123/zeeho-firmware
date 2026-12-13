// 功能：构造 QQuickTumblerAttached 对象。
// rea decompile_all
// name: QQuickTumblerAttached::QQuickTumblerAttached
// address: 0x1d9500
// body: available
// range: 0x1d9500-0x1d9623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTumblerAttached::QQuickTumblerAttached(QObject*) */

void __thiscall
QQuickTumblerAttached::QQuickTumblerAttached(QQuickTumblerAttached *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  long lVar1;
  QQuickTumbler *pQVar2;
  QQuickTumblerPrivate *this_01;
  long lVar3;
  QQmlInfo aQStack_10 [16];
  
  this_00 = operator_new(0x90);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_00212920;
  *(undefined8 *)(this_00 + 0x70) = 0;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x88) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  lVar3 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0021a3a0;
  lVar1 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar1 == 0) {
    if (param_1 != (QObject *)0x0) {
      QtQml::qmlWarning(param_1);
      FUN_001a8e54(aQStack_10,
                   "Tumbler: attached properties of Tumbler must be accessed through a delegate item"
                  );
      QQmlInfo::~QQmlInfo(aQStack_10);
    }
  }
  else {
    FUN_001d936c(lVar3,lVar1);
  }
  lVar1 = FUN_0018cd70(lVar3 + 0x70);
  if (lVar1 != 0) {
    pQVar2 = (QQuickTumbler *)FUN_0018cd70(lVar3 + 0x70);
    this_01 = (QQuickTumblerPrivate *)QQuickTumblerPrivate::get(pQVar2);
    QQuickTumblerPrivate::setupViewData
              (this_01,(QQuickItem *)(*(ulong *)(this_01 + 0x1d0) & 0xfffffffffffffffc));
    lVar1 = QQuickItem::parentItem();
    if (*(long *)(this_01 + 0x200) == lVar1) {
      FUN_001d86e0(lVar3);
    }
  }
  return;
}

