// 功能：调用 QQuickAbstractButton::textChanged 处理状态变化。
// rea decompile_all
// name: FUN_001d9e48
// address: 0x1d9e48
// body: available
// range: 0x1d9e48-0x1da583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d9e48(QQuickAbstractButton *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  QQuickIcon QVar3;
  undefined4 uVar4;
  code *pcVar5;
  QArrayData *pQVar6;
  QQuickIcon *pQVar7;
  undefined8 uVar8;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickAbstractButton::pressed(param_1);
      return;
    case 1:
      QQuickAbstractButton::released(param_1);
      return;
    case 2:
      QQuickAbstractButton::canceled(param_1);
      return;
    case 3:
      QQuickAbstractButton::clicked(param_1);
      return;
    case 4:
      QQuickAbstractButton::pressAndHold(param_1);
      return;
    case 5:
      QQuickAbstractButton::doubleClicked(param_1);
      return;
    case 6:
      QQuickAbstractButton::textChanged(param_1);
      return;
    case 7:
      QQuickAbstractButton::downChanged(param_1);
      return;
    case 8:
      QQuickAbstractButton::pressedChanged(param_1);
      return;
    case 9:
      QQuickAbstractButton::checkedChanged(param_1);
      return;
    case 10:
      QQuickAbstractButton::checkableChanged(param_1);
      return;
    case 0xb:
      QQuickAbstractButton::autoExclusiveChanged(param_1);
      return;
    case 0xc:
      QQuickAbstractButton::autoRepeatChanged(param_1);
      return;
    case 0xd:
      QQuickAbstractButton::indicatorChanged(param_1);
      return;
    case 0xe:
      QQuickAbstractButton::toggled(param_1);
      return;
    case 0xf:
      QQuickAbstractButton::iconChanged(param_1);
      return;
    case 0x10:
      QQuickAbstractButton::displayChanged(param_1);
      return;
    case 0x11:
      QQuickAbstractButton::actionChanged(param_1);
      return;
    case 0x12:
      QQuickAbstractButton::autoRepeatDelayChanged(param_1);
      return;
    case 0x13:
      QQuickAbstractButton::autoRepeatIntervalChanged(param_1);
      return;
    case 0x14:
      QQuickAbstractButton::pressXChanged(param_1);
      return;
    case 0x15:
      QQuickAbstractButton::pressYChanged(param_1);
      return;
    case 0x16:
      QQuickAbstractButton::implicitIndicatorWidthChanged(param_1);
      return;
    case 0x17:
      QQuickAbstractButton::implicitIndicatorHeightChanged(param_1);
      return;
    case 0x18:
      QQuickAbstractButton::toggle(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickAbstractButton::pressed) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickAbstractButton::released) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_001d9ffc;
    }
    if ((pcVar5 == QQuickAbstractButton::canceled) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_001d9ffc;
    }
    if ((pcVar5 == QQuickAbstractButton::clicked) && (puVar1[1] == 0)) {
      uVar4 = 3;
      goto LAB_001d9ffc;
    }
    if ((pcVar5 == QQuickAbstractButton::pressAndHold) && (puVar1[1] == 0)) {
      uVar4 = 4;
      goto LAB_001d9ffc;
    }
    if ((pcVar5 == QQuickAbstractButton::doubleClicked) && (puVar1[1] == 0)) {
      uVar4 = 5;
      goto LAB_001d9ffc;
    }
    if ((pcVar5 == QQuickAbstractButton::textChanged) && (puVar1[1] == 0)) {
      uVar4 = 6;
      goto LAB_001d9ffc;
    }
    if ((pcVar5 == QQuickAbstractButton::downChanged) && (puVar1[1] == 0)) {
      uVar4 = 7;
      goto LAB_001d9ffc;
    }
    if (pcVar5 == QQuickAbstractButton::pressedChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 8;
        goto LAB_001d9ffc;
      }
