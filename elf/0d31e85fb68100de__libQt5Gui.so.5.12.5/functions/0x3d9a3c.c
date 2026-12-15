// 功能：调用 QDoubleValidator::bottomChanged 处理状态变化。
// rea decompile_all
// name: FUN_003d9a3c
// address: 0x3d9a3c
// body: available
// range: 0x3d9a3c-0x3d9bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d9a68 to 0x1ed650 QDoubleValidator::bottomChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9a70 to 0x1e4040 QDoubleValidator::topChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9a78 to 0x1e8640 QDoubleValidator::decimalsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9a80 to 0x1e0a90 QDoubleValidator::notationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9bb0 to 0x1df300 QDoubleValidator::setBottom (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9bb8 to 0x1e54f0 QDoubleValidator::setTop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9bc0 to 0x1eef40 QDoubleValidator::setDecimals (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d9bc8 to 0x1e6470 QDoubleValidator::setNotation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003d9a3c(QDoubleValidator *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  double *pdVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    if (3 < param_3) {
      return;
    }
    pdVar3 = (double *)param_4[1];
    switch(param_3) {
    case 0:
      QDoubleValidator::bottomChanged(param_1,*pdVar3);
      return;
    case 1:
      QDoubleValidator::topChanged(param_1,*pdVar3);
      return;
    case 2:
      QDoubleValidator::decimalsChanged(param_1,*(int *)pdVar3);
      return;
    case 3:
      QDoubleValidator::notationChanged(param_1,*(int *)pdVar3);
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == QDoubleValidator::bottomChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if ((pcVar4 == QDoubleValidator::topChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
      goto LAB_003d9ad0;
    }
    if ((pcVar4 == QDoubleValidator::decimalsChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
    }
    else {
      if (pcVar4 != QDoubleValidator::notationChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
LAB_003d9ad0:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar3 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QDoubleValidator::setBottom(param_1,*pdVar3);
      return;
    case 1:
      QDoubleValidator::setTop(param_1,*pdVar3);
      return;
    case 2:
      QDoubleValidator::setDecimals((int)param_1);
      return;
    case 3:
      QDoubleValidator::setNotation(param_1,*(undefined4 *)pdVar3);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    break;
  case 1:
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    break;
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    goto LAB_003d9b70;
  case 3:
    uVar2 = QDoubleValidator::notation(param_1);
LAB_003d9b70:
    *(undefined4 *)param_4 = uVar2;
  default:
    goto switchD_003d9b4c_default;
  }
  *param_4 = uVar5;
switchD_003d9b4c_default:
  return;
}

