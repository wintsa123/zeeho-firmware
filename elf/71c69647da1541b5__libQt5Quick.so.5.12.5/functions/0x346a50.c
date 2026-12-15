// 功能：功能未能确认；可见对 QObject::disconnectImpl、QEvent::QEvent 的调用。
// rea decompile_all
// name: QQuickItemGrabResult::setup
// address: 0x346a50
// body: available
// range: 0x346a50-0x346bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemGrabResult::setup() */

void __thiscall QQuickItemGrabResult::setup(QQuickItemGrabResult *this)

{
  long lVar1;
  long lVar2;
  QObject *pQVar3;
  QEvent *pQVar4;
  long lVar5;
  long *plVar6;
  QSGNode *pQVar7;
  QQuickItem *pQVar8;
  long lVar9;
  long *plVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar9 = *(long *)(this + 8);
  lVar1 = lVar9 + 0xb0;
  lVar5 = lVar9 + 0xc0;
  lVar2 = FUN_002375c8(lVar1);
  if (lVar2 == 0) {
    pQVar3 = (QObject *)FUN_002375c8(lVar5);
    local_20 = QQuickWindow::beforeSynchronizing;
    uStack_18 = 0;
    local_8 = 0;
    local_10 = setup;
    QObject::disconnectImpl
              (pQVar3,&local_20,(QObject *)this,&local_10,
               (QMetaObject *)QQuickWindow::staticMetaObject);
    pQVar3 = (QObject *)FUN_002375c8(lVar5);
    local_28 = 0;
    local_40 = QQuickWindow::afterRendering;
    uStack_38 = 0;
    local_30 = render;
    QObject::disconnectImpl
              (pQVar3,&local_40,(QObject *)this,&local_30,
               (QMetaObject *)QQuickWindow::staticMetaObject);
    pQVar4 = operator_new(0x18);
    QEvent::QEvent(pQVar4,0x3e9);
    QCoreApplication::postEvent((QObject *)this,pQVar4,0);
  }
  else {
    lVar5 = FUN_002375c8(lVar5);
    lVar5 = *(long *)(*(long *)(lVar5 + 8) + 0x200);
    plVar6 = (long *)FUN_002375c8(lVar5 + 0x10);
    plVar6 = (long *)(**(code **)(*plVar6 + 0x98))(plVar6,lVar5);
    pcVar11 = *(code **)(*plVar6 + 0xa8);
    *(long **)(lVar9 + 0xd0) = plVar6;
    lVar5 = FUN_002375c8(lVar1);
    plVar10 = *(long **)(lVar5 + 8);
    if (plVar10[0x26] == 0) {
      pQVar7 = (QSGNode *)(**(code **)(*plVar10 + 0x60))(plVar10);
      plVar10[0x26] = (long)pQVar7;
      QSGNode::setFlag(pQVar7,1,0);
    }
    (*pcVar11)(plVar6,plVar10[0x26]);
    pQVar8 = (QQuickItem *)FUN_002375c8(lVar1);
    uVar12 = QQuickItem::width(pQVar8);
    pQVar8 = (QQuickItem *)FUN_002375c8(lVar1);
    uVar13 = QQuickItem::height(pQVar8);
    *(undefined8 *)(lVar9 + 0xd8) = uVar12;
    *(undefined8 *)(lVar9 + 0xe0) = uVar13;
  }
  return;
}

