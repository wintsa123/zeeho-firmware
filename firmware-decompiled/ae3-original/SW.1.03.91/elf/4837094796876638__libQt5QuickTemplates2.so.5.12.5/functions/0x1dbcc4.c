// 功能：调用 QQuickControl::fontChanged 处理状态变化。
// rea decompile_all
// name: FUN_001dbcc4
// address: 0x1dbcc4
// body: available
// range: 0x1dbcc4-0x1dc6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dbcc4(QQuickControl *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  QPalette *pQVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickControl::fontChanged(param_1);
      return;
    case 1:
      QQuickControl::availableWidthChanged(param_1);
      return;
    case 2:
      QQuickControl::availableHeightChanged(param_1);
      return;
    case 3:
      QQuickControl::paddingChanged(param_1);
      return;
    case 4:
      QQuickControl::topPaddingChanged(param_1);
      return;
    case 5:
      QQuickControl::leftPaddingChanged(param_1);
      return;
    case 6:
      QQuickControl::rightPaddingChanged(param_1);
      return;
    case 7:
      QQuickControl::bottomPaddingChanged(param_1);
      return;
    case 8:
      QQuickControl::spacingChanged(param_1);
      return;
    case 9:
      QQuickControl::localeChanged(param_1);
      return;
    case 10:
      QQuickControl::mirroredChanged(param_1);
      return;
    case 0xb:
      QQuickControl::focusPolicyChanged(param_1);
      return;
    case 0xc:
      QQuickControl::focusReasonChanged(param_1);
      return;
    case 0xd:
      QQuickControl::visualFocusChanged(param_1);
      return;
    case 0xe:
      QQuickControl::hoveredChanged(param_1);
      return;
    case 0xf:
      QQuickControl::hoverEnabledChanged(param_1);
      return;
    case 0x10:
      QQuickControl::wheelEnabledChanged(param_1);
      return;
    case 0x11:
      QQuickControl::backgroundChanged(param_1);
      return;
    case 0x12:
      QQuickControl::contentItemChanged(param_1);
      return;
    case 0x13:
      QQuickControl::baselineOffsetChanged(param_1);
      return;
    case 0x14:
      QQuickControl::paletteChanged(param_1);
      return;
    case 0x15:
      QQuickControl::horizontalPaddingChanged(param_1);
      return;
    case 0x16:
      QQuickControl::verticalPaddingChanged(param_1);
      return;
    case 0x17:
      QQuickControl::implicitContentWidthChanged(param_1);
      return;
    case 0x18:
      QQuickControl::implicitContentHeightChanged(param_1);
      return;
    case 0x19:
      QQuickControl::implicitBackgroundWidthChanged(param_1);
      return;
    case 0x1a:
      QQuickControl::implicitBackgroundHeightChanged(param_1);
      return;
    case 0x1b:
      QQuickControl::topInsetChanged(param_1);
      return;
    case 0x1c:
      QQuickControl::leftInsetChanged(param_1);
      return;
    case 0x1d:
      QQuickControl::rightInsetChanged(param_1);
      return;
    case 0x1e:
      QQuickControl::bottomInsetChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      puVar6 = (undefined4 *)*param_4;
      if (param_3 - 0x11U < 2) {
        uVar3 = FUN_0019d774();
        *puVar6 = uVar3;
        return;
      }
      *puVar6 = 0xffffffff;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        QQuickControl::font();
        uVar7 = *param_4;
        *param_4 = local_10;
        uVar3 = *(undefined4 *)(param_4 + 1);
        *(undefined4 *)(param_4 + 1) = local_8;
        local_10 = uVar7;
        local_8 = uVar3;
        QFont::~QFont((QFont *)&local_10);
        return;
      case 1:
        uVar7 = QQuickControl::availableWidth(param_1);
        *param_4 = uVar7;
        return;
      case 2:
        uVar7 = QQuickControl::availableHeight(param_1);
        *param_4 = uVar7;
        return;
      case 3:
        uVar7 = QQuickControl::padding(param_1);
        *param_4 = uVar7;
        return;
      case 4:
        uVar7 = QQuickControl::topPadding(param_1);
        *param_4 = uVar7;
        return;
      case 5:
        uVar7 = QQuickControl::leftPadding(param_1);
        *param_4 = uVar7;
        return;
      case 6:
        uVar7 = QQuickControl::rightPadding(param_1);
        *param_4 = uVar7;
        return;
      case 7:
        uVar7 = QQuickControl::bottomPadding(param_1);
        *param_4 = uVar7;
        return;
      case 8:
        uVar7 = QQuickControl::spacing(param_1);
        *param_4 = uVar7;
        return;
      case 9:
        QQuickControl::locale();
        uVar7 = *param_4;
        *param_4 = local_10;
        local_10 = uVar7;
        QLocale::~QLocale((QLocale *)&local_10);
        return;
      case 10:
        uVar2 = QQuickControl::isMirrored(param_1);
        *(undefined1 *)param_4 = uVar2;
        return;
      case 0xb:
        uVar3 = QQuickControl::focusPolicy(param_1);
        *(undefined4 *)param_4 = uVar3;
        return;
      case 0xc:
        uVar3 = QQuickControl::focusReason(param_1);
        *(undefined4 *)param_4 = uVar3;
        return;
      case 0xd:
        uVar2 = QQuickControl::hasVisualFocus(param_1);
        *(undefined1 *)param_4 = uVar2;
        return;
      case 0xe:
        uVar2 = QQuickControl::isHovered(param_1);
        *(undefined1 *)param_4 = uVar2;
        return;
      case 0xf:
        uVar2 = QQuickControl::isHoverEnabled(param_1);
        *(undefined1 *)param_4 = uVar2;
        return;
      case 0x10:
        uVar2 = QQuickControl::isWheelEnabled(param_1);
        *(undefined1 *)param_4 = uVar2;
        return;
      case 0x11:
        uVar7 = QQuickControl::background(param_1);
        *param_4 = uVar7;
        return;
      case 0x12:
        uVar7 = QQuickControl::contentItem(param_1);
        *param_4 = uVar7;
        return;
      case 0x13:
        uVar7 = QQuickControl::baselineOffset(param_1);
        *param_4 = uVar7;
        return;
      case 0x14:
        QQuickControl::palette();
        *(undefined4 *)(param_4 + 1) = local_8;
        uVar7 = *param_4;
        *param_4 = local_10;
        local_10 = uVar7;
        QPalette::~QPalette((QPalette *)&local_10);
        return;
      case 0x15:
        uVar7 = QQuickControl::horizontalPadding(param_1);
        *param_4 = uVar7;
        return;
      case 0x16:
        uVar7 = QQuickControl::verticalPadding(param_1);
        *param_4 = uVar7;
        return;
      case 0x17:
        uVar7 = QQuickControl::implicitContentWidth(param_1);
        *param_4 = uVar7;
        return;
      case 0x18:
        uVar7 = QQuickControl::implicitContentHeight(param_1);
        *param_4 = uVar7;
        return;
      case 0x19:
        uVar7 = QQuickControl::implicitBackgroundWidth(param_1);
        *param_4 = uVar7;
        return;
      case 0x1a:
        uVar7 = QQuickControl::implicitBackgroundHeight(param_1);
        *param_4 = uVar7;
        return;
      case 0x1b:
        uVar7 = QQuickControl::topInset(param_1);
        *param_4 = uVar7;
        return;
      case 0x1c:
        uVar7 = QQuickControl::leftInset(param_1);
        *param_4 = uVar7;
        return;
      case 0x1d:
        uVar7 = QQuickControl::rightInset(param_1);
        *param_4 = uVar7;
        return;
      case 0x1e:
        uVar7 = QQuickControl::bottomInset(param_1);
        *param_4 = uVar7;
        return;
      default:
        return;
      }
    }
    if (param_2 == 2) {
      pQVar5 = (QPalette *)*param_4;
      switch(param_3) {
      case 0:
        QQuickControl::setFont(param_1,(QFont *)pQVar5);
        return;
      default:
        return;
      case 3:
        QQuickControl::setPadding(*(double *)pQVar5);
        return;
      case 4:
        QQuickControl::setTopPadding(param_1,*(double *)pQVar5);
        return;
      case 5:
        QQuickControl::setLeftPadding(param_1,*(double *)pQVar5);
        return;
      case 6:
        QQuickControl::setRightPadding(param_1,*(double *)pQVar5);
        return;
      case 7:
        QQuickControl::setBottomPadding(param_1,*(double *)pQVar5);
        return;
      case 8:
        QQuickControl::setSpacing(param_1,*(double *)pQVar5);
        return;
      case 9:
        QQuickControl::setLocale(param_1,(QLocale *)pQVar5);
        return;
      case 0xb:
        QQuickControl::setFocusPolicy(param_1,*(undefined4 *)pQVar5);
        return;
      case 0xc:
        QQuickControl::setFocusReason(param_1,*(undefined4 *)pQVar5);
        return;
      case 0xf:
        QQuickControl::setHoverEnabled(param_1,(bool)*pQVar5);
        return;
      case 0x10:
        QQuickControl::setWheelEnabled(param_1,(bool)*pQVar5);
        return;
      case 0x11:
        QQuickControl::setBackground(param_1,*(QQuickItem **)pQVar5);
        return;
      case 0x12:
        QQuickControl::setContentItem(param_1,*(QQuickItem **)pQVar5);
        return;
      case 0x13:
        QQuickControl::setBaselineOffset(param_1,*(double *)pQVar5);
        return;
      case 0x14:
        QQuickControl::setPalette(param_1,pQVar5);
        return;
      case 0x15:
        QQuickControl::setHorizontalPadding(param_1,*(double *)pQVar5);
        return;
      case 0x16:
        QQuickControl::setVerticalPadding(param_1,*(double *)pQVar5);
        return;
      case 0x1b:
        QQuickControl::setTopInset(param_1,*(double *)pQVar5);
        return;
      case 0x1c:
        QQuickControl::setLeftInset(param_1,*(double *)pQVar5);
        return;
      case 0x1d:
        QQuickControl::setRightInset(param_1,*(double *)pQVar5);
        return;
      case 0x1e:
        QQuickControl::setBottomInset(param_1,*(double *)pQVar5);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 0:
      QQuickControl::resetFont(param_1);
      return;
    default:
      return;
    case 3:
      QQuickControl::resetPadding();
      return;
    case 4:
      QQuickControl::resetTopPadding(param_1);
      return;
    case 5:
      QQuickControl::resetLeftPadding(param_1);
      return;
    case 6:
      QQuickControl::resetRightPadding(param_1);
      return;
    case 7:
      QQuickControl::resetBottomPadding(param_1);
      return;
    case 8:
      QQuickControl::resetSpacing(param_1);
      return;
    case 9:
      QQuickControl::resetLocale();
      return;
    case 0xf:
      QQuickControl::resetHoverEnabled(param_1);
      return;
    case 0x13:
      QQuickControl::resetBaselineOffset(param_1);
      return;
    case 0x14:
      QQuickControl::resetPalette(param_1);
      return;
    case 0x15:
      QQuickControl::resetHorizontalPadding(param_1);
      return;
    case 0x16:
      QQuickControl::resetVerticalPadding(param_1);
      return;
    case 0x1b:
      QQuickControl::resetTopInset(param_1);
      return;
    case 0x1c:
      QQuickControl::resetLeftInset(param_1);
      return;
    case 0x1d:
      QQuickControl::resetRightInset(param_1);
      return;
    case 0x1e:
      QQuickControl::resetBottomInset(param_1);
      return;
    }
  }
  puVar6 = (undefined4 *)*param_4;
  puVar1 = (undefined8 *)param_4[1];
  pcVar4 = (code *)*puVar1;
  if ((pcVar4 == QQuickControl::fontChanged) && (puVar1[1] == 0)) {
    *puVar6 = 0;
    return;
  }
  if ((pcVar4 == QQuickControl::availableWidthChanged) && (puVar1[1] == 0)) {
    *puVar6 = 1;
    return;
  }
  if ((pcVar4 == QQuickControl::availableHeightChanged) && (puVar1[1] == 0)) {
    *puVar6 = 2;
    return;
  }
  if ((pcVar4 == QQuickControl::paddingChanged) && (puVar1[1] == 0)) {
    *puVar6 = 3;
    return;
  }
  if ((pcVar4 == QQuickControl::topPaddingChanged) && (puVar1[1] == 0)) {
    *puVar6 = 4;
    return;
  }
  if ((pcVar4 == QQuickControl::leftPaddingChanged) && (puVar1[1] == 0)) {
    *puVar6 = 5;
    return;
  }
  if ((pcVar4 == QQuickControl::rightPaddingChanged) && (puVar1[1] == 0)) {
    *puVar6 = 6;
    return;
  }
  if ((pcVar4 == QQuickControl::bottomPaddingChanged) && (puVar1[1] == 0)) {
    *puVar6 = 7;
    return;
  }
  if ((pcVar4 == QQuickControl::spacingChanged) && (puVar1[1] == 0)) {
    *puVar6 = 8;
    return;
  }
  if ((pcVar4 == QQuickControl::localeChanged) && (puVar1[1] == 0)) {
    *puVar6 = 9;
    return;
  }
  if ((pcVar4 == QQuickControl::mirroredChanged) && (puVar1[1] == 0)) {
    *puVar6 = 10;
    return;
  }
  if (pcVar4 == QQuickControl::focusPolicyChanged) {
    if (puVar1[1] == 0) {
      *puVar6 = 0xb;
      return;
    }
LAB_001dc5bc:
    if (pcVar4 != QQuickControl::visualFocusChanged) {
LAB_001dbff8:
      if ((pcVar4 == QQuickControl::hoveredChanged) && (puVar1[1] == 0)) {
        *puVar6 = 0xe;
        return;
      }
    }
  }
  else {
    if (pcVar4 == QQuickControl::focusReasonChanged) {
      if (puVar1[1] == 0) {
        *puVar6 = 0xc;
        return;
      }
      goto LAB_001dc5bc;
    }
    if (pcVar4 != QQuickControl::visualFocusChanged) goto LAB_001dbff8;
    if (puVar1[1] == 0) {
      *puVar6 = 0xd;
      return;
    }
  }
  if (pcVar4 == QQuickControl::hoverEnabledChanged) {
    if (puVar1[1] == 0) {
      *puVar6 = 0xf;
      return;
    }
LAB_001dc5f0:
    if (pcVar4 != QQuickControl::backgroundChanged) {
LAB_001dc064:
      if ((pcVar4 == QQuickControl::contentItemChanged) && (puVar1[1] == 0)) {
        *puVar6 = 0x12;
        return;
      }
    }
  }
  else {
    if (pcVar4 == QQuickControl::wheelEnabledChanged) {
      if (puVar1[1] == 0) {
        *puVar6 = 0x10;
        return;
      }
      goto LAB_001dc5f0;
    }
    if (pcVar4 != QQuickControl::backgroundChanged) goto LAB_001dc064;
    if (puVar1[1] == 0) {
      *puVar6 = 0x11;
      return;
    }
  }
  if (pcVar4 == QQuickControl::baselineOffsetChanged) {
    if (puVar1[1] == 0) {
      *puVar6 = 0x13;
      return;
    }
LAB_001dc624:
    if (pcVar4 != QQuickControl::horizontalPaddingChanged) {
LAB_001dc0d0:
      if ((pcVar4 == QQuickControl::verticalPaddingChanged) && (puVar1[1] == 0)) {
        *puVar6 = 0x16;
        return;
      }
    }
  }
  else {
    if (pcVar4 == QQuickControl::paletteChanged) {
      if (puVar1[1] == 0) {
        *puVar6 = 0x14;
        return;
      }
      goto LAB_001dc624;
    }
    if (pcVar4 != QQuickControl::horizontalPaddingChanged) goto LAB_001dc0d0;
    if (puVar1[1] == 0) {
      *puVar6 = 0x15;
      return;
    }
  }
  if (pcVar4 == QQuickControl::implicitContentWidthChanged) {
    if (puVar1[1] == 0) {
      *puVar6 = 0x17;
      return;
    }
LAB_001dc658:
    if (pcVar4 != QQuickControl::implicitBackgroundWidthChanged) {
LAB_001dc13c:
      if ((pcVar4 == QQuickControl::implicitBackgroundHeightChanged) && (puVar1[1] == 0)) {
        *puVar6 = 0x1a;
        return;
      }
    }
  }
  else {
    if (pcVar4 == QQuickControl::implicitContentHeightChanged) {
      if (puVar1[1] == 0) {
        *puVar6 = 0x18;
        return;
      }
      goto LAB_001dc658;
    }
    if (pcVar4 != QQuickControl::implicitBackgroundWidthChanged) goto LAB_001dc13c;
    if (puVar1[1] == 0) {
      *puVar6 = 0x19;
      return;
    }
  }
  if (pcVar4 == QQuickControl::topInsetChanged) {
    if (puVar1[1] == 0) {
      *puVar6 = 0x1b;
      return;
    }
  }
  else {
    if (pcVar4 != QQuickControl::leftInsetChanged) {
      if (pcVar4 == QQuickControl::rightInsetChanged) {
        if (puVar1[1] == 0) {
          *puVar6 = 0x1d;
          return;
        }
        return;
      }
      goto LAB_001dc69c;
    }
    if (puVar1[1] == 0) {
      *puVar6 = 0x1c;
      return;
    }
  }
  if (pcVar4 == QQuickControl::rightInsetChanged) {
    return;
  }
LAB_001dc69c:
  if ((pcVar4 == QQuickControl::bottomInsetChanged) && (puVar1[1] == 0)) {
    *puVar6 = 0x1e;
  }
  return;
}

