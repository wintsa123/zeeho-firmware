// 功能：调用 QQuickPathArc::radiusXChanged 处理状态变化。
// rea decompile_all
// name: FUN_0025934c
// address: 0x25934c
// body: available
// range: 0x25934c-0x259517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x259370 to 0x20aa30 QQuickPathArc::radiusXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259374 to 0x2105f0 QQuickPathArc::radiusYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259378 to 0x215ff0 QQuickPathArc::useLargeArcChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25937c to 0x207850 QQuickPathArc::directionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x259380 to 0x20ed30 QQuickPathArc::xAxisRotationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2594dc to 0x2116e0 QQuickPathArc::setRadiusX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2594e4 to 0x20ecc0 QQuickPathArc::setRadiusY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2594ec to 0x2039f0 QQuickPathArc::setUseLargeArc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2594f4 to 0x2096a0 QQuickPathArc::setDirection (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2594fc to 0x212550 QQuickPathArc::setXAxisRotation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream iss
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00259510) */

void FUN_0025934c(QQuickPathArc *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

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
      QQuickPathArc::radiusXChanged(param_1);
      return;
    case 1:
      QQuickPathArc::radiusYChanged(param_1);
      return;
    case 2:
      QQuickPathArc::useLargeArcChanged(param_1);
      return;
    case 3:
      QQuickPathArc::directionChanged(param_1);
      return;
    case 4:
      QQuickPathArc::xAxisRotationChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickPathArc::radiusXChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickPathArc::radiusYChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else {
      if (pcVar4 == QQuickPathArc::useLargeArcChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_002593d0;
        }
      }
      else if (pcVar4 == QQuickPathArc::directionChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
        goto LAB_002593d0;
      }
      if (pcVar4 != QQuickPathArc::xAxisRotationChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
LAB_002593d0:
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
      QQuickPathArc::setRadiusX(param_1,*pdVar5);
      return;
    case 1:
      QQuickPathArc::setRadiusY(param_1,*pdVar5);
      return;
    case 2:
      QQuickPathArc::setUseLargeArc(param_1,*(bool *)pdVar5);
      return;
    case 3:
      QQuickPathArc::setDirection(param_1,*(undefined4 *)pdVar5);
      return;
    case 4:
      QQuickPathArc::setXAxisRotation(param_1,*pdVar5);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickPathArc::radiusX(param_1);
    break;
  case 1:
    uVar6 = QQuickPathArc::radiusY(param_1);
    break;
  case 2:
    uVar2 = QQuickPathArc::useLargeArc(param_1);
    *(undefined1 *)param_4 = uVar2;
    return;
  case 3:
    uVar3 = QQuickPathArc::direction(param_1);
    *(undefined4 *)param_4 = uVar3;
    return;
  case 4:
    uVar6 = QQuickPathArc::xAxisRotation(param_1);
    break;
  default:
    goto switchD_0025946c_default;
  }
  *param_4 = uVar6;
switchD_0025946c_default:
  return;
}

