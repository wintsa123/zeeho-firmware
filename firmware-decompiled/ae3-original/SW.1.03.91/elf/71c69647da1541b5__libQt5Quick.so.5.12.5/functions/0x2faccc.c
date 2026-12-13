// 功能：调用 QQuickText::textChanged 处理状态变化。
// rea decompile_all
// name: FUN_002faccc
// address: 0x2faccc
// body: available
// range: 0x2faccc-0x2fbb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002faccc(undefined1 param_1 [16],undefined8 param_2,QQuickText *param_3,int param_4,
                 int param_5,undefined8 *param_6)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  QUrl *pQVar8;
  int *piVar9;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_4 == 0) {
    switch(param_5) {
    case 0:
      QQuickText::textChanged(param_3,(QString *)param_6[1]);
      return;
    case 1:
      QQuickText::linkActivated(param_3,(QString *)param_6[1]);
      return;
    case 2:
      QQuickText::linkHovered(param_3,(QString *)param_6[1]);
      return;
    case 3:
      QQuickText::fontChanged(param_3,(QFont *)param_6[1]);
      return;
    case 4:
      QQuickText::colorChanged(param_3);
      return;
    case 5:
      QQuickText::linkColorChanged(param_3);
      return;
    case 6:
      QQuickText::styleChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 7:
      QQuickText::styleColorChanged(param_3);
      return;
    case 8:
      QQuickText::horizontalAlignmentChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 9:
      QQuickText::verticalAlignmentChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 10:
      QQuickText::wrapModeChanged(param_3);
      return;
    case 0xb:
      QQuickText::lineCountChanged(param_3);
      return;
    case 0xc:
      QQuickText::truncatedChanged(param_3);
      return;
    case 0xd:
      QQuickText::maximumLineCountChanged(param_3);
      return;
    case 0xe:
      QQuickText::textFormatChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 0xf:
      QQuickText::elideModeChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 0x10:
      QQuickText::contentSizeChanged(param_3);
      return;
    case 0x11:
      QQuickText::contentWidthChanged(param_3,*(double *)param_6[1]);
      return;
    case 0x12:
      QQuickText::contentHeightChanged(param_3,*(double *)param_6[1]);
      return;
    case 0x13:
      QQuickText::lineHeightChanged(param_3,*(double *)param_6[1]);
      return;
    case 0x14:
      QQuickText::lineHeightModeChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 0x15:
      QQuickText::fontSizeModeChanged(param_3);
      return;
    case 0x16:
      QQuickText::minimumPixelSizeChanged(param_3);
      return;
    case 0x17:
      QQuickText::minimumPointSizeChanged(param_3);
      return;
    case 0x18:
      QQuickText::effectiveHorizontalAlignmentChanged(param_3);
      return;
    case 0x19:
      QQuickText::lineLaidOut(param_3,*(QQuickTextLine **)param_6[1]);
      return;
    case 0x1a:
      QQuickText::baseUrlChanged(param_3);
      return;
    case 0x1b:
      QQuickText::renderTypeChanged(param_3);
      return;
    case 0x1c:
      QQuickText::paddingChanged(param_3);
      return;
    case 0x1d:
      QQuickText::topPaddingChanged(param_3);
      return;
    case 0x1e:
      QQuickText::leftPaddingChanged(param_3);
      return;
    case 0x1f:
      QQuickText::rightPaddingChanged(param_3);
      return;
    case 0x20:
      QQuickText::bottomPaddingChanged(param_3);
      return;
    case 0x21:
      QQuickText::fontInfoChanged(param_3);
      return;
    case 0x22:
      QQuickText::q_updateLayout(param_3);
      return;
    case 0x23:
      QQuickText::triggerPreprocess(param_3);
      return;
    case 0x24:
      QQuickText::imageDownloadFinished(param_3);
      return;
    case 0x25:
      QQuickText::doLayout();
      return;
    case 0x26:
      QQuickText::forceLayout();
      return;
    case 0x27:
      goto switchD_002fad04_caseD_27;
    default:
      return;
    }
  }
  if (param_4 == 0xc) {
    piVar9 = (int *)*param_6;
    if (param_5 != 0x19) {
      *piVar9 = -1;
      return;
    }
    if (*(int *)param_6[1] != 0) {
      *piVar9 = -1;
      return;
    }
    if (DAT_004510ac == 0) {
      QMetaObject::normalizedType("QQuickTextLine *");
      iVar4 = QMetaType::registerNormalizedType
                        (&local_10,&DAT_002d19d8,&LAB_002d19dc,8,0x10c,
                         &PTR_staticMetaObject_00436960);
      FUN_0021778c(&local_10);
      DAT_004510ac = iVar4;
    }
    *piVar9 = DAT_004510ac;
    return;
  }
  if (param_4 != 10) {
    if (param_4 == 0xb) {
      piVar9 = (int *)*param_6;
      if (param_5 != 0x20) {
        *piVar9 = -1;
        return;
      }
      if (DAT_00450c84 == 0) {
        QMetaObject::normalizedType("QJSValue");
        iVar4 = QMetaType::registerNormalizedType(&local_10,&LAB_002be080,FUN_002be044,8,0x103,0);
        FUN_0021778c(&local_10);
        DAT_00450c84 = iVar4;
      }
      *piVar9 = DAT_00450c84;
      return;
    }
    if (param_4 == 1) {
      param_6 = (undefined8 *)*param_6;
      switch(param_5) {
      case 0:
        QQuickText::text();
        uVar7 = *param_6;
        *param_6 = CONCAT44(uStack_c,local_10);
        local_10 = (undefined4)uVar7;
        uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
        FUN_0021a56c(&local_10);
        return;
      case 1:
        QQuickText::font();
        uVar7 = *param_6;
        *param_6 = CONCAT44(uStack_c,local_10);
        local_10 = (undefined4)uVar7;
        uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
        uVar5 = *(undefined4 *)(param_6 + 1);
        *(undefined4 *)(param_6 + 1) = local_8;
        local_8 = uVar5;
        QFont::~QFont((QFont *)&local_10);
        return;
      case 2:
        QQuickText::color();
        *(undefined4 *)param_6 = local_10;
        *(ulong *)((long)param_6 + 4) = CONCAT44(local_8,uStack_c);
        *(undefined2 *)((long)param_6 + 0xc) = local_4;
        return;
      case 3:
        QQuickText::linkColor();
        *(undefined4 *)param_6 = local_10;
        *(ulong *)((long)param_6 + 4) = CONCAT44(local_8,uStack_c);
        *(undefined2 *)((long)param_6 + 0xc) = local_4;
        return;
      case 4:
        uVar5 = QQuickText::style(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 5:
        QQuickText::styleColor();
        *(undefined4 *)param_6 = local_10;
        *(ulong *)((long)param_6 + 4) = CONCAT44(local_8,uStack_c);
        *(undefined2 *)((long)param_6 + 0xc) = local_4;
        return;
      case 6:
        uVar5 = QQuickText::hAlign(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 7:
        uVar5 = QQuickText::effectiveHAlign(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 8:
        uVar5 = QQuickText::vAlign(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 9:
        uVar5 = QQuickText::wrapMode(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 10:
        uVar5 = QQuickText::lineCount(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0xb:
        uVar3 = QQuickText::truncated(param_3);
        *(undefined1 *)param_6 = uVar3;
        return;
      case 0xc:
        uVar5 = QQuickText::maximumLineCount(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0xd:
        uVar5 = QQuickText::textFormat(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0xe:
        uVar5 = QQuickText::elideMode(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0xf:
      case 0x11:
        uVar7 = QQuickText::contentWidth(param_3);
        *param_6 = uVar7;
        return;
      case 0x10:
      case 0x12:
        uVar7 = QQuickText::contentHeight(param_3);
        *param_6 = uVar7;
        return;
      case 0x13:
        uVar7 = QQuickText::lineHeight(param_3);
        *param_6 = uVar7;
        return;
      case 0x14:
        uVar5 = QQuickText::lineHeightMode(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0x15:
        QQuickText::baseUrl();
        uVar7 = *param_6;
        *param_6 = CONCAT44(uStack_c,local_10);
        local_10 = (undefined4)uVar7;
        uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
        QUrl::~QUrl((QUrl *)&local_10);
        return;
      case 0x16:
        uVar5 = QQuickText::minimumPixelSize(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0x17:
        uVar5 = QQuickText::minimumPointSize(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0x18:
        uVar5 = QQuickText::fontSizeMode(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0x19:
        uVar5 = QQuickText::renderType(param_3);
        *(undefined4 *)param_6 = uVar5;
        return;
      case 0x1a:
        QQuickText::hoveredLink();
        uVar7 = *param_6;
        *param_6 = CONCAT44(uStack_c,local_10);
        local_10 = (undefined4)uVar7;
        uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
        FUN_0021a56c(&local_10);
        return;
      case 0x1b:
        uVar7 = QQuickText::padding(param_3);
        *param_6 = uVar7;
        return;
      case 0x1c:
        uVar7 = QQuickText::topPadding(param_3);
        *param_6 = uVar7;
        return;
      case 0x1d:
        uVar7 = QQuickText::leftPadding(param_3);
        *param_6 = uVar7;
        return;
      case 0x1e:
        uVar7 = QQuickText::rightPadding(param_3);
        *param_6 = uVar7;
        return;
      case 0x1f:
        uVar7 = QQuickText::bottomPadding(param_3);
        *param_6 = uVar7;
        return;
      case 0x20:
        QQuickText::fontInfo();
        uVar7 = *param_6;
        *param_6 = CONCAT44(uStack_c,local_10);
        local_10 = (undefined4)uVar7;
        uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
        QJSValue::~QJSValue((QJSValue *)&local_10);
        return;
      case 0x21:
        uVar7 = QQuickText::advance(param_3);
        *param_6 = uVar7;
        param_6[1] = param_2;
        return;
      default:
        return;
      }
    }
    if (param_4 == 2) {
      pQVar8 = (QUrl *)*param_6;
      switch(param_5) {
      case 0:
        QQuickText::setText(param_3,(QString *)pQVar8);
        return;
      case 1:
        QQuickText::setFont(param_3,(QFont *)pQVar8);
        return;
      case 2:
        QQuickText::setColor((QColor *)param_3);
        return;
      case 3:
        QQuickText::setLinkColor((QColor *)param_3);
        return;
      case 4:
        QQuickText::setStyle(param_3,*(undefined4 *)pQVar8);
        return;
      case 5:
        QQuickText::setStyleColor((QColor *)param_3);
        return;
      case 6:
        QQuickText::setHAlign(param_3,*(undefined4 *)pQVar8);
        return;
      default:
        return;
      case 8:
        QQuickText::setVAlign(param_3,*(undefined4 *)pQVar8);
        return;
      case 9:
        QQuickText::setWrapMode(param_3,*(undefined4 *)pQVar8);
        return;
      case 0xc:
        QQuickText::setMaximumLineCount(param_3,*(int *)pQVar8);
        return;
      case 0xd:
        QQuickText::setTextFormat(param_3,*(undefined4 *)pQVar8);
        return;
      case 0xe:
        QQuickText::setElideMode(param_3,*(undefined4 *)pQVar8);
        return;
      case 0x13:
        QQuickText::setLineHeight(param_3,*(double *)pQVar8);
        return;
      case 0x14:
        QQuickText::setLineHeightMode(param_3,*(undefined4 *)pQVar8);
        return;
      case 0x15:
        QQuickText::setBaseUrl(param_3,pQVar8);
        return;
      case 0x16:
        QQuickText::setMinimumPixelSize(param_3,*(int *)pQVar8);
        return;
      case 0x17:
        QQuickText::setMinimumPointSize(param_3,*(int *)pQVar8);
        return;
      case 0x18:
        QQuickText::setFontSizeMode(param_3,*(undefined4 *)pQVar8);
        return;
      case 0x19:
        QQuickText::setRenderType(param_3,*(undefined4 *)pQVar8);
        return;
      case 0x1b:
        QQuickText::setPadding(param_3,*(double *)pQVar8);
        return;
      case 0x1c:
        QQuickText::setTopPadding(param_3,*(double *)pQVar8);
        return;
      case 0x1d:
        QQuickText::setLeftPadding(param_3,*(double *)pQVar8);
        return;
      case 0x1e:
        QQuickText::setRightPadding(param_3,*(double *)pQVar8);
        return;
      case 0x1f:
        QQuickText::setBottomPadding(param_3,*(double *)pQVar8);
        return;
      }
    }
    if (param_4 != 3) {
      return;
    }
    if (param_5 == 0x1b) {
      QQuickText::resetPadding(param_3);
      return;
    }
    if (param_5 < 0x1c) {
      if (param_5 == 0xc) {
        QQuickText::resetMaximumLineCount(param_3);
        return;
      }
      if (param_5 == 0x15) {
        QQuickText::resetBaseUrl(param_3);
        return;
      }
      if (param_5 == 6) {
        QQuickText::resetHAlign(param_3);
        return;
      }
      return;
    }
    if (param_5 == 0x1d) {
      QQuickText::resetLeftPadding(param_3);
      return;
    }
    if (param_5 < 0x1d) {
      QQuickText::resetTopPadding(param_3);
      return;
    }
    if (param_5 == 0x1e) {
      QQuickText::resetRightPadding(param_3);
      return;
    }
    if (param_5 == 0x1f) {
      QQuickText::resetBottomPadding(param_3);
      return;
    }
    return;
  }
  puVar1 = (undefined4 *)*param_6;
  puVar2 = (undefined8 *)param_6[1];
  pcVar6 = (code *)*puVar2;
  if (pcVar6 == QQuickText::textChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0;
      return;
    }
LAB_002fb078:
    if ((pcVar6 == QQuickText::linkHovered) && (puVar2[1] == 0)) {
      *puVar1 = 2;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickText::linkActivated) goto LAB_002fb078;
    if (puVar2[1] == 0) {
      *puVar1 = 1;
      return;
    }
  }
  if ((pcVar6 == QQuickText::fontChanged) && (puVar2[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if (pcVar6 == QQuickText::colorChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 4;
      return;
    }
  }
  else if ((pcVar6 == QQuickText::linkColorChanged) && (puVar2[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar6 == QQuickText::styleChanged) && (puVar2[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar6 == QQuickText::styleColorChanged) && (puVar2[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar6 == QQuickText::horizontalAlignmentChanged) && (puVar2[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar6 == QQuickText::verticalAlignmentChanged) && (puVar2[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if ((pcVar6 == QQuickText::wrapModeChanged) && (puVar2[1] == 0)) {
    *puVar1 = 10;
    return;
  }
  if (pcVar6 == QQuickText::lineCountChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0xb;
      return;
    }
LAB_002fb1e0:
    if ((pcVar6 == QQuickText::maximumLineCountChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0xd;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickText::truncatedChanged) goto LAB_002fb1e0;
    if (puVar2[1] == 0) {
      *puVar1 = 0xc;
      return;
    }
  }
  if ((pcVar6 == QQuickText::textFormatChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xe;
    return;
  }
  if ((pcVar6 == QQuickText::elideModeChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xf;
    return;
  }
  if ((pcVar6 == QQuickText::contentSizeChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x10;
    return;
  }
  if (pcVar6 == QQuickText::contentWidthChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x11;
      return;
    }
LAB_002fb294:
    if ((pcVar6 == QQuickText::lineHeightChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0x13;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickText::contentHeightChanged) goto LAB_002fb294;
    if (puVar2[1] == 0) {
      *puVar1 = 0x12;
      return;
    }
  }
  if ((pcVar6 == QQuickText::lineHeightModeChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x14;
    return;
  }
  if ((pcVar6 == QQuickText::fontSizeModeChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x15;
    return;
  }
  if (pcVar6 == QQuickText::minimumPixelSizeChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x16;
      return;
    }
LAB_002fb324:
    if ((pcVar6 == QQuickText::effectiveHorizontalAlignmentChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0x18;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickText::minimumPointSizeChanged) goto LAB_002fb324;
    if (puVar2[1] == 0) {
      *puVar1 = 0x17;
      return;
    }
  }
  if ((pcVar6 == QQuickText::lineLaidOut) && (puVar2[1] == 0)) {
    *puVar1 = 0x19;
    return;
  }
  if (pcVar6 == QQuickText::baseUrlChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1a;
      return;
    }
LAB_002fb3b4:
    if ((pcVar6 == QQuickText::topPaddingChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0x1d;
      return;
    }
  }
  else {
    if ((pcVar6 == QQuickText::renderTypeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0x1b;
      return;
    }
    if (pcVar6 != QQuickText::paddingChanged) goto LAB_002fb3b4;
    if (puVar2[1] == 0) {
      *puVar1 = 0x1c;
      return;
    }
  }
  if (pcVar6 == QQuickText::leftPaddingChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1e;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickText::rightPaddingChanged) {
      if (pcVar6 == QQuickText::bottomPaddingChanged) {
        if (puVar2[1] == 0) {
          *puVar1 = 0x20;
          return;
        }
        return;
      }
      goto LAB_002fbaec;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x1f;
      return;
    }
  }
  if (pcVar6 == QQuickText::bottomPaddingChanged) {
    return;
  }
LAB_002fbaec:
  if ((pcVar6 == QQuickText::fontInfoChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x21;
  }
  return;
switchD_002fad04_caseD_27:
  QQuickText::linkAt(*(double *)param_6[1],*(double *)param_6[2]);
  param_6 = (undefined8 *)*param_6;
  if (param_6 != (undefined8 *)0x0) {
    uVar7 = *param_6;
    *param_6 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar7;
    uStack_c = (undefined4)((ulong)uVar7 >> 0x20);
  }
  FUN_0021a56c(&local_10);
  return;
}

