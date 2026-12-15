// 功能：调用 QQuickPathQuad::controlXChanged 处理状态变化。
// rea decompile_all
// name: FUN_002589d0
// address: 0x2589d0
// body: available
// range: 0x2589d0-0x258b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2589f4 to 0x211b90 QQuickPathQuad::controlXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2589f8 to 0x20fc00 QQuickPathQuad::controlYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2589fc to 0x209640 QQuickPathQuad::relativeControlXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258a00 to 0x20b410 QQuickPathQuad::relativeControlYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258b2c to 0x2059b0 QQuickPathQuad::setControlX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258b34 to 0x20de90 QQuickPathQuad::setControlY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258b3c to 0x208d20 QQuickPathQuad::setRelativeControlX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x258b44 to 0x215e60 QQuickPathQuad::setRelativeControlY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.;
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00258b58) */

void FUN_002589d0(QQuickPathQuad *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPathQuad::controlXChanged(param_1);
      return;
    case 1:
      QQuickPathQuad::controlYChanged(param_1);
      return;
    case 2:
      QQuickPathQuad::relativeControlXChanged(param_1);
      return;
    case 3:
      QQuickPathQuad::relativeControlYChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickPathQuad::controlXChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar3 == QQuickPathQuad::controlYChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 1;
        goto LAB_00258a50;
      }
    }
    else if (pcVar3 == QQuickPathQuad::relativeControlXChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
      goto LAB_00258a50;
    }
    if (pcVar3 != QQuickPathQuad::relativeControlYChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 3;
LAB_00258a50:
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
      QQuickPathQuad::setControlX(param_1,*pdVar4);
      return;
    case 1:
      QQuickPathQuad::setControlY(param_1,*pdVar4);
      return;
    case 2:
      QQuickPathQuad::setRelativeControlX(param_1,*pdVar4);
      return;
    case 3:
      QQuickPathQuad::setRelativeControlY(param_1,*pdVar4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickPathQuad::controlX(param_1);
    break;
  case 1:
    uVar5 = QQuickPathQuad::controlY(param_1);
    break;
  case 2:
    uVar5 = QQuickPathQuad::relativeControlX(param_1);
    break;
  case 3:
    uVar5 = QQuickPathQuad::relativeControlY(param_1);
    break;
  default:
    goto switchD_00258acc_default;
  }
  *param_4 = uVar5;
switchD_00258acc_default:
  return;
}

