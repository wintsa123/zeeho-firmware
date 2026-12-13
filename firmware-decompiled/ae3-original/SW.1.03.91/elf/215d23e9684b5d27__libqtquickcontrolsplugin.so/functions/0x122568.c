// 功能：功能未能确认；可见对 QWindow::geometry、QWindow::transientParent 的调用。
// rea decompile_all
// name: FUN_00122568
// address: 0x122568
// body: available
// range: 0x122568-0x1227b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122568(undefined1 param_1 [16],double param_2,long param_3)

{
  int iVar1;
  int extraout_var;
  QPoint *pQVar2;
  QPointF *pQVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  QPoint *pQVar7;
  QQuickItem *pQVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int local_18 [2];
  double local_10;
  double dStack_8;
  
  iVar1 = QWindow::geometry();
  dVar11 = (double)iVar1;
  QWindow::geometry();
  dVar10 = (double)extraout_var;
  pQVar2 = (QPoint *)QWindow::transientParent();
  pQVar8 = *(QQuickItem **)(param_3 + 0x28);
  if (pQVar2 == (QPoint *)0x0) {
    if ((pQVar8 != (QQuickItem *)0x0) && (lVar6 = QQuickItem::window(), lVar6 != 0)) {
      local_18[0] = 0;
      local_18[1] = 0;
      pQVar2 = (QPoint *)QQuickItem::window();
      pQVar7 = (QPoint *)
               QQuickRenderControl::renderWindowFor((QQuickWindow *)pQVar2,(QPoint *)local_18);
      pQVar8 = *(QQuickItem **)(param_3 + 0x28);
      pQVar3 = (QPointF *)QQuickWindow::contentItem();
      local_10 = dVar11;
      dStack_8 = dVar10;
      dVar11 = (double)QQuickItem::mapToItem(pQVar8,pQVar3);
      if (pQVar7 != (QPoint *)0x0) {
        pQVar2 = pQVar7;
      }
      local_10 = 0.0;
      uVar4 = QWindow::mapToGlobal(pQVar2);
      dVar11 = (double)(local_18[0] + (int)uVar4) + dVar11;
      dVar10 = (double)(local_18[1] + (int)((ulong)uVar4 >> 0x20)) + param_2;
    }
  }
  else {
    if (pQVar8 != (QQuickItem *)0x0) {
      QQuickItem::window();
      pQVar3 = (QPointF *)QQuickWindow::contentItem();
      local_10 = dVar11;
      dStack_8 = dVar10;
      dVar11 = (double)QQuickItem::mapToItem(pQVar8,pQVar3);
      dVar10 = param_2;
    }
    local_10 = 0.0;
    uVar4 = QWindow::mapToGlobal(pQVar2);
    dVar11 = dVar11 + (double)(int)uVar4;
    dVar10 = dVar10 + (double)(int)((ulong)uVar4 >> 0x20);
  }
  lVar6 = param_3 + 0x30;
  lVar5 = FUN_0011d250(lVar6);
  if (lVar5 == 0) {
    QWindow::setPosition((int)param_3,(int)dVar11);
  }
  else {
    FUN_0011d250(lVar6);
    dVar9 = (double)QQuickItem::width();
    if (dVar9 <= 1.0) {
      dVar9 = 1.0;
    }
    FUN_0011d250(lVar6);
    QQuickItem::height();
    QWindow::setGeometry((int)param_3,(int)dVar11,(int)dVar10,(int)dVar9);
  }
  FUN_0012f7ac(param_3);
  QWindow::transientParent();
  lVar6 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0014ebd8);
  if (lVar6 == 0) {
    QWindow::transientParent();
    lVar6 = QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
    if (lVar6 == 0) {
      if ((*(long *)(param_3 + 0x28) == 0) || (lVar6 = QQuickItem::window(), lVar6 == 0))
      goto LAB_001226b0;
      QQuickItem::window();
    }
    lVar6 = QQuickWindow::mouseGrabberItem();
    if (lVar6 != 0) {
      QQuickItem::ungrabMouse();
    }
  }
LAB_001226b0:
  QWindow::show();
  QWindow::setMouseGrabEnabled(SUB81(param_3,0));
  QWindow::setKeyboardGrabEnabled(SUB81(param_3,0));
  return;
}

