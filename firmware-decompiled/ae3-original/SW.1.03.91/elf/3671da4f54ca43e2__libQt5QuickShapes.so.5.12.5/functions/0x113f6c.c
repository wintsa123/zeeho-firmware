// 功能：调用 QQuickShapeConicalGradient::centerYChanged 处理状态变化。
// rea decompile_all
// name: FUN_00113f6c
// address: 0x113f6c
// body: available
// range: 0x113f6c-0x1140a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113f84 to 0x112180 QQuickShapeConicalGradient::centerXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113f88 to 0x112250 QQuickShapeConicalGradient::centerYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113f8c to 0x110b70 QQuickShapeConicalGradient::angleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114078 to 0x110b30 QQuickShapeConicalGradient::setCenterX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114080 to 0x110e60 QQuickShapeConicalGradient::setCenterY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114088 to 0x111a50 QQuickShapeConicalGradient::setAngle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011409c) */

void FUN_00113f6c(QQuickShapeConicalGradient *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      QQuickShapeConicalGradient::centerYChanged(param_1);
      return;
    }
    if (param_3 == 2) {
      QQuickShapeConicalGradient::angleChanged(param_1);
      return;
    }
    if (param_3 == 0) {
      QQuickShapeConicalGradient::centerXChanged(param_1);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (param_3 == 1) {
          uVar5 = QQuickShapeConicalGradient::centerY(param_1);
        }
        else if (param_3 == 2) {
          uVar5 = QQuickShapeConicalGradient::angle(param_1);
        }
        else {
          if (param_3 != 0) {
            return;
          }
          uVar5 = QQuickShapeConicalGradient::centerX(param_1);
        }
        *param_4 = uVar5;
        return;
      }
      if (param_2 != 2) {
        return;
      }
      pdVar4 = (double *)*param_4;
      if (param_3 == 1) {
        QQuickShapeConicalGradient::setCenterY(param_1,*pdVar4);
        return;
      }
      if (param_3 == 2) {
        QQuickShapeConicalGradient::setAngle(param_1,*pdVar4);
        return;
      }
      if (param_3 == 0) {
        QQuickShapeConicalGradient::setCenterX(param_1,*pdVar4);
        return;
      }
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == QQuickShapeConicalGradient::centerXChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar3 == QQuickShapeConicalGradient::centerYChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
      goto LAB_00113fdc;
    }
    if ((pcVar3 == QQuickShapeConicalGradient::angleChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
LAB_00113fdc:
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
  }
  return;
}

