// 功能：功能未能确认；可见对 QLineF::length、QGuiApplication::styleHints 的调用。
// rea decompile_all
// name: FUN_001cd800
// address: 0x1cd800
// body: available
// range: 0x1cd800-0x1cdb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001cd800(QQuickAbstractButtonPrivate *param_1,QQuickItem *param_2,long param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  QQuickSwipeDelegateAttached *this;
  long lVar5;
  int extraout_var;
  long lVar6;
  QPointF *this_00;
  double dVar7;
  double dVar8;
  
  this_00 = *(QPointF **)(param_1 + 8);
  if (0 < *(int *)(param_1 + 0x1e4)) {
    dVar7 = (double)QLineF::length();
    QGuiApplication::styleHints();
    iVar3 = QStyleHints::startDragDistance();
    if ((double)iVar3 < dVar7) {
      QQuickAbstractButtonPrivate::stopPressAndHold(param_1);
    }
  }
  lVar6 = *(long *)(param_1 + 0x278);
  if (*(char *)(lVar6 + 0x8a) == '\0') {
    return 0;
  }
  if ((*(double *)(param_1 + 0x100) == 0.0) ||
     (((*(long *)(lVar6 + 0xd0) == 0 && (*(long *)(lVar6 + 0xe0) == 0)) &&
      (*(long *)(lVar6 + 0xd8) == 0)))) {
    return 0;
  }
  if ((param_2 == (QQuickItem *)this_00) && (param_1[0x1db] == (QQuickAbstractButtonPrivate)0x0)) {
    return 0;
  }
  lVar5 = param_3 + 0x20;
  FUN_001ce318(lVar5);
  dVar7 = (double)QQuickItem::mapToItem(param_2,this_00);
  dVar7 = dVar7 - *(double *)(param_1 + 0x220);
  cVar1 = QQuickItem::keepMouseGrab();
  if (cVar1 == '\0') {
    QGuiApplication::styleHints();
    iVar3 = QStyleHints::startDragDistance();
    iVar3 = iVar3 + 5;
    if (iVar3 < 0x14) {
      iVar3 = 0x14;
    }
    cVar1 = QQuickWindowPrivate::dragOverThreshold(dVar7,0,param_3,iVar3);
    if ((*(long *)(param_1 + 0xc0) != 0) && (cVar1 != '\0')) {
      QQuickItem::window();
      lVar4 = QQuickWindow::mouseGrabberItem();
      if ((lVar4 == 0) || (cVar1 = QQuickItem::keepMouseGrab(), cVar1 == '\0')) {
        QQuickItem::grabMouse();
        QQuickItem::setKeepMouseGrab(SUB81(this_00,0));
        QQuickAbstractButton::setPressed((QQuickAbstractButton *)this_00,true);
        QQuickSwipe::setComplete((QQuickSwipe *)(param_1 + 0x270),false);
        this = (QQuickSwipeDelegateAttached *)FUN_001cc200(param_2);
        if (this != (QQuickSwipeDelegateAttached *)0x0) {
          QQuickSwipeDelegateAttached::setPressed(this,false);
        }
      }
    }
  }
  cVar1 = QQuickItem::keepMouseGrab();
  if (cVar1 == '\0') {
    lVar6 = FUN_001ce318(lVar5);
    if ((lVar6 < 0) || (FUN_001ce318(lVar5), *(double *)(param_1 + 0x108) < (double)extraout_var)) {
      QQuickAbstractButton::setPressed((QQuickAbstractButton *)this_00,false);
    }
  }
  else {
    if (*(long *)(lVar6 + 0xd8) == 0) {
      if ((*(long *)(lVar6 + 0xd0) == 0) && (*(long *)(lVar6 + 0xe0) == 0)) goto LAB_001cd9c8;
      dVar8 = *(double *)(lVar6 + 0x78);
      cVar1 = FUN_001cc1e0(dVar8);
      if (cVar1 == '\0') {
        if (dVar8 == -1.0) {
          if (dVar7 < 0.0) goto LAB_001cd9c8;
        }
        else if ((dVar8 != 1.0) || (0.0 < dVar7)) goto LAB_001cd9c8;
      }
    }
    lVar5 = FUN_001cd450(dVar7,lVar6);
    if (lVar5 == 0) {
      dVar8 = 0.0;
    }
    else {
      dVar8 = (double)QQuickItem::width();
      dVar8 = dVar7 / dVar8;
    }
    cVar1 = FUN_001cc1e0(dVar8);
    if (cVar1 == '\0') {
      if (*(char *)(lVar6 + 0x88) != '\0') {
        if (dVar7 <= 0.0) {
          dVar8 = dVar8 + 1.0;
        }
        else {
          dVar8 = dVar8 - 1.0;
        }
      }
    }
    else {
      cVar1 = FUN_001cc1e0(dVar7);
      if (cVar1 == '\0') {
        dVar8 = 0.0;
      }
      else {
        dVar8 = *(double *)(lVar6 + 0x78);
      }
    }
    cVar1 = FUN_001cc680(lVar6);
    if (cVar1 != '\0') {
      QQuickTransitionManager::cancel();
    }
    QQuickSwipe::setPosition((QQuickSwipe *)(param_1 + 0x270),dVar8);
  }
LAB_001cd9c8:
  *(byte *)(param_3 + 0x12) = *(byte *)(param_3 + 0x12) | 4;
  uVar2 = QQuickItem::keepMouseGrab();
  return uVar2;
}

