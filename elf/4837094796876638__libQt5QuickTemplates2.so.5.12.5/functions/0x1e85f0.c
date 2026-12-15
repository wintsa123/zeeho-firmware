// 功能：调用 QQuickTextField::fontChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e85f0
// address: 0x1e85f0
// body: available
// range: 0x1e85f0-0x1e8c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e85f0(QQuickTextField *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  QColor *pQVar6;
  undefined8 uVar7;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickTextField::fontChanged(param_1);
      return;
    case 1:
      QQuickTextField::implicitWidthChanged3(param_1);
      return;
    case 2:
      QQuickTextField::implicitHeightChanged3(param_1);
      return;
    case 3:
      QQuickTextField::backgroundChanged(param_1);
      return;
    case 4:
      QQuickTextField::placeholderTextChanged(param_1);
      return;
    case 5:
      QQuickTextField::focusReasonChanged(param_1);
      return;
    case 6:
      QQuickTextField::pressAndHold(param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 7:
      QQuickTextField::pressed(param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 8:
      QQuickTextField::released(param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 9:
      QQuickTextField::hoveredChanged(param_1);
      return;
    case 10:
      QQuickTextField::hoverEnabledChanged(param_1);
      return;
    case 0xb:
      QQuickTextField::paletteChanged(param_1);
      return;
    case 0xc:
      QQuickTextField::placeholderTextColorChanged(param_1);
      return;
    case 0xd:
      QQuickTextField::implicitBackgroundWidthChanged(param_1);
      return;
    case 0xe:
      QQuickTextField::implicitBackgroundHeightChanged(param_1);
      return;
    case 0xf:
      QQuickTextField::topInsetChanged(param_1);
      return;
    case 0x10:
      QQuickTextField::leftInsetChanged(param_1);
      return;
    case 0x11:
      QQuickTextField::rightInsetChanged(param_1);
      return;
    case 0x12:
      QQuickTextField::bottomInsetChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickTextField::fontChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickTextField::implicitWidthChanged3) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_001e8724;
    }
    if ((pcVar5 == QQuickTextField::implicitHeightChanged3) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_001e8724;
    }
    if (pcVar5 == QQuickTextField::backgroundChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 3;
        goto LAB_001e8724;
      }
LAB_001e878c:
      if ((pcVar5 == QQuickTextField::focusReasonChanged) && (puVar1[1] == 0)) {
        uVar4 = 5;
        goto LAB_001e8724;
      }
    }
    else {
      if (pcVar5 != QQuickTextField::placeholderTextChanged) goto LAB_001e878c;
      if (puVar1[1] == 0) {
        uVar4 = 4;
        goto LAB_001e8724;
      }
    }
    if (pcVar5 == QQuickTextField::pressAndHold) {
      if (puVar1[1] == 0) {
        uVar4 = 6;
        goto LAB_001e8724;
      }
LAB_001e87cc:
      if ((pcVar5 == QQuickTextField::released) && (puVar1[1] == 0)) {
        uVar4 = 8;
        goto LAB_001e8724;
      }
    }
    else {
      if (pcVar5 != QQuickTextField::pressed) goto LAB_001e87cc;
      if (puVar1[1] == 0) {
        uVar4 = 7;
        goto LAB_001e8724;
      }
    }
    if (pcVar5 == QQuickTextField::hoveredChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 9;
        goto LAB_001e8724;
      }
    }
    else if ((pcVar5 == QQuickTextField::hoverEnabledChanged) && (puVar1[1] == 0)) {
      uVar4 = 10;
      goto LAB_001e8724;
    }
    if (pcVar5 == QQuickTextField::paletteChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 0xb;
        goto LAB_001e8724;
      }
LAB_001e8bc8:
      if (pcVar5 != QQuickTextField::implicitBackgroundWidthChanged) {
LAB_001e886c:
        if ((pcVar5 == QQuickTextField::implicitBackgroundHeightChanged) && (puVar1[1] == 0)) {
          uVar4 = 0xe;
          goto LAB_001e8724;
        }
      }
    }
    else {
      if (pcVar5 == QQuickTextField::placeholderTextColorChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 0xc;
          goto LAB_001e8724;
        }
        goto LAB_001e8bc8;
      }
      if (pcVar5 != QQuickTextField::implicitBackgroundWidthChanged) goto LAB_001e886c;
      if (puVar1[1] == 0) {
        uVar4 = 0xd;
        goto LAB_001e8724;
      }
    }
    if (pcVar5 == QQuickTextField::topInsetChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 0xf;
        goto LAB_001e8724;
      }
