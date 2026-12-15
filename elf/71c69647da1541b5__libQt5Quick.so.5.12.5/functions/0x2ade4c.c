// 功能：调用 QQuickAnchors::leftChanged 处理状态变化。
// rea decompile_all
// name: FUN_002ade4c
// address: 0x2ade4c
// body: available
// range: 0x2ade4c-0x2ae373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ade70 to 0x205c70 QQuickAnchors::leftChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade74 to 0x216320 QQuickAnchors::rightChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade78 to 0x214860 QQuickAnchors::topChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade7c to 0x2146b0 QQuickAnchors::bottomChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade80 to 0x204b90 QQuickAnchors::verticalCenterChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade84 to 0x215ca0 QQuickAnchors::horizontalCenterChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade88 to 0x215b10 QQuickAnchors::baselineChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade8c to 0x205d60 QQuickAnchors::fillChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade90 to 0x208510 QQuickAnchors::centerInChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade94 to 0x213c10 QQuickAnchors::leftMarginChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade98 to 0x212440 QQuickAnchors::rightMarginChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ade9c to 0x20ff20 QQuickAnchors::topMarginChanged (extern
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002ade4c(QQuickAnchors *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  QQuickAnchorLine *pQVar6;
  undefined1 auVar7 [12];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickAnchors::leftChanged(param_1);
      return;
    case 1:
      QQuickAnchors::rightChanged(param_1);
      return;
    case 2:
      QQuickAnchors::topChanged(param_1);
      return;
    case 3:
      QQuickAnchors::bottomChanged(param_1);
      return;
    case 4:
      QQuickAnchors::verticalCenterChanged(param_1);
      return;
    case 5:
      QQuickAnchors::horizontalCenterChanged(param_1);
      return;
    case 6:
      QQuickAnchors::baselineChanged(param_1);
      return;
    case 7:
      QQuickAnchors::fillChanged(param_1);
      return;
    case 8:
      QQuickAnchors::centerInChanged(param_1);
      return;
    case 9:
      QQuickAnchors::leftMarginChanged(param_1);
      return;
    case 10:
      QQuickAnchors::rightMarginChanged(param_1);
      return;
    case 0xb:
      QQuickAnchors::topMarginChanged(param_1);
      return;
    case 0xc:
      QQuickAnchors::bottomMarginChanged(param_1);
      return;
    case 0xd:
      QQuickAnchors::marginsChanged(param_1);
      return;
    case 0xe:
      QQuickAnchors::verticalCenterOffsetChanged(param_1);
      return;
    case 0xf:
      QQuickAnchors::horizontalCenterOffsetChanged(param_1);
      return;
    case 0x10:
      QQuickAnchors::baselineOffsetChanged(param_1);
      return;
    case 0x11:
      QQuickAnchors::centerAlignedChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickAnchors::leftChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickAnchors::rightChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_002adf04;
    }
    if ((pcVar4 == QQuickAnchors::topChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_002adf04;
    }
    if ((pcVar4 == QQuickAnchors::bottomChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_002adf04;
    }
    if ((pcVar4 == QQuickAnchors::verticalCenterChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_002adf04;
    }
    if ((pcVar4 == QQuickAnchors::horizontalCenterChanged) && (puVar1[1] == 0)) {
      uVar3 = 5;
      goto LAB_002adf04;
    }
    if (pcVar4 == QQuickAnchors::baselineChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 6;
        goto LAB_002adf04;
      }
LAB_002ae2fc:
      if (pcVar4 != QQuickAnchors::centerInChanged) {
LAB_002adfec:
        if ((pcVar4 == QQuickAnchors::leftMarginChanged) && (puVar1[1] == 0)) {
          uVar3 = 9;
          goto LAB_002adf04;
        }
      }
    }
    else {
      if (pcVar4 == QQuickAnchors::fillChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 7;
          goto LAB_002adf04;
        }
        goto LAB_002ae2fc;
      }
      if (pcVar4 != QQuickAnchors::centerInChanged) goto LAB_002adfec;
      if (puVar1[1] == 0) {
        uVar3 = 8;
        goto LAB_002adf04;
      }
    }
    if (pcVar4 == QQuickAnchors::rightMarginChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 10;
        goto LAB_002adf04;
      }
LAB_002ae32c:
      if (pcVar4 != QQuickAnchors::bottomMarginChanged) {
LAB_002ae04c:
        if ((pcVar4 == QQuickAnchors::marginsChanged) && (puVar1[1] == 0)) {
          uVar3 = 0xd;
          goto LAB_002adf04;
        }
      }
    }
    else {
      if (pcVar4 == QQuickAnchors::topMarginChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 0xb;
          goto LAB_002adf04;
        }
        goto LAB_002ae32c;
      }
      if (pcVar4 != QQuickAnchors::bottomMarginChanged) goto LAB_002ae04c;
      if (puVar1[1] == 0) {
        uVar3 = 0xc;
        goto LAB_002adf04;
      }
    }
    if (pcVar4 == QQuickAnchors::verticalCenterOffsetChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 0xe;
        goto LAB_002adf04;
      }
