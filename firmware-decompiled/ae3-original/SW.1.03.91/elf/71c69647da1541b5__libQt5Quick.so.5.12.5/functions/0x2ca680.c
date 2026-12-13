// 功能：QQuickWindowPrivate：清除 FocusInScope。
// rea decompile_all
// name: QQuickWindowPrivate::clearFocusInScope
// address: 0x2ca680
// body: available
// range: 0x2ca680-0x2caa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::clearFocusInScope(QQuickItem*, QQuickItem*, Qt::FocusReason,
   QFlags<QQuickWindowPrivate::FocusOption>) */

void __thiscall
QQuickWindowPrivate::clearFocusInScope
          (QQuickWindowPrivate *this,QQuickItem *param_1,long param_2,undefined4 param_4,
          uint param_5)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  QQuickItem *pQVar5;
  QQuickItem *pQVar6;
  QQuickItem *pQVar7;
  QObject *pQVar8;
  long local_e8 [2];
  QDebug aQStack_d8 [8];
  QDebug aQStack_d0 [8];
  QQuickItem *local_c8 [3];
  undefined8 local_b0;
  QQuickItem **local_a8;
  QQuickItem *local_a0;
  undefined8 uStack_98;
  
  pQVar8 = *(QObject **)(this + 8);
  local_e8[0] = param_2;
  lVar3 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar3 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    FUN_00229d88((QDebug *)local_c8,"QQuickWindowPrivate::clearFocusInScope():");
    QDebug::~QDebug((QDebug *)local_c8);
  }
  lVar3 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar3 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    uVar4 = FUN_00229d88(aQStack_d8,"    scope:");
    FUN_00229d3c(aQStack_d0,uVar4);
    ::operator<<((QDebug *)local_c8,aQStack_d0,param_1);
    QDebug::~QDebug((QDebug *)local_c8);
    QDebug::~QDebug(aQStack_d0);
    QDebug::~QDebug(aQStack_d8);
  }
  lVar3 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar3 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    uVar4 = FUN_00229d88(aQStack_d8,"    item:");
    FUN_00229d3c(aQStack_d0,uVar4);
    ::operator<<((QDebug *)local_c8,aQStack_d0,local_e8[0]);
    QDebug::~QDebug((QDebug *)local_c8);
    QDebug::~QDebug(aQStack_d0);
    QDebug::~QDebug(aQStack_d8);
  }
  lVar3 = FUN_002c3f80();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_002c3f80();
    uStack_98 = *(undefined8 *)(lVar3 + 8);
    local_b0 = 2;
    local_a8 = (QQuickItem **)0x0;
    local_a0 = (QQuickItem *)0x0;
    QMessageLogger::debug();
    uVar4 = FUN_00229d88(aQStack_d8,"    activeFocusItem:");
    FUN_00229d3c(aQStack_d0,uVar4);
    ::operator<<((QDebug *)local_c8,aQStack_d0,*(undefined8 *)(this + 0x168));
    QDebug::~QDebug((QDebug *)local_c8);
    QDebug::~QDebug(aQStack_d0);
    QDebug::~QDebug(aQStack_d8);
  }
  if (param_1 == (QQuickItem *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
    if (*(long *)(lVar3 + 0xe8) == 0) {
      return;
    }
  }
  local_a8 = &local_a0;
  *(undefined4 *)(this + 0x25c) = param_4;
  local_b0 = 0x14;
  pQVar7 = *(QQuickItem **)(this + 0x168);
  if ((*(long *)(this + 0x158) == local_e8[0]) || ((*(byte *)(lVar3 + 0xa1) >> 6 & 1) != 0)) {
    *(undefined8 *)(this + 0x168) = 0;
    pQVar5 = param_1;
    if (pQVar7 == (QQuickItem *)0x0) goto LAB_002ca988;
    for (local_c8[0] = pQVar7; (local_c8[0] != (QQuickItem *)0x0 && (local_c8[0] != param_1));
        local_c8[0] = (QQuickItem *)QQuickItem::parentItem(local_c8[0])) {
      bVar1 = *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1);
      if ((bVar1 >> 6 & 1) != 0) {
        *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) = bVar1 & 0xbf;
        FUN_002bffe4(&local_b0,local_c8);
      }
    }
    pQVar6 = pQVar7;
  }
  else {
    pQVar5 = (QQuickItem *)0x0;
LAB_002ca988:
    pQVar6 = (QQuickItem *)0x0;
  }
  if ((*(long *)(this + 0x158) == local_e8[0]) || ((param_5 >> 1 & 1) != 0)) {
    if ((param_5 & 1) == 0) {
      *(byte *)(*(long *)(local_e8[0] + 8) + 0xa1) =
           *(byte *)(*(long *)(local_e8[0] + 8) + 0xa1) & 0xdf;
      FUN_002bffe4(&local_b0,local_e8);
    }
  }
  else {
    local_c8[0] = *(QQuickItem **)(lVar3 + 0xe8);
    if ((local_c8[0] != (QQuickItem *)0x0) && ((param_5 & 1) == 0)) {
      *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) =
           *(byte *)(*(long *)(local_c8[0] + 8) + 0xa1) & 0xdf;
      FUN_002bffe4(&local_b0,local_c8);
    }
    QQuickItemPrivate::updateSubFocusItem(*(QQuickItemPrivate **)(local_e8[0] + 8),param_1,false);
  }
  if (pQVar5 == (QQuickItem *)0x0) {
    if (pQVar6 == (QQuickItem *)0x0) goto LAB_002caa54;
LAB_002caa28:
    QFocusEvent::QFocusEvent((QFocusEvent *)local_c8,9,param_4);
    QCoreApplication::sendEvent((QObject *)pQVar6,(QEvent *)local_c8);
    QFocusEvent::~QFocusEvent((QFocusEvent *)local_c8);
    if (pQVar5 == (QQuickItem *)0x0) goto LAB_002caa54;
  }
  else {
    *(QQuickItem **)(this + 0x168) = param_1;
    updateFocusItemTransform();
    if (pQVar6 != (QQuickItem *)0x0) goto LAB_002caa28;
  }
  if (*(QObject **)(this + 0x168) == (QObject *)pQVar5) {
    QFocusEvent::QFocusEvent((QFocusEvent *)local_c8,8,param_4);
    QCoreApplication::sendEvent((QObject *)pQVar5,(QEvent *)local_c8);
    QFocusEvent::~QFocusEvent((QFocusEvent *)local_c8);
  }
LAB_002caa54:
  if (*(QQuickItem **)(this + 0x168) != pQVar7) {
    QWindow::focusObjectChanged(pQVar8);
  }
  if (local_b0._4_4_ != 0) {
    notifyFocusChangesRecur(local_a8,local_b0._4_4_ + -1);
  }
  if (local_a8 != &local_a0) {
    free(local_a8);
  }
  return;
}