LAB_001e8bf8:
      if (pcVar5 == QQuickTextField::rightInsetChanged) {
        return;
      }
    }
    else {
      if (pcVar5 == QQuickTextField::leftInsetChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 0x10;
          goto LAB_001e8724;
        }
        goto LAB_001e8bf8;
      }
      if (pcVar5 == QQuickTextField::rightInsetChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 0x11;
        goto LAB_001e8724;
      }
    }
    if (pcVar5 != QQuickTextField::bottomInsetChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar4 = 0x12;
LAB_001e8724:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 3) {
      uVar4 = FUN_0019d774();
    }
    else {
      uVar4 = 0xffffffff;
    }
LAB_001e88e4:
    *(undefined4 *)param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar6 = (QColor *)*param_4;
      switch(param_3) {
      case 0:
        QQuickTextField::setFont(param_1,(QFont *)pQVar6);
        return;
      case 1:
        QQuickItem::setImplicitWidth(*(double *)pQVar6);
        return;
      case 2:
        QQuickItem::setImplicitHeight(*(double *)pQVar6);
        return;
      case 3:
        QQuickTextField::setBackground(param_1,*(QQuickItem **)pQVar6);
        return;
      case 4:
        QQuickTextField::setPlaceholderText(param_1,(QString *)pQVar6);
        return;
      case 5:
        QQuickTextField::setFocusReason(param_1,*(undefined4 *)pQVar6);
        return;
      default:
        return;
      case 7:
        QQuickTextField::setHoverEnabled(param_1,(bool)*pQVar6);
        return;
      case 8:
        QQuickTextField::setPalette(param_1,(QPalette *)pQVar6);
        return;
      case 9:
        QQuickTextField::setPlaceholderTextColor(param_1,pQVar6);
        return;
      case 0xc:
        QQuickTextField::setTopInset(*(double *)pQVar6);
        return;
      case 0xd:
        QQuickTextField::setLeftInset(*(double *)pQVar6);
        return;
      case 0xe:
        QQuickTextField::setRightInset(*(double *)pQVar6);
        return;
      case 0xf:
        QQuickTextField::setBottomInset(*(double *)pQVar6);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 7:
      QQuickTextField::resetHoverEnabled(param_1);
      return;
    case 8:
      QQuickTextField::resetPalette(param_1);
      return;
    default:
      return;
    case 0xc:
      QQuickTextField::resetTopInset(param_1);
      return;
    case 0xd:
      QQuickTextField::resetLeftInset(param_1);
      return;
    case 0xe:
      QQuickTextField::resetRightInset(param_1);
      return;
    case 0xf:
      QQuickTextField::resetBottomInset(param_1);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickTextField::font(param_1);
    uVar7 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar7;
    uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
    uVar4 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = uStack_8;
    uStack_8 = uVar4;
    QFont::~QFont((QFont *)&local_10);
    return;
  case 1:
    uVar7 = QQuickItem::implicitWidth();
    break;
  case 2:
    uVar7 = QQuickItem::implicitHeight();
    break;
  case 3:
    uVar7 = QQuickTextField::background(param_1);
    *param_4 = uVar7;
    return;
  case 4:
    QQuickTextField::placeholderText();
    uVar7 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar7;
    uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
    cVar2 = FUN_0018cb6c();
    if (cVar2 == '\0') {
      QArrayData::deallocate((QArrayData *)CONCAT44(uStack_c,local_10),2,8);
      return;
    }
    return;
  case 5:
    uVar4 = QQuickTextField::focusReason(param_1);
    goto LAB_001e88e4;
  case 6:
    uVar3 = QQuickTextField::isHovered(param_1);
    goto LAB_001e89bc;
  case 7:
    uVar3 = QQuickTextField::isHoverEnabled(param_1);
LAB_001e89bc:
    *(undefined1 *)param_4 = uVar3;
    return;
  case 8:
    QQuickTextField::palette();
    *(undefined4 *)(param_4 + 1) = uStack_8;
    uVar7 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar7;
    uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
    QPalette::~QPalette((QPalette *)&local_10);
    return;
  case 9:
    QQuickTextField::placeholderTextColor();
    *(undefined4 *)param_4 = local_10;
    *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
    *(undefined2 *)((long)param_4 + 0xc) = local_4;
    return;
  case 10:
    uVar7 = QQuickTextField::implicitBackgroundWidth(param_1);
    break;
  case 0xb:
    uVar7 = QQuickTextField::implicitBackgroundHeight(param_1);
    break;
  case 0xc:
    uVar7 = QQuickTextField::topInset(param_1);
    break;
  case 0xd:
    uVar7 = QQuickTextField::leftInset(param_1);
    break;
  case 0xe:
    uVar7 = QQuickTextField::rightInset(param_1);
    break;
  case 0xf:
    uVar7 = QQuickTextField::bottomInset(param_1);
    break;
  default:
    goto switchD_001e861c_default;
  }
  *param_4 = uVar7;
switchD_001e861c_default:
  return;
}