LAB_002ae35c:
      if (pcVar4 == QQuickAnchors::baselineOffsetChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickAnchors::horizontalCenterOffsetChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 0xf;
          goto LAB_002adf04;
        }
        goto LAB_002ae35c;
      }
      if (pcVar4 == QQuickAnchors::baselineOffsetChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 0x10;
        goto LAB_002adf04;
      }
    }
    if ((pcVar4 != QQuickAnchors::centerAlignedChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 0x11;
LAB_002adf04:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar6 = (QQuickAnchorLine *)*param_4;
      switch(param_3) {
      case 0:
        QQuickAnchors::setLeft(param_1,pQVar6);
        return;
      case 1:
        QQuickAnchors::setRight(param_1,pQVar6);
        return;
      case 2:
        QQuickAnchors::setHorizontalCenter(param_1,pQVar6);
        return;
      case 3:
        QQuickAnchors::setTop(param_1,pQVar6);
        return;
      case 4:
        QQuickAnchors::setBottom(param_1,pQVar6);
        return;
      case 5:
        QQuickAnchors::setVerticalCenter(param_1,pQVar6);
        return;
      case 6:
        QQuickAnchors::setBaseline(param_1,pQVar6);
        return;
      case 7:
        QQuickAnchors::setMargins(param_1,*(double *)pQVar6);
        return;
      case 8:
        QQuickAnchors::setLeftMargin(param_1,*(double *)pQVar6);
        return;
      case 9:
        QQuickAnchors::setRightMargin(param_1,*(double *)pQVar6);
        return;
      case 10:
        QQuickAnchors::setHorizontalCenterOffset(param_1,*(double *)pQVar6);
        return;
      case 0xb:
        QQuickAnchors::setTopMargin(param_1,*(double *)pQVar6);
        return;
      case 0xc:
        QQuickAnchors::setBottomMargin(param_1,*(double *)pQVar6);
        return;
      case 0xd:
        QQuickAnchors::setVerticalCenterOffset(param_1,*(double *)pQVar6);
        return;
      case 0xe:
        QQuickAnchors::setBaselineOffset(param_1,*(double *)pQVar6);
        return;
      case 0xf:
        QQuickAnchors::setFill(param_1,*(QQuickItem **)pQVar6);
        return;
      case 0x10:
        QQuickAnchors::setCenterIn(param_1,*(QQuickItem **)pQVar6);
        return;
      case 0x11:
        QQuickAnchors::setAlignWhenCentered(param_1,(bool)*pQVar6);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 0:
      QQuickAnchors::resetLeft(param_1);
      return;
    case 1:
      QQuickAnchors::resetRight(param_1);
      return;
    case 2:
      QQuickAnchors::resetHorizontalCenter(param_1);
      return;
    case 3:
      QQuickAnchors::resetTop(param_1);
      return;
    case 4:
      QQuickAnchors::resetBottom(param_1);
      return;
    case 5:
      QQuickAnchors::resetVerticalCenter(param_1);
      return;
    case 6:
      QQuickAnchors::resetBaseline(param_1);
      return;
    default:
      return;
    case 8:
      QQuickAnchors::resetLeftMargin(param_1);
      return;
    case 9:
      QQuickAnchors::resetRightMargin(param_1);
      return;
    case 0xb:
      QQuickAnchors::resetTopMargin(param_1);
      return;
    case 0xc:
      QQuickAnchors::resetBottomMargin(param_1);
      return;
    case 0xf:
      QQuickAnchors::resetFill(param_1);
      return;
    case 0x10:
      QQuickAnchors::resetCenterIn(param_1);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    auVar7 = QQuickAnchors::left(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
    goto LAB_002ae114;
  case 1:
    auVar7 = QQuickAnchors::right(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
    goto LAB_002ae114;
  case 2:
    auVar7 = QQuickAnchors::horizontalCenter(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
    goto LAB_002ae114;
  case 3:
    auVar7 = QQuickAnchors::top(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
    goto LAB_002ae114;
  case 4:
    auVar7 = QQuickAnchors::bottom(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
    goto LAB_002ae114;
  case 5:
    auVar7 = QQuickAnchors::verticalCenter(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
    goto LAB_002ae114;
  case 6:
    auVar7 = QQuickAnchors::baseline(param_1);
    uVar3 = auVar7._8_4_;
    *param_4 = auVar7._0_8_;
LAB_002ae114:
    *(undefined4 *)(param_4 + 1) = uVar3;
    return;
  case 7:
    uVar5 = QQuickAnchors::margins(param_1);
    break;
  case 8:
    uVar5 = QQuickAnchors::leftMargin(param_1);
    break;
  case 9:
    uVar5 = QQuickAnchors::rightMargin(param_1);
    break;
  case 10:
    uVar5 = QQuickAnchors::horizontalCenterOffset(param_1);
    break;
  case 0xb:
    uVar5 = QQuickAnchors::topMargin(param_1);
    break;
  case 0xc:
    uVar5 = QQuickAnchors::bottomMargin(param_1);
    break;
  case 0xd:
    uVar5 = QQuickAnchors::verticalCenterOffset(param_1);
    break;
  case 0xe:
    uVar5 = QQuickAnchors::baselineOffset(param_1);
    break;
  case 0xf:
    uVar5 = QQuickAnchors::fill(param_1);
    goto LAB_002ae1e4;
  case 0x10:
    uVar5 = QQuickAnchors::centerIn(param_1);
LAB_002ae1e4:
    *param_4 = uVar5;
    return;
  case 0x11:
    uVar2 = QQuickAnchors::alignWhenCentered(param_1);
    *(undefined1 *)param_4 = uVar2;
  default:
    goto switchD_002ae100_default;
  }
  *param_4 = uVar5;
switchD_002ae100_default:
  return;
}

