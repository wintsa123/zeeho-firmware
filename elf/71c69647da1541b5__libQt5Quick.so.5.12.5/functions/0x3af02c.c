// 功能：QQuickPointerHandler：处理 GrabChanged 事件。
// rea decompile_all
// name: QQuickPointerHandler::onGrabChanged
// address: 0x3af02c
// body: available
// range: 0x3af02c-0x3af1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::onGrabChanged(QQuickPointerHandler*, QQuickEventPoint::GrabTransition,
   QQuickEventPoint*) */

void __thiscall
QQuickPointerHandler::onGrabChanged
          (QQuickPointerHandler *this,QQuickPointerHandler *param_1,uint param_3,
          QQuickEventPoint *param_4)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  QQuickItem *this_00;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_003ae694();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_003ae694();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    ::operator<<(aQStack_38,aQStack_40,param_4);
    qt_QMetaEnum_debugOperator
              (aQStack_38,param_3,(QMetaObject *)&QQuickEventPoint::staticMetaObject,
               "GrabTransition");
    ::operator<<(aQStack_28,aQStack_30,param_1);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
  }
  if (param_1 != this) {
    return;
  }
  if (param_3 == 4) {
    return;
  }
  if (param_3 < 5) {
    if (param_3 == 2) goto LAB_003af1b0;
    bVar1 = param_3 == 3;
LAB_003af118:
    if (!bVar1) goto LAB_003af178;
    bVar1 = true;
  }
  else {
    if (param_3 != 0x20) {
      bVar1 = param_3 == 0x30;
      goto LAB_003af118;
    }
LAB_003af1b0:
    bVar1 = false;
  }
  setActive(param_1,false);
  QQuickEventPoint::setAccepted(param_4,false);
  this_00 = (QQuickItem *)parentItem(param_1);
  if (this_00 != (QQuickItem *)0x0) {
    lVar3 = *(long *)(param_1 + 8);
    QQuickItem::setKeepMouseGrab(this_00,(bool)(*(byte *)(lVar3 + 0x89) >> 3 & 1));
    QQuickItem::setKeepTouchGrab(this_00,(bool)(*(byte *)(lVar3 + 0x89) >> 4 & 1));
  }
  if (bVar1) {
    canceled(param_1,param_4);
  }
LAB_003af178:
  grabChanged(param_1,param_3,param_4);
  return;
}