LAB_001da4c4:
      if (pcVar5 != QQuickAbstractButton::checkableChanged) {
LAB_001da124:
        if ((pcVar5 == QQuickAbstractButton::autoExclusiveChanged) && (puVar1[1] == 0)) {
          uVar4 = 0xb;
          goto LAB_001d9ffc;
        }
      }
    }
    else {
      if (pcVar5 == QQuickAbstractButton::checkedChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 9;
          goto LAB_001d9ffc;
        }
        goto LAB_001da4c4;
      }
      if (pcVar5 != QQuickAbstractButton::checkableChanged) goto LAB_001da124;
      if (puVar1[1] == 0) {
        uVar4 = 10;
        goto LAB_001d9ffc;
      }
    }
    if (pcVar5 == QQuickAbstractButton::autoRepeatChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 0xc;
        goto LAB_001d9ffc;
      }
LAB_001da4f4:
      if (pcVar5 != QQuickAbstractButton::toggled) {
LAB_001da184:
        if ((pcVar5 == QQuickAbstractButton::iconChanged) && (puVar1[1] == 0)) {
          uVar4 = 0xf;
          goto LAB_001d9ffc;
        }
      }
    }
    else {
      if (pcVar5 == QQuickAbstractButton::indicatorChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 0xd;
          goto LAB_001d9ffc;
        }
        goto LAB_001da4f4;
      }
      if (pcVar5 != QQuickAbstractButton::toggled) goto LAB_001da184;
      if (puVar1[1] == 0) {
        uVar4 = 0xe;
        goto LAB_001d9ffc;
      }
    }
    if (pcVar5 == QQuickAbstractButton::displayChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 0x10;
        goto LAB_001d9ffc;
      }
LAB_001da524:
      if (pcVar5 != QQuickAbstractButton::autoRepeatDelayChanged) {
LAB_001da1e4:
        if ((pcVar5 == QQuickAbstractButton::autoRepeatIntervalChanged) && (puVar1[1] == 0)) {
          uVar4 = 0x13;
          goto LAB_001d9ffc;
        }
      }
    }
    else {
      if (pcVar5 == QQuickAbstractButton::actionChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 0x11;
          goto LAB_001d9ffc;
        }
        goto LAB_001da524;
      }
      if (pcVar5 != QQuickAbstractButton::autoRepeatDelayChanged) goto LAB_001da1e4;
      if (puVar1[1] == 0) {
        uVar4 = 0x12;
        goto LAB_001d9ffc;
      }
    }
    if (pcVar5 == QQuickAbstractButton::pressXChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 0x14;
        goto LAB_001d9ffc;
      }
