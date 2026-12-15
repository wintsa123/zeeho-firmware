// 功能：调用 QQuickPaddedRectangle::paddingChanged 处理状态变化。
// rea decompile_all
// name: FUN_00124124
// address: 0x124124
// body: available
// range: 0x124124-0x124323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124148 to 0x118400 QQuickPaddedRectangle::paddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12414c to 0x117e80 QQuickPaddedRectangle::topPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x124150 to 0x118cd0 QQuickPaddedRectangle::leftPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x124154 to 0x118f60 QQuickPaddedRectangle::rightPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x124158 to 0x118070 QQuickPaddedRectangle::bottomPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1242ac to 0x119150 QQuickPaddedRectangle::setPadding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1242b4 to 0x118570 QQuickPaddedRectangle::setTopPadding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1242bc to 0x117bc0 QQuickPaddedRectangle::setLeftPadding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1242c4 to 0x118690 QQuickPaddedRectangle::setRightPadding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1242cc to 0x1184e0 QQuickPaddedRectangle::setBottomPadding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1242f8 to 0x118880 QQuickPaddedRectangle::resetPadding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012431c) */

void FUN_00124124(QQuickPaddedRectangle *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPaddedRectangle::paddingChanged(param_1);
      return;
    case 1:
      QQuickPaddedRectangle::topPaddingChanged(param_1);
      return;
    case 2:
      QQuickPaddedRectangle::leftPaddingChanged(param_1);
      return;
    case 3:
      QQuickPaddedRectangle::rightPaddingChanged(param_1);
      return;
    case 4:
      QQuickPaddedRectangle::bottomPaddingChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickPaddedRectangle::paddingChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickPaddedRectangle::topPaddingChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
    }
    else {
      if (pcVar3 == QQuickPaddedRectangle::leftPaddingChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 2;
          goto LAB_001241a8;
        }
      }
      else if (pcVar3 == QQuickPaddedRectangle::rightPaddingChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
        goto LAB_001241a8;
      }
      if (pcVar3 != QQuickPaddedRectangle::bottomPaddingChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
LAB_001241a8:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickPaddedRectangle::setPadding(param_1,*pdVar4);
        return;
      case 1:
        QQuickPaddedRectangle::setTopPadding(param_1,*pdVar4);
        return;
      case 2:
        QQuickPaddedRectangle::setLeftPadding(param_1,*pdVar4);
        return;
      case 3:
        QQuickPaddedRectangle::setRightPadding(param_1,*pdVar4);
        return;
      case 4:
        QQuickPaddedRectangle::setBottomPadding(param_1,*pdVar4);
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
      QQuickPaddedRectangle::resetPadding(param_1);
      return;
    case 1:
      QQuickPaddedRectangle::resetTopPadding(param_1);
      return;
    case 2:
      QQuickPaddedRectangle::resetLeftPadding(param_1);
      return;
    case 3:
      QQuickPaddedRectangle::resetRightPadding(param_1);
      return;
    case 4:
      QQuickPaddedRectangle::resetBottomPadding(param_1);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickPaddedRectangle::padding(param_1);
    break;
  case 1:
    uVar5 = QQuickPaddedRectangle::topPadding(param_1);
    break;
  case 2:
    uVar5 = QQuickPaddedRectangle::leftPadding(param_1);
    break;
  case 3:
    uVar5 = QQuickPaddedRectangle::rightPadding(param_1);
    break;
  case 4:
    uVar5 = QQuickPaddedRectangle::bottomPadding(param_1);
    break;
  default:
    goto switchD_00124244_default;
  }
  *param_4 = uVar5;
switchD_00124244_default:
  return;
}

