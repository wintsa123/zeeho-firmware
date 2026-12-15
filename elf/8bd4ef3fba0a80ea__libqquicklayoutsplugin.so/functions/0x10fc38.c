// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: FUN_0010fc38
// address: 0x10fc38
// body: available
// range: 0x10fc38-0x10fdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fc38(QObject *param_1,int param_2,undefined8 *param_3)

{
  char cVar1;
  long lVar2;
  QObject *pQVar3;
  Connection aCStack_8 [8];
  
  if (param_2 == 0) {
    lVar2 = *(long *)(param_1 + 8);
    pQVar3 = (QObject *)*param_3;
    if (DAT_001294e0 < 0) {
      DAT_001294e0 = QMetaObject::indexOfSignal((char *)&QQuickItem::staticMetaObject);
    }
    if (DAT_001294e4 < 0) {
      DAT_001294e4 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00128c48);
    }
    QMetaObject::connect(pQVar3,DAT_001294e0,param_1,DAT_001294e4,1,(int *)0x0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(pQVar3 + 8),param_1 + 0x20,0x316);
    *(byte *)(lVar2 + 0x140) = *(byte *)(lVar2 + 0x140) | 4;
  }
  else {
    if (param_2 != 1) goto LAB_0010fd20;
    pQVar3 = (QObject *)*param_3;
    if (DAT_001294e8 < 0) {
      DAT_001294e8 = QMetaObject::indexOfSignal((char *)&QQuickItem::staticMetaObject);
    }
    if (DAT_001294ec < 0) {
      DAT_001294ec = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00128c48);
    }
    QMetaObject::disconnect(pQVar3,DAT_001294e8,param_1,DAT_001294ec);
    QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(pQVar3 + 8),param_1 + 0x20,0x316);
  }
  cVar1 = FUN_0010f34c(param_1);
  if (cVar1 != '\0') {
    (**(code **)(*(long *)param_1 + 0x180))(param_1);
  }
LAB_0010fd20:
  QQuickItem::itemChange(param_1,param_2,param_3);
  return;
}

