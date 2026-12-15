// 功能：调用 QQuickSwipe::positionChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e5a30
// address: 0x1e5a30
// body: available
// range: 0x1e5a30-0x1e5f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e5a30(QQuickSwipe *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined *puVar6;
  double *pdVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickSwipe::positionChanged(param_1);
      return;
    case 1:
      QQuickSwipe::completeChanged(param_1);
      return;
    case 2:
      QQuickSwipe::leftChanged(param_1);
      return;
    case 3:
      QQuickSwipe::behindChanged(param_1);
      return;
    case 4:
      QQuickSwipe::rightChanged(param_1);
      return;
    case 5:
      QQuickSwipe::leftItemChanged(param_1);
      return;
    case 6:
      QQuickSwipe::behindItemChanged(param_1);
      return;
    case 7:
      QQuickSwipe::rightItemChanged(param_1);
      return;
    case 8:
      QQuickSwipe::completed(param_1);
      return;
    case 9:
      QQuickSwipe::opened(param_1);
      return;
    case 10:
      QQuickSwipe::closed(param_1);
      return;
    case 0xb:
      QQuickSwipe::enabledChanged(param_1);
      return;
    case 0xc:
      QQuickSwipe::transitionChanged(param_1);
      return;
    case 0xd:
      QQuickSwipe::close(param_1);
      return;
    case 0xe:
      QQuickSwipe::open(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar13 = (int *)*param_4;
    if ((param_3 != 0xe) || (*(int *)param_4[1] != 0)) {
switchD_001e5d20_default:
      *piVar13 = -1;
      return;
    }
    piVar12 = &DAT_00227e34;
    iVar3 = DAT_00227e34;
    if (DAT_00227e34 != 0) goto LAB_001e5b78;
    QMetaObject::normalizedType("QQuickSwipeDelegate::Side");
    puVar8 = &LAB_001e6044;
    ppuVar11 = &QQuickSwipeDelegate::staticMetaObject;
    puVar6 = &DAT_001e6040;
    uVar10 = 0x114;
    uVar9 = 4;
LAB_001e5b60:
    iVar3 = QMetaType::registerNormalizedType(auStack_8,puVar6,puVar8,uVar9,uVar10,ppuVar11);
    FUN_00194620(auStack_8);
    *piVar12 = iVar3;
LAB_001e5b78:
    *piVar13 = iVar3;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickSwipe::positionChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickSwipe::completeChanged) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_001e5bcc;
    }
    if ((pcVar5 == QQuickSwipe::leftChanged) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_001e5bcc;
    }
    if ((pcVar5 == QQuickSwipe::behindChanged) && (puVar1[1] == 0)) {
      uVar4 = 3;
      goto LAB_001e5bcc;
    }
    if ((pcVar5 == QQuickSwipe::rightChanged) && (puVar1[1] == 0)) {
      uVar4 = 4;
      goto LAB_001e5bcc;
    }
    if (pcVar5 == QQuickSwipe::leftItemChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 5;
        goto LAB_001e5bcc;
      }
LAB_001e5eb0:
      if (pcVar5 != QQuickSwipe::rightItemChanged) {
LAB_001e5c94:
        if ((pcVar5 == QQuickSwipe::completed) && (puVar1[1] == 0)) {
          uVar4 = 8;
          goto LAB_001e5bcc;
        }
      }
    }
    else {
      if (pcVar5 == QQuickSwipe::behindItemChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 6;
          goto LAB_001e5bcc;
        }
        goto LAB_001e5eb0;
      }
      if (pcVar5 != QQuickSwipe::rightItemChanged) goto LAB_001e5c94;
      if (puVar1[1] == 0) {
        uVar4 = 7;
        goto LAB_001e5bcc;
      }
    }
    if (pcVar5 == QQuickSwipe::opened) {
      if (puVar1[1] == 0) {
        uVar4 = 9;
        goto LAB_001e5bcc;
      }
LAB_001e5ee0:
      if (pcVar5 == QQuickSwipe::enabledChanged) {
        return;
      }
    }
    else {
      if (pcVar5 == QQuickSwipe::closed) {
        if (puVar1[1] == 0) {
          uVar4 = 10;
          goto LAB_001e5bcc;
        }
        goto LAB_001e5ee0;
      }
      if (pcVar5 == QQuickSwipe::enabledChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 0xb;
        goto LAB_001e5bcc;
      }
    }
    if (pcVar5 != QQuickSwipe::transitionChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar4 = 0xc;
LAB_001e5bcc:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    piVar13 = (int *)*param_4;
    switch(param_3) {
    case 2:
    case 3:
    case 4:
      piVar12 = &DAT_00227d4c;
      iVar3 = DAT_00227d4c;
      if (DAT_00227d4c != 0) goto LAB_001e5b78;
      QMetaObject::normalizedType("QQmlComponent *");
      puVar8 = &LAB_001aedd8;
      puVar6 = &DAT_001aedd4;
      ppuVar11 = (undefined **)&QQmlComponent::staticMetaObject;
      uVar10 = 0x10c;
      uVar9 = 8;
      break;
    case 5:
    case 6:
    case 7:
      piVar12 = &DAT_00227d04;
      iVar3 = DAT_00227d04;
      if (DAT_00227d04 != 0) goto LAB_001e5b78;
      QMetaObject::normalizedType("QQuickItem *");
      puVar8 = &LAB_0019d5d8;
      puVar6 = &DAT_0019d5d4;
      ppuVar11 = (undefined **)&QQuickItem::staticMetaObject;
      uVar10 = 0x10c;
      uVar9 = 8;
      break;
    default:
      goto switchD_001e5d20_default;
    }
    goto LAB_001e5b60;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar7 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickSwipe::setPosition(param_1,*pdVar7);
      return;
    default:
      return;
    case 2:
      QQuickSwipe::setLeft(param_1,(QQmlComponent *)*pdVar7);
      return;
    case 3:
      QQuickSwipe::setBehind(param_1,(QQmlComponent *)*pdVar7);
      return;
    case 4:
      QQuickSwipe::setRight(param_1,(QQmlComponent *)*pdVar7);
      return;
    case 8:
      QQuickSwipe::setEnabled(param_1,*(bool *)pdVar7);
      return;
    case 9:
      QQuickSwipe::setTransition(param_1,(QQuickTransition *)*pdVar7);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar9 = QQuickSwipe::position(param_1);
    *param_4 = uVar9;
    return;
  case 1:
    uVar2 = QQuickSwipe::isComplete(param_1);
    goto LAB_001e5df0;
  case 2:
    uVar9 = QQuickSwipe::left(param_1);
    break;
  case 3:
    uVar9 = QQuickSwipe::behind(param_1);
    break;
  case 4:
    uVar9 = QQuickSwipe::right(param_1);
    break;
  case 5:
    uVar9 = QQuickSwipe::leftItem(param_1);
    break;
  case 6:
    uVar9 = QQuickSwipe::behindItem(param_1);
    break;
  case 7:
    uVar9 = QQuickSwipe::rightItem(param_1);
    break;
  case 8:
    uVar2 = QQuickSwipe::isEnabled(param_1);
LAB_001e5df0:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 9:
    uVar9 = QQuickSwipe::transition(param_1);
    break;
  default:
    goto switchD_001e5a60_default;
  }
  *param_4 = uVar9;
switchD_001e5a60_default:
  return;
}

