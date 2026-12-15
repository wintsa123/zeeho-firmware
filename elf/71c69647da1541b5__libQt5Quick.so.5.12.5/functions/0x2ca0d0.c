// 功能：QQuickWindowPrivate：设置 FocusInScope。
// rea decompile_all
// name: QQuickWindowPrivate::setFocusInScope
// address: 0x2ca0d0
// body: available
// range: 0x2ca0d0-0x2ca67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::setFocusInScope(QQuickItem*, QQuickItem*, Qt::FocusReason,
   QFlags<QQuickWindowPrivate::FocusOption>) */

void __thiscall
QQuickWindowPrivate::setFocusInScope
          (QQuickWindowPrivate *this,QQuickItem *param_1,QQuickItem *param_2,undefined4 param_4,
          uint param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  QQuickItem *pQVar7;
  QQuickWindow *pQVar8;
  QQuickWindow *pQVar9;
  QQuickItem *pQVar10;
  QQuickWindow *pQVar11;
  long lVar12;
  QQuickItem *local_e8 [2];
  QDebug aQStack_d8 [8];
  QQuickItem *local_d0;
  QQuickItem *local_c8 [3];
  undefined8 local_b0;
  QQuickItem **local_a8;
  QQuickItem *local_a0;
  undefined8 uStack_98;
  
  pQVar11 = *(QQuickWindow **)(this + 8);
  local_e8[0] = param_2;
  lVar4 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar4 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    FUN_00229d88((QDebug *)local_c8,"QQuickWindowPrivate::setFocusInScope():");
    QDebug::~QDebug((QDebug *)local_c8);
  }
  lVar4 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar4 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    uVar5 = FUN_00229d88(aQStack_d8,"    scope:");
    FUN_00229d3c((QDebug *)&local_d0,uVar5);
    ::operator<<((QDebug *)local_c8,(QDebug *)&local_d0,param_1);
    QDebug::~QDebug((QDebug *)local_c8);
    QDebug::~QDebug((QDebug *)&local_d0);
    QDebug::~QDebug(aQStack_d8);
  }
  if (param_1 != (QQuickItem *)0x0) {
    lVar4 = FUN_002c3f80();
    cVar2 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar2 != '\0') {
      lVar4 = FUN_002c3f80();
      uStack_98 = *(undefined8 *)(lVar4 + 8);
      local_b0 = 2;
      local_a8 = (QQuickItem **)0x0;
      local_a0 = (QQuickItem *)0x0;
      QMessageLogger::debug();
      uVar5 = FUN_00229d88(aQStack_d8,"    scopeSubFocusItem:");
      FUN_00229d3c((QDebug *)&local_d0,uVar5);
      ::operator<<((QDebug *)local_c8,(QDebug *)&local_d0,
                   *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8));
      QDebug::~QDebug((QDebug *)local_c8);
      QDebug::~QDebug((QDebug *)&local_d0);
      QDebug::~QDebug(aQStack_d8);
    }
  }
  lVar4 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar4 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    uVar5 = FUN_00229d88(aQStack_d8,"    item:");
    FUN_00229d3c((QDebug *)&local_d0,uVar5);
    ::operator<<((QDebug *)local_c8,(QDebug *)&local_d0,local_e8[0]);
    QDebug::~QDebug((QDebug *)local_c8);
    QDebug::~QDebug((QDebug *)&local_d0);
    QDebug::~QDebug(aQStack_d8);
  }
  lVar4 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar4 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    uVar5 = FUN_00229d88(aQStack_d8,"    activeFocusItem:");
    FUN_00229d3c((QDebug *)&local_d0,uVar5);
    ::operator<<((QDebug *)local_c8,(QDebug *)&local_d0,*(undefined8 *)(this + 0x168));
    QDebug::~QDebug((QDebug *)local_c8);
    QDebug::~QDebug((QDebug *)&local_d0);
    QDebug::~QDebug(aQStack_d8);
  }
  if (param_1 == (QQuickItem *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 8);
  }
  local_a8 = &local_a0;
  pQVar10 = *(QQuickItem **)(this + 0x168);
  lVar12 = *(long *)(local_e8[0] + 8);
  *(undefined4 *)(this + 0x25c) = param_4;
  local_d0 = (QQuickItem *)0x0;
  local_b0 = 0x14;
  if ((local_e8[0] == *(QQuickItem **)(this + 0x158)) || ((*(byte *)(lVar4 + 0xa1) >> 6 & 1) != 0))
  {
    cVar2 = QQuickItem::isEnabled(local_e8[0]);
    if (cVar2 == '\0') {
      local_d0 = param_1;
    }
    else {
      local_d0 = local_e8[0];
      while ((cVar2 = QQuickItem::isFocusScope(local_d0), cVar2 != '\0' &&
             (lVar6 = QQuickItem::scopedFocusItem(local_d0), lVar6 != 0))) {
        pQVar7 = (QQuickItem *)QQuickItem::scopedFocusItem(local_d0);
        cVar2 = QQuickItem::isEnabled(pQVar7);
        if (cVar2 == '\0') break;
        local_d0 = (QQuickItem *)QQuickItem::scopedFocusItem(local_d0);
      }
    }
    if (pQVar10 == (QQuickItem *)0x0) {
      pQVar7 = (QQuickItem *)0x0;
    }
    else {
      *(undefined8 *)(this + 0x168) = 0;
      for (local_c8[0] = pQVar10; (local_c8[0] != (QQuickItem *)0x0 && (local_c8[0] != param_1));
          local_c8[0] = (QQuickItem *)QQuickItem::parentItem(local_c8[0])) {
        bVar1 = *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1);
        if ((bVar1 >> 6 & 1) != 0) {
          *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) = bVar1 & 0xbf;
          FUN_002bffe4(&local_b0,local_c8);
        }
      }
      pQVar7 = pQVar10;
    }
    if (*(QQuickItem **)(this + 0x158) != local_e8[0]) goto LAB_002ca470;
  }
  else {
    pQVar7 = (QQuickItem *)0x0;
LAB_002ca470:
    if ((param_5 >> 1 & 1) == 0) {
      local_c8[0] = *(QQuickItem **)(lVar4 + 0xe8);
      if (local_c8[0] != (QQuickItem *)0x0) {
        *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) =
             *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) & 0xdf;
        FUN_002bffe4(&local_b0,local_c8);
      }
      QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(local_e8[0] + 8),param_1,true);
    }
  }
  if (((param_5 & 1) == 0) &&
     (((*(QQuickItem **)(this + 0x158) != local_e8[0] ||
       (pQVar8 = (QQuickWindow *)QGuiApplication::focusWindow(), pQVar11 == pQVar8)) ||
      (pQVar9 = (QQuickWindow *)QQuickRenderControl::renderWindowFor(pQVar11,(QPoint *)0x0),
      pQVar8 == pQVar9)))) {
    *(byte *)(lVar12 + 0xa1) = *(byte *)(lVar12 + 0xa1) | 0x20;
    FUN_002bffe4(&local_b0,local_e8);
  }
  if (local_d0 == (QQuickItem *)0x0) {
LAB_002ca5f4:
    if (pQVar7 == (QQuickItem *)0x0) goto LAB_002ca628;
    cVar2 = '\0';
LAB_002ca5fc:
    QFocusEvent::QFocusEvent((QFocusEvent *)local_c8,9,param_4);
    QCoreApplication::sendEvent((QObject *)pQVar7,(QEvent *)local_c8);
    QFocusEvent::~QFocusEvent((QFocusEvent *)local_c8);
    if (cVar2 == '\0') goto LAB_002ca628;
  }
  else {
    cVar2 = QQuickItem::hasFocus(*(QQuickItem **)(this + 0x158));
    if (cVar2 == '\0') goto LAB_002ca5f4;
    lVar4 = *(long *)(local_d0 + 8);
    *(QQuickItem **)(this + 0x168) = local_d0;
    *(byte *)(lVar4 + 0xa1) = *(byte *)(lVar4 + 0xa1) | 0x40;
    FUN_002bffe4(&local_b0);
    local_c8[0] = (QQuickItem *)QQuickItem::parentItem(local_d0);
    for (; (local_c8[0] != (QQuickItem *)0x0 && (local_c8[0] != param_1));
        local_c8[0] = (QQuickItem *)QQuickItem::parentItem(local_c8[0])) {
      cVar3 = QQuickItem::isFocusScope(local_c8[0]);
      if (cVar3 != '\0') {
        *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) =
             *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) | 0x40;
        FUN_002bffe4(&local_b0,local_c8);
      }
    }
    updateFocusItemTransform();
    if (pQVar7 != (QQuickItem *)0x0) goto LAB_002ca5fc;
  }
  if (*(QQuickItem **)(this + 0x168) == local_d0) {
    QFocusEvent::QFocusEvent((QFocusEvent *)local_c8,8,param_4);
    QCoreApplication::sendEvent((QObject *)local_d0,(QEvent *)local_c8);
    QFocusEvent::~QFocusEvent((QFocusEvent *)local_c8);
  }
LAB_002ca628:
  if (*(QQuickItem **)(this + 0x168) != pQVar10) {
    QWindow::focusObjectChanged((QObject *)pQVar11);
  }
  if (local_b0._4_4_ != 0) {
    notifyFocusChangesRecur(local_a8,local_b0._4_4_ + -1);
  }
  if (local_a8 != &local_a0) {
    free(local_a8);
  }
  return;
}

