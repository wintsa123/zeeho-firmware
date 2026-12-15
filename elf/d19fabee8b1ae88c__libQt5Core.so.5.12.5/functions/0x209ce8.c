// 功能：调用 QTimeLine::valueChanged 处理状态变化。
// rea decompile_all
// name: FUN_00209ce8
// address: 0x209ce8
// body: available
// range: 0x209ce8-0x209f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209ce8(QTimeLine *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  QEasingCurve *pQVar4;
  code *pcVar5;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QTimeLine::valueChanged(*(QTimeLine **)param_4[1],param_1,0);
      return;
    case 1:
      QTimeLine::frameChanged(param_1,*(undefined4 *)param_4[1],0);
      return;
    case 2:
      QTimeLine::stateChanged(param_1,*(undefined4 *)param_4[1],0);
      return;
    case 3:
      QTimeLine::finished(param_1,0);
      return;
    case 4:
      QTimeLine::start(param_1);
      return;
    case 5:
      QTimeLine::resume(param_1);
      return;
    case 6:
      QTimeLine::stop(param_1);
      return;
    case 7:
      QTimeLine::setPaused(param_1,*(bool *)param_4[1]);
      return;
    case 8:
      pQVar4 = (QEasingCurve *)param_4[1];
      break;
    case 9:
      QTimeLine::toggleDirection(param_1);
      return;
    default:
      return;
    }
switchD_00209eec_caseD_2:
    QTimeLine::setCurrentTime(param_1,*(int *)pQVar4);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QTimeLine::valueChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QTimeLine::frameChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
    }
    else if ((pcVar5 == QTimeLine::stateChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
    }
    else {
      if (pcVar5 != QTimeLine::finished) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar4 = (QEasingCurve *)*param_4;
    switch(param_3) {
    case 0:
      QTimeLine::setDuration(param_1,*(int *)pQVar4);
      return;
    case 1:
      QTimeLine::setUpdateInterval(param_1,*(int *)pQVar4);
      return;
    case 2:
      goto switchD_00209eec_caseD_2;
    case 3:
      QTimeLine::setDirection(param_1,*(undefined4 *)pQVar4);
      return;
    case 4:
      QTimeLine::setLoopCount(param_1,*(int *)pQVar4);
      return;
    case 5:
      QTimeLine::setCurveShape(param_1,*(undefined4 *)pQVar4);
      return;
    case 6:
      QTimeLine::setEasingCurve(param_1,pQVar4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QTimeLine::duration(param_1);
    break;
  case 1:
    uVar2 = QTimeLine::updateInterval(param_1);
    break;
  case 2:
    uVar2 = QTimeLine::currentTime(param_1);
    break;
  case 3:
    uVar2 = QTimeLine::direction(param_1);
    break;
  case 4:
    uVar2 = QTimeLine::loopCount(param_1);
    break;
  case 5:
    uVar2 = QTimeLine::curveShape(param_1);
    break;
  case 6:
    QTimeLine::easingCurve();
    uVar3 = *param_4;
    *param_4 = local_8;
    local_8 = uVar3;
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_8);
  default:
    goto switchD_00209d14_default;
  }
  *(undefined4 *)param_4 = uVar2;
switchD_00209d14_default:
  return;
}

