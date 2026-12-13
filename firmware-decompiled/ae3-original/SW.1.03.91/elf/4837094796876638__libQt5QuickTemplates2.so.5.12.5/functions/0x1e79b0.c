// 功能：调用 QQuickTextArea::fontChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e79b0
// address: 0x1e79b0
// body: available
// range: 0x1e79b0-0x1e804f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e79b0(QQuickTextArea *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  QColor *pQVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickTextArea::fontChanged(param_1);
      return;
    case 1:
      QQuickTextArea::implicitWidthChanged3(param_1);
      return;
    case 2:
      QQuickTextArea::implicitHeightChanged3(param_1);
      return;
    case 3:
      QQuickTextArea::backgroundChanged(param_1);
      return;
    case 4:
      QQuickTextArea::placeholderTextChanged(param_1);
      return;
    case 5:
      QQuickTextArea::focusReasonChanged(param_1);
      return;
    case 6:
      QQuickTextArea::pressAndHold(param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 7:
      QQuickTextArea::pressed(param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 8:
      QQuickTextArea::released(param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 9:
      QQuickTextArea::hoveredChanged(param_1);
      return;
    case 10:
      QQuickTextArea::hoverEnabledChanged(param_1);
      return;
    case 0xb:
      QQuickTextArea::paletteChanged(param_1);
      return;
    case 0xc:
      QQuickTextArea::placeholderTextColorChanged(param_1);
      return;
    case 0xd:
      QQuickTextArea::implicitBackgroundWidthChanged(param_1);
      return;
    case 0xe:
      QQuickTextArea::implicitBackgroundHeightChanged(param_1);
      return;
    case 0xf:
      QQuickTextArea::topInsetChanged(param_1);
      return;
    case 0x10:
      QQuickTextArea::leftInsetChanged(param_1);
      return;
    case 0x11:
      QQuickTextArea::rightInsetChanged(param_1);
      return;
    case 0x12:
      QQuickTextArea::bottomInsetChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QQuickTextArea::fontChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QQuickTextArea::implicitWidthChanged3) && (puVar1[1] == 0)) {
      uVar5 = 1;
      goto LAB_001e7aec;
    }
    if ((pcVar6 == QQuickTextArea::implicitHeightChanged3) && (puVar1[1] == 0)) {
      uVar5 = 2;
      goto LAB_001e7aec;
    }
    if (pcVar6 == QQuickTextArea::backgroundChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 3;
        goto LAB_001e7aec;
      }
LAB_001e7b54:
      if ((pcVar6 == QQuickTextArea::focusReasonChanged) && (puVar1[1] == 0)) {
        uVar5 = 5;
        goto LAB_001e7aec;
      }
    }
    else {
      if (pcVar6 != QQuickTextArea::placeholderTextChanged) goto LAB_001e7b54;
      if (puVar1[1] == 0) {
        uVar5 = 4;
        goto LAB_001e7aec;
      }
    }
    if (pcVar6 == QQuickTextArea::pressAndHold) {
      if (puVar1[1] == 0) {
        uVar5 = 6;
        goto LAB_001e7aec;
      }
LAB_001e7b94:
      if ((pcVar6 == QQuickTextArea::released) && (puVar1[1] == 0)) {
        uVar5 = 8;
        goto LAB_001e7aec;
      }
    }
    else {
      if (pcVar6 != QQuickTextArea::pressed) goto LAB_001e7b94;
      if (puVar1[1] == 0) {
        uVar5 = 7;
        goto LAB_001e7aec;
      }
    }
    if (pcVar6 == QQuickTextArea::hoveredChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 9;
        goto LAB_001e7aec;
      }
    }
    else if ((pcVar6 == QQuickTextArea::hoverEnabledChanged) && (puVar1[1] == 0)) {
      uVar5 = 10;
      goto LAB_001e7aec;
    }
    if (pcVar6 == QQuickTextArea::paletteChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 0xb;
        goto LAB_001e7aec;
      }
LAB_001e7ff0:
      if (pcVar6 != QQuickTextArea::implicitBackgroundWidthChanged) {
LAB_001e7c34:
        if ((pcVar6 == QQuickTextArea::implicitBackgroundHeightChanged) && (puVar1[1] == 0)) {
          uVar5 = 0xe;
          goto LAB_001e7aec;
        }
      }
    }
    else {
      if (pcVar6 == QQuickTextArea::placeholderTextColorChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 0xc;
          goto LAB_001e7aec;
        }
        goto LAB_001e7ff0;
      }
      if (pcVar6 != QQuickTextArea::implicitBackgroundWidthChanged) goto LAB_001e7c34;
      if (puVar1[1] == 0) {
        uVar5 = 0xd;
        goto LAB_001e7aec;
      }
    }
    if (pcVar6 == QQuickTextArea::topInsetChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 0xf;
        goto LAB_001e7aec;
      }
