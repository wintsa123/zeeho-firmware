// 功能：调用 QQuickMenuItem::highlightedChanged 处理状态变化。
// rea decompile_all
// name: FUN_001df9d0
// address: 0x1df9d0
// body: available
// range: 0x1df9d0-0x1dfbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df9fc to 0x183800 QQuickMenuItem::triggered (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dfa04 to 0x188040 QQuickMenuItem::highlightedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dfa0c to 0x183d80 QQuickMenuItem::arrowChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dfa14 to 0x181fc0 QQuickMenuItem::menuChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dfa1c to 0x183710 QQuickMenuItem::subMenuChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dfb98 to 0x1863a0 QQuickMenuItem::setArrow (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dfba8 to 0x188c40 QQuickMenuItem::setHighlighted (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001dfbbc) */

void FUN_001df9d0(QQuickMenuItem *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickMenuItem::triggered(param_1);
      return;
    case 1:
      QQuickMenuItem::highlightedChanged(param_1);
      return;
    case 2:
      QQuickMenuItem::arrowChanged(param_1);
      return;
    case 3:
      QQuickMenuItem::menuChanged(param_1);
      return;
    case 4:
      QQuickMenuItem::subMenuChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickMenuItem::triggered) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickMenuItem::highlightedChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else {
      if (pcVar4 == QQuickMenuItem::arrowChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_001dfa6c;
        }
      }
      else if (pcVar4 == QQuickMenuItem::menuChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
        goto LAB_001dfa6c;
      }
      if (pcVar4 != QQuickMenuItem::subMenuChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
LAB_001dfa6c:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    puVar6 = (undefined4 *)*param_4;
    if (param_3 == 1) {
      uVar3 = FUN_0019d774();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar6 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      QQuickMenuItem::setHighlighted(param_1,*(bool *)*param_4);
      return;
    }
    if (param_3 == 1) {
      QQuickMenuItem::setArrow(param_1,*(QQuickItem **)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QQuickMenuItem::isHighlighted(param_1);
    *(undefined1 *)param_4 = uVar2;
    return;
  case 1:
    uVar5 = QQuickMenuItem::arrow(param_1);
    break;
  case 2:
    uVar5 = QQuickMenuItem::menu(param_1);
    break;
  case 3:
    uVar5 = QQuickMenuItem::subMenu(param_1);
    break;
  default:
    goto switchD_001dfb38_default;
  }
  *param_4 = uVar5;
switchD_001dfb38_default:
  return;
}

