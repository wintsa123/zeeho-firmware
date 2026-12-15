// 功能：QQuickPathView：设置 Path。
// rea decompile_all
// name: QQuickPathView::setPath
// address: 0x36dd28
// body: available
// range: 0x36dd28-0x36de93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::setPath(QQuickPath*) */

void __thiscall QQuickPathView::setPath(QQuickPathView *this,QQuickPath *param_1)

{
  char cVar1;
  long lVar2;
  QObject *pQVar3;
  undefined1 auStack_8 [8];
  
  lVar2 = *(long *)(this + 8);
  pQVar3 = *(QObject **)(lVar2 + 0x148);
  if (pQVar3 != (QObject *)param_1) {
    if (pQVar3 != (QObject *)0x0) {
      if (DAT_00450284 < 0) {
        DAT_00450284 = QMetaObject::indexOfSignal((char *)&QQuickPath::staticMetaObject);
      }
      if (DAT_00450288 < 0) {
        DAT_00450288 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::disconnect(pQVar3,DAT_00450284,(QObject *)this,DAT_00450288);
    }
    *(QQuickPath **)(lVar2 + 0x148) = param_1;
    if (param_1 != (QQuickPath *)0x0) {
      if (DAT_0045028c < 0) {
        DAT_0045028c = QMetaObject::indexOfSignal((char *)&QQuickPath::staticMetaObject);
      }
      if (DAT_00450290 < 0) {
        DAT_00450290 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QMetaObject::connect
                ((QObject *)param_1,DAT_0045028c,(QObject *)this,DAT_00450290,1,(int *)0x0);
      QMetaObject::Connection::~Connection(auStack_8);
    }
    cVar1 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar1 != '\0') {
      FUN_0036c1c8(lVar2);
      cVar1 = FUN_00370838(lVar2);
      if (cVar1 != '\0') {
        if (*(long *)(lVar2 + 0x328) != 0) {
          FUN_0037068c();
          *(undefined8 *)(lVar2 + 0x328) = 0;
        }
        FUN_0036dcc8(lVar2);
      }
    }
    pathChanged(this);
  }
  return;
}