LAB_001e8020:
      if (pcVar6 == QQuickTextArea::rightInsetChanged) {
        return;
      }
    }
    else {
      if (pcVar6 == QQuickTextArea::leftInsetChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 0x10;
          goto LAB_001e7aec;
        }
        goto LAB_001e8020;
      }
      if (pcVar6 == QQuickTextArea::rightInsetChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar5 = 0x11;
        goto LAB_001e7aec;
      }
    }
    if (pcVar6 != QQuickTextArea::bottomInsetChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar5 = 0x12;
LAB_001e7aec:
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  if (param_2 == 0xb) {
    piVar8 = (int *)*param_4;
    if (param_3 != 3) {
      *piVar8 = -1;
      return;
    }
    if (DAT_00227d04 == 0) {
      QMetaObject::normalizedType("QQuickItem *");
      iVar4 = QMetaType::registerNormalizedType
                        (&local_10,&DAT_0019d5d4,&LAB_0019d5d8,8,0x10c,&QQuickItem::staticMetaObject
                        );
      FUN_00194620(&local_10);
      DAT_00227d04 = iVar4;
    }
    *piVar8 = DAT_00227d04;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar7 = (QColor *)*param_4;
      switch(param_3) {
      case 0:
        QQuickTextArea::setFont(param_1,(QFont *)pQVar7);
        return;
      case 1:
        QQuickItem::setImplicitWidth(*(double *)pQVar7);
        return;
      case 2:
        QQuickItem::setImplicitHeight(*(double *)pQVar7);
        return;
      case 3:
        QQuickTextArea::setBackground(param_1,*(QQuickItem **)pQVar7);
        return;
      case 4:
        QQuickTextArea::setPlaceholderText(param_1,(QString *)pQVar7);
        return;
      case 5:
        QQuickTextArea::setFocusReason(param_1,*(undefined4 *)pQVar7);
        return;
      default:
        return;
      case 7:
        QQuickTextArea::setHoverEnabled(param_1,(bool)*pQVar7);
        return;
      case 8:
        QQuickTextArea::setPalette(param_1,(QPalette *)pQVar7);
        return;
      case 9:
        QQuickTextArea::setPlaceholderTextColor(param_1,pQVar7);
        return;
      case 0xc:
        QQuickTextArea::setTopInset(*(double *)pQVar7);
        return;
      case 0xd:
        QQuickTextArea::setLeftInset(*(double *)pQVar7);
        return;
      case 0xe:
        QQuickTextArea::setRightInset(*(double *)pQVar7);
        return;
      case 0xf:
        QQuickTextArea::setBottomInset(*(double *)pQVar7);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 7:
      QQuickTextArea::resetHoverEnabled(param_1);
      return;
    case 8:
      QQuickTextArea::resetPalette(param_1);
      return;
    default:
      return;
    case 0xc:
      QQuickTextArea::resetTopInset(param_1);
      return;
    case 0xd:
      QQuickTextArea::resetLeftInset(param_1);
      return;
    case 0xe:
      QQuickTextArea::resetRightInset(param_1);
      return;
    case 0xf:
      QQuickTextArea::resetBottomInset(param_1);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickTextArea::font(param_1);
    uVar9 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar9;
    uStack_c = (undefined4)((ulong)uVar9 >> 0x20);
    uVar5 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = uStack_8;
    uStack_8 = uVar5;
    QFont::~QFont((QFont *)&local_10);
    return;
  case 1:
    uVar9 = QQuickItem::implicitWidth();
    break;
  case 2:
    uVar9 = QQuickItem::implicitHeight();
    break;
  case 3:
    uVar9 = QQuickTextArea::background(param_1);
    *param_4 = uVar9;
    return;
  case 4:
    QQuickTextArea::placeholderText();
    uVar9 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar9;
    uStack_c = (undefined4)((ulong)uVar9 >> 0x20);
    cVar2 = FUN_0018cb6c();
    if (cVar2 == '\0') {
      QArrayData::deallocate((QArrayData *)CONCAT44(uStack_c,local_10),2,8);
      return;
    }
    return;
  case 5:
    uVar5 = QQuickTextArea::focusReason(param_1);
    *(undefined4 *)param_4 = uVar5;
    return;
  case 6:
    uVar3 = QQuickTextArea::isHovered(param_1);
    goto LAB_001e7de4;
  case 7:
    uVar3 = QQuickTextArea::isHoverEnabled(param_1);
LAB_001e7de4:
    *(undefined1 *)param_4 = uVar3;
    return;
  case 8:
    QQuickTextArea::palette();
    *(undefined4 *)(param_4 + 1) = uStack_8;
    uVar9 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar9;
    uStack_c = (undefined4)((ulong)uVar9 >> 0x20);
    QPalette::~QPalette((QPalette *)&local_10);
    return;
  case 9:
    QQuickTextArea::placeholderTextColor();
    *(undefined4 *)param_4 = local_10;
    *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
    *(undefined2 *)((long)param_4 + 0xc) = local_4;
    return;
  case 10:
    uVar9 = QQuickTextArea::implicitBackgroundWidth(param_1);
    break;
  case 0xb:
    uVar9 = QQuickTextArea::implicitBackgroundHeight(param_1);
    break;
  case 0xc:
    uVar9 = QQuickTextArea::topInset(param_1);
    break;
  case 0xd:
    uVar9 = QQuickTextArea::leftInset(param_1);
    break;
  case 0xe:
    uVar9 = QQuickTextArea::rightInset(param_1);
    break;
  case 0xf:
    uVar9 = QQuickTextArea::bottomInset(param_1);
    break;
  default:
    goto switchD_001e79e0_default;
  }
  *param_4 = uVar9;
switchD_001e79e0_default:
  return;
}

