// 功能：调用 QQuickPathAngleArc::centerXChanged 处理状态变化。
// rea decompile_all
// name: FUN_002596dc
// address: 0x2596dc
// body: available
// range: 0x2596dc-0x25990b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x259700 to 0x204e80 QQuickPathAngleArc::centerXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259704 to 0x211a80 QQuickPathAngleArc::centerYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259708 to 0x214b10 QQuickPathAngleArc::radiusXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25970c to 0x213b20 QQuickPathAngleArc::radiusYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259710 to 0x20f900 QQuickPathAngleArc::startAngleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259714 to 0x206390 QQuickPathAngleArc::sweepAngleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259718 to 0x214aa0 QQuickPathAngleArc::moveToStartChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2598c0 to 0x206b20 QQuickPathAngleArc::setCenterX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2598c8 to 0x20d7a0 QQuickPathAngleArc::setCenterY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2598d0 to 0x216050 QQuickPathAngleArc::setRadiusX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2598d8 to 0x212fa0 QQuickPathAngleArc::setRadiusY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2598e0 to 0x212760 QQ
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002596dc(QQuickPathAngleArc *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  double *pdVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPathAngleArc::centerXChanged(param_1);
      return;
    case 1:
      QQuickPathAngleArc::centerYChanged(param_1);
      return;
    case 2:
      QQuickPathAngleArc::radiusXChanged(param_1);
      return;
    case 3:
      QQuickPathAngleArc::radiusYChanged(param_1);
      return;
    case 4:
      QQuickPathAngleArc::startAngleChanged(param_1);
      return;
    case 5:
      QQuickPathAngleArc::sweepAngleChanged(param_1);
      return;
    case 6:
      QQuickPathAngleArc::moveToStartChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickPathAngleArc::centerXChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickPathAngleArc::centerYChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_00259768;
    }
    if ((pcVar4 == QQuickPathAngleArc::radiusXChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_00259768;
    }
    if (pcVar4 == QQuickPathAngleArc::radiusYChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_00259768;
      }
LAB_002598f4:
      if (pcVar4 == QQuickPathAngleArc::sweepAngleChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickPathAngleArc::startAngleChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_00259768;
        }
        goto LAB_002598f4;
      }
      if (pcVar4 == QQuickPathAngleArc::sweepAngleChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 5;
        goto LAB_00259768;
      }
    }
    if ((pcVar4 != QQuickPathAngleArc::moveToStartChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 6;
LAB_00259768:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar5 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickPathAngleArc::setCenterX(param_1,*pdVar5);
      return;
    case 1:
      QQuickPathAngleArc::setCenterY(param_1,*pdVar5);
      return;
    case 2:
      QQuickPathAngleArc::setRadiusX(param_1,*pdVar5);
      return;
    case 3:
      QQuickPathAngleArc::setRadiusY(param_1,*pdVar5);
      return;
    case 4:
      QQuickPathAngleArc::setStartAngle(param_1,*pdVar5);
      return;
    case 5:
      QQuickPathAngleArc::setSweepAngle(param_1,*pdVar5);
      return;
    case 6:
      QQuickPathAngleArc::setMoveToStart(param_1,*(bool *)pdVar5);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickPathAngleArc::centerX(param_1);
    break;
  case 1:
    uVar6 = QQuickPathAngleArc::centerY(param_1);
    break;
  case 2:
    uVar6 = QQuickPathAngleArc::radiusX(param_1);
    break;
  case 3:
    uVar6 = QQuickPathAngleArc::radiusY(param_1);
    break;
  case 4:
    uVar6 = QQuickPathAngleArc::startAngle(param_1);
    break;
  case 5:
    uVar6 = QQuickPathAngleArc::sweepAngle(param_1);
    break;
  case 6:
    uVar2 = QQuickPathAngleArc::moveToStart(param_1);
    *(undefined1 *)param_4 = uVar2;
  default:
    goto switchD_00259844_default;
  }
  *param_4 = uVar6;
switchD_00259844_default:
  return;
}

