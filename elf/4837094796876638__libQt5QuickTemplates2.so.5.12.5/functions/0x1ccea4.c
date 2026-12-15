// 功能：构造 QQuickSwipeDelegateAttached 对象。
// rea decompile_all
// name: QQuickSwipeDelegateAttached::QQuickSwipeDelegateAttached
// address: 0x1ccea4
// body: available
// range: 0x1ccea4-0x1ccf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSwipeDelegateAttached::QQuickSwipeDelegateAttached(QObject*) */

void __thiscall
QQuickSwipeDelegateAttached::QQuickSwipeDelegateAttached
          (QQuickSwipeDelegateAttached *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  long lVar1;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_00 = operator_new(0x78);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_00212880;
  this_00[0x70] = (QObjectPrivate)0x0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_0021f830;
  lVar1 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar1 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    FUN_001a8e54(aQStack_28,"Attached properties of SwipeDelegate must be accessed through an Item")
    ;
    QDebug::~QDebug(aQStack_28);
  }
  else {
    QQuickItem::setAcceptedMouseButtons(lVar1,0x7ffffff);
  }
  return;
}

