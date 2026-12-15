// 功能：调用 QQuickPathCubic::control1XChanged 处理状态变化。
// rea decompile_all
// name: FUN_00258e80
// address: 0x258e80
// body: available
// range: 0x258e80-0x2590df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x258ea4 to 0x20aa50 QQuickPathCubic::control1XChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258ea8 to 0x2159d0 QQuickPathCubic::control1YChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258eac to 0x2062c0 QQuickPathCubic::control2XChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258eb0 to 0x214300 QQuickPathCubic::control2YChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258eb4 to 0x2036d0 QQuickPathCubic::relativeControl1XChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258eb8 to 0x214030 QQuickPathCubic::relativeControl1YChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258ebc to 0x205510 QQuickPathCubic::relativeControl2XChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258ec0 to 0x204010 QQuickPathCubic::relativeControl2YChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25908c to 0x204460 QQuickPathCubic::setControl1X (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259094 to 0x20c6c0 QQuickPathCubic::setControl1Y (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25909c to 0x207720 QQuickPathCubic::setControl2X (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2590a4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00258e80(QQuickPathCubic *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPathCubic::control1XChanged(param_1);
      return;
    case 1:
      QQuickPathCubic::control1YChanged(param_1);
      return;
    case 2:
      QQuickPathCubic::control2XChanged(param_1);
      return;
    case 3:
      QQuickPathCubic::control2YChanged(param_1);
      return;
    case 4:
      QQuickPathCubic::relativeControl1XChanged(param_1);
      return;
    case 5:
      QQuickPathCubic::relativeControl1YChanged(param_1);
      return;
    case 6:
      QQuickPathCubic::relativeControl2XChanged(param_1);
      return;
    case 7:
      QQuickPathCubic::relativeControl2YChanged(param_1);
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
        QQuickPathCubic::setControl1X(param_1,*pdVar4);
        return;
      case 1:
        QQuickPathCubic::setControl1Y(param_1,*pdVar4);
        return;
      case 2:
        QQuickPathCubic::setControl2X(param_1,*pdVar4);
        return;
      case 3:
        QQuickPathCubic::setControl2Y(param_1,*pdVar4);
        return;
      case 4:
        QQuickPathCubic::setRelativeControl1X(param_1,*pdVar4);
        return;
      case 5:
        QQuickPathCubic::setRelativeControl1Y(param_1,*pdVar4);
        return;
      case 6:
        QQuickPathCubic::setRelativeControl2X(param_1,*pdVar4);
        return;
      case 7:
        QQuickPathCubic::setRelativeControl2Y(param_1,*pdVar4);
        return;
      default:
        return;
      }
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar5 = QQuickPathCubic::control1X(param_1);
      break;
    case 1:
      uVar5 = QQuickPathCubic::control1Y(param_1);
      break;
    case 2:
      uVar5 = QQuickPathCubic::control2X(param_1);
      break;
    case 3:
      uVar5 = QQuickPathCubic::control2Y(param_1);
      break;
    case 4:
      uVar5 = QQuickPathCubic::relativeControl1X(param_1);
      break;
    case 5:
      uVar5 = QQuickPathCubic::relativeControl1Y(param_1);
      break;
    case 6:
      uVar5 = QQuickPathCubic::relativeControl2X(param_1);
      break;
    case 7:
      uVar5 = QQuickPathCubic::relativeControl2Y(param_1);
      break;
    default:
      goto switchD_0025900c_default;
    }
    *param_4 = uVar5;
switchD_0025900c_default:
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar3 = (code *)*puVar1;
  if ((pcVar3 == QQuickPathCubic::control1XChanged) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if ((pcVar3 == QQuickPathCubic::control1YChanged) && (puVar1[1] == 0)) {
    uVar2 = 1;
    goto LAB_00258f10;
  }
  if ((pcVar3 == QQuickPathCubic::control2XChanged) && (puVar1[1] == 0)) {
    uVar2 = 2;
    goto LAB_00258f10;
  }
  if ((pcVar3 == QQuickPathCubic::control2YChanged) && (puVar1[1] == 0)) {
    uVar2 = 3;
    goto LAB_00258f10;
  }
  if (pcVar3 == QQuickPathCubic::relativeControl1XChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 4;
      goto LAB_00258f10;
    }
LAB_002590c8:
    if (pcVar3 == QQuickPathCubic::relativeControl2XChanged) {
      return;
    }
  }
  else {
    if (pcVar3 == QQuickPathCubic::relativeControl1YChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 5;
        goto LAB_00258f10;
      }
      goto LAB_002590c8;
    }
    if (pcVar3 == QQuickPathCubic::relativeControl2XChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
      goto LAB_00258f10;
    }
  }
  if ((pcVar3 != QQuickPathCubic::relativeControl2YChanged) || (puVar1[1] != 0)) {
    return;
  }
  uVar2 = 7;
LAB_00258f10:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

