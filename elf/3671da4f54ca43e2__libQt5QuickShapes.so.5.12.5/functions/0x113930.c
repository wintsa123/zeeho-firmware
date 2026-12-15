// 功能：调用 QQuickShapeLinearGradient::x1Changed 处理状态变化。
// rea decompile_all
// name: FUN_00113930
// address: 0x113930
// body: available
// range: 0x113930-0x113abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113954 to 0x110c10 QQuickShapeLinearGradient::x1Changed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113958 to 0x111ef0 QQuickShapeLinearGradient::y1Changed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11395c to 0x110f50 QQuickShapeLinearGradient::x2Changed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113960 to 0x111a40 QQuickShapeLinearGradient::y2Changed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113a8c to 0x111410 QQuickShapeLinearGradient::setX1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113a94 to 0x1115e0 QQuickShapeLinearGradient::setY1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113a9c to 0x111ee0 QQuickShapeLinearGradient::setX2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113aa4 to 0x110820 QQuickShapeLinearGradient::setY2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00113ab8) */

void FUN_00113930(QQuickShapeLinearGradient *param_1,int param_2,undefined4 param_3,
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
      QQuickShapeLinearGradient::x1Changed(param_1);
      return;
    case 1:
      QQuickShapeLinearGradient::y1Changed(param_1);
      return;
    case 2:
      QQuickShapeLinearGradient::x2Changed(param_1);
      return;
    case 3:
      QQuickShapeLinearGradient::y2Changed(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickShapeLinearGradient::x1Changed) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar3 == QQuickShapeLinearGradient::y1Changed) {
      if (puVar1[1] == 0) {
        uVar2 = 1;
        goto LAB_001139b0;
      }
    }
    else if (pcVar3 == QQuickShapeLinearGradient::x2Changed) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
      goto LAB_001139b0;
    }
    if (pcVar3 != QQuickShapeLinearGradient::y2Changed) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 3;
LAB_001139b0:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar4 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickShapeLinearGradient::setX1(param_1,*pdVar4);
      return;
    case 1:
      QQuickShapeLinearGradient::setY1(param_1,*pdVar4);
      return;
    case 2:
      QQuickShapeLinearGradient::setX2(param_1,*pdVar4);
      return;
    case 3:
      QQuickShapeLinearGradient::setY2(param_1,*pdVar4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickShapeLinearGradient::x1(param_1);
    break;
  case 1:
    uVar5 = QQuickShapeLinearGradient::y1(param_1);
    break;
  case 2:
    uVar5 = QQuickShapeLinearGradient::x2(param_1);
    break;
  case 3:
    uVar5 = QQuickShapeLinearGradient::y2(param_1);
    break;
  default:
    goto switchD_00113a2c_default;
  }
  *param_4 = uVar5;
switchD_00113a2c_default:
  return;
}

