// 功能：调用 QQuickShapeRadialGradient::centerXChanged 处理状态变化。
// rea decompile_all
// name: FUN_00113c7c
// address: 0x113c7c
// body: available
// range: 0x113c7c-0x113e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113ca0 to 0x111b50 QQuickShapeRadialGradient::centerXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113ca4 to 0x112130 QQuickShapeRadialGradient::centerYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113ca8 to 0x110c50 QQuickShapeRadialGradient::focalXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113cac to 0x110e10 QQuickShapeRadialGradient::focalYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113cb0 to 0x1113d0 QQuickShapeRadialGradient::centerRadiusChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113cb4 to 0x110d20 QQuickShapeRadialGradient::focalRadiusChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113e30 to 0x111dc0 QQuickShapeRadialGradient::setCenterX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113e38 to 0x110a10 QQuickShapeRadialGradient::setCenterY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113e40 to 0x112330 QQuickShapeRadialGradient::setCenterRadius (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113e48 to 0x112120 QQuickShapeRadialGradient::setFocalX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113e50 to 0x111ad0 QQuickShapeRadialGradient::setFocalY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observ
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00113c7c(QQuickShapeRadialGradient *param_1,int param_2,undefined4 param_3,
                 undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickShapeRadialGradient::centerXChanged(param_1);
      return;
    case 1:
      QQuickShapeRadialGradient::centerYChanged(param_1);
      return;
    case 2:
      QQuickShapeRadialGradient::focalXChanged(param_1);
      return;
    case 3:
      QQuickShapeRadialGradient::focalYChanged(param_1);
      return;
    case 4:
      QQuickShapeRadialGradient::centerRadiusChanged(param_1);
      return;
    case 5:
      QQuickShapeRadialGradient::focalRadiusChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickShapeRadialGradient::setCenterX(param_1,*pdVar4);
        return;
      case 1:
        QQuickShapeRadialGradient::setCenterY(param_1,*pdVar4);
        return;
      case 2:
        QQuickShapeRadialGradient::setCenterRadius(param_1,*pdVar4);
        return;
      case 3:
        QQuickShapeRadialGradient::setFocalX(param_1,*pdVar4);
        return;
      case 4:
        QQuickShapeRadialGradient::setFocalY(param_1,*pdVar4);
        return;
      case 5:
        QQuickShapeRadialGradient::setFocalRadius(param_1,*pdVar4);
        return;
      default:
        return;
      }
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar5 = QQuickShapeRadialGradient::centerX(param_1);
      break;
    case 1:
      uVar5 = QQuickShapeRadialGradient::centerY(param_1);
      break;
    case 2:
      uVar5 = QQuickShapeRadialGradient::centerRadius(param_1);
      break;
    case 3:
      uVar5 = QQuickShapeRadialGradient::focalX(param_1);
      break;
    case 4:
      uVar5 = QQuickShapeRadialGradient::focalY(param_1);
      break;
    case 5:
      uVar5 = QQuickShapeRadialGradient::focalRadius(param_1);
      break;
    default:
      goto switchD_00113dc0_default;
    }
    *param_4 = uVar5;
switchD_00113dc0_default:
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar3 = (code *)*puVar1;
  if ((pcVar3 == QQuickShapeRadialGradient::centerXChanged) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if ((pcVar3 == QQuickShapeRadialGradient::centerYChanged) && (puVar1[1] == 0)) {
    uVar2 = 1;
    goto LAB_00113d04;
  }
  if (pcVar3 == QQuickShapeRadialGradient::focalXChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 2;
      goto LAB_00113d04;
    }
LAB_00113e5c:
    if (pcVar3 == QQuickShapeRadialGradient::centerRadiusChanged) {
      return;
    }
  }
  else {
    if (pcVar3 == QQuickShapeRadialGradient::focalYChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 3;
        goto LAB_00113d04;
      }
      goto LAB_00113e5c;
    }
    if (pcVar3 == QQuickShapeRadialGradient::centerRadiusChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
      goto LAB_00113d04;
    }
  }
  if ((pcVar3 != QQuickShapeRadialGradient::focalRadiusChanged) || (puVar1[1] != 0)) {
    return;
  }
  uVar2 = 5;
LAB_00113d04:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