LAB_001da554:
      if (pcVar5 == QQuickAbstractButton::implicitIndicatorWidthChanged) {
        return;
      }
    }
    else {
      if (pcVar5 == QQuickAbstractButton::pressYChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 0x15;
          goto LAB_001d9ffc;
        }
        goto LAB_001da554;
      }
      if (pcVar5 == QQuickAbstractButton::implicitIndicatorWidthChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 0x16;
        goto LAB_001d9ffc;
      }
    }
    if (pcVar5 != QQuickAbstractButton::implicitIndicatorHeightChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar4 = 0x17;
LAB_001d9ffc:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    pQVar7 = (QQuickIcon *)*param_4;
    if (param_3 == 7) {
      uVar4 = FUN_0019d774();
    }
    else {
      uVar4 = 0xffffffff;
    }
    goto LAB_001da25c;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar7 = (QQuickIcon *)*param_4;
      switch(param_3) {
      case 0:
        QQuickAbstractButton::setText(param_1,(QString *)pQVar7);
        return;
      case 1:
        QQuickAbstractButton::setDown(param_1,(bool)*pQVar7);
        return;
      default:
        return;
      case 3:
        QQuickAbstractButton::setChecked(param_1,(bool)*pQVar7);
        return;
      case 4:
        QQuickAbstractButton::setCheckable(param_1,(bool)*pQVar7);
        return;
      case 5:
        QQuickAbstractButton::setAutoExclusive(param_1,(bool)*pQVar7);
        return;
      case 6:
        QQuickAbstractButton::setAutoRepeat(param_1,(bool)*pQVar7);
        return;
      case 7:
        QQuickAbstractButton::setIndicator(param_1,*(QQuickItem **)pQVar7);
        return;
      case 8:
        QQuickAbstractButton::setIcon(param_1,pQVar7);
        return;
      case 9:
        QQuickAbstractButton::setDisplay(param_1,*(undefined4 *)pQVar7);
        return;
      case 10:
        QQuickAbstractButton::setAction(param_1,*(QQuickAction **)pQVar7);
        return;
      case 0xb:
        QQuickAbstractButton::setAutoRepeatDelay(param_1,*(int *)pQVar7);
        return;
      case 0xc:
        QQuickAbstractButton::setAutoRepeatInterval(param_1,*(int *)pQVar7);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 0) {
      QQuickAbstractButton::resetText(param_1);
      return;
    }
    if (param_3 == 1) {
      QQuickAbstractButton::resetDown(param_1);
      return;
    }
    return;
  }
  pQVar7 = (QQuickIcon *)*param_4;
  switch(param_3) {
  case 0:
    QQuickAbstractButton::text();
    pQVar6 = *(QArrayData **)pQVar7;
    *(QArrayData **)pQVar7 = local_8;
    local_8 = pQVar6;
    cVar2 = FUN_0018cb6c();
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_8,2,8);
      return;
    }
    return;
  case 1:
    QVar3 = (QQuickIcon)QQuickAbstractButton::isDown(param_1);
    break;
  case 2:
    QVar3 = (QQuickIcon)QQuickAbstractButton::isPressed(param_1);
    break;
  case 3:
    QVar3 = (QQuickIcon)QQuickAbstractButton::isChecked(param_1);
    break;
  case 4:
    QVar3 = (QQuickIcon)QQuickAbstractButton::isCheckable(param_1);
    break;
  case 5:
    QVar3 = (QQuickIcon)QQuickAbstractButton::autoExclusive(param_1);
    break;
  case 6:
    QVar3 = (QQuickIcon)QQuickAbstractButton::autoRepeat(param_1);
    break;
  case 7:
    uVar8 = QQuickAbstractButton::indicator(param_1);
    goto LAB_001da328;
  case 8:
    QQuickAbstractButton::icon();
    QQuickIcon::operator=(pQVar7,(QQuickIcon *)&local_8);
    QQuickIcon::~QQuickIcon((QQuickIcon *)&local_8);
    return;
  case 9:
    uVar4 = QQuickAbstractButton::display(param_1);
    goto LAB_001da25c;
  case 10:
    uVar8 = QQuickAbstractButton::action(param_1);
LAB_001da328:
    *(undefined8 *)pQVar7 = uVar8;
    return;
  case 0xb:
    uVar4 = QQuickAbstractButton::autoRepeatDelay(param_1);
    goto LAB_001da25c;
  case 0xc:
    uVar4 = QQuickAbstractButton::autoRepeatInterval(param_1);
LAB_001da25c:
    *(undefined4 *)pQVar7 = uVar4;
    return;
  case 0xd:
    uVar8 = QQuickAbstractButton::pressX(param_1);
    goto LAB_001da390;
  case 0xe:
    uVar8 = QQuickAbstractButton::pressY(param_1);
    goto LAB_001da390;
  case 0xf:
    uVar8 = QQuickAbstractButton::implicitIndicatorWidth(param_1);
    goto LAB_001da390;
  case 0x10:
    uVar8 = QQuickAbstractButton::implicitIndicatorHeight(param_1);
LAB_001da390:
    *(undefined8 *)pQVar7 = uVar8;
  default:
    goto switchD_001d9e78_default;
  }
  *pQVar7 = QVar3;
switchD_001d9e78_default:
  return;
}

