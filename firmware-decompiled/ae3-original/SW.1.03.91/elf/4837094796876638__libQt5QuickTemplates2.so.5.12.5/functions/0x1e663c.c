// 功能：调用 QQuickSwipeViewAttached::indexChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e663c
// address: 0x1e663c
// body: available
// range: 0x1e663c-0x1e67d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e6660 to 0x189be0 QQuickSwipeViewAttached::indexChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e6664 to 0x188ff0 QQuickSwipeViewAttached::isCurrentItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e6668 to 0x181530 QQuickSwipeViewAttached::viewChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e666c to 0x186850 QQuickSwipeViewAttached::isNextItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e6670 to 0x183810 QQuickSwipeViewAttached::isPreviousItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e67d0) */

void FUN_001e663c(QQuickSwipeViewAttached *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickSwipeViewAttached::indexChanged(param_1);
      return;
    case 1:
      QQuickSwipeViewAttached::isCurrentItemChanged(param_1);
      return;
    case 2:
      QQuickSwipeViewAttached::viewChanged(param_1);
      return;
    case 3:
      QQuickSwipeViewAttached::isNextItemChanged(param_1);
      return;
    case 4:
      QQuickSwipeViewAttached::isPreviousItemChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickSwipeViewAttached::indexChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickSwipeViewAttached::isCurrentItemChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else {
      if (pcVar4 == QQuickSwipeViewAttached::viewChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_001e66c0;
        }
      }
      else if (pcVar4 == QQuickSwipeViewAttached::isNextItemChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
        goto LAB_001e66c0;
      }
      if (pcVar4 != QQuickSwipeViewAttached::isPreviousItemChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
LAB_001e66c0:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 2) {
      uVar3 = FUN_001e6acc();
    }
    else {
      uVar3 = 0xffffffff;
    }
LAB_001e674c:
    *(undefined4 *)param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQuickSwipeViewAttached::index(param_1);
    goto LAB_001e674c;
  case 1:
    uVar2 = QQuickSwipeViewAttached::isCurrentItem(param_1);
    break;
  case 2:
    uVar5 = QQuickSwipeViewAttached::view(param_1);
    *param_4 = uVar5;
    return;
  case 3:
    uVar2 = QQuickSwipeViewAttached::isNextItem(param_1);
    break;
  case 4:
    uVar2 = QQuickSwipeViewAttached::isPreviousItem(param_1);
    break;
  default:
    goto switchD_001e678c_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_001e678c_default:
  return;
}

