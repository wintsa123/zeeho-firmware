// 功能：调用 QQuickPageIndicator::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e0ae8
// address: 0x1e0ae8
// body: available
// range: 0x1e0ae8-0x1e0cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e0b0c to 0x184ce0 QQuickPageIndicator::countChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0b10 to 0x187080 QQuickPageIndicator::currentIndexChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0b14 to 0x187530 QQuickPageIndicator::interactiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0b18 to 0x184520 QQuickPageIndicator::delegateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0c78 to 0x189f70 QQuickPageIndicator::setCount (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0c88 to 0x180fc0 QQuickPageIndicator::setCurrentIndex (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0c98 to 0x182e60 QQuickPageIndicator::setInteractive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0ca8 to 0x186aa0 QQuickPageIndicator::setDelegate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e0cbc) */

void FUN_001e0ae8(QQuickPageIndicator *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPageIndicator::countChanged(param_1);
      return;
    case 1:
      QQuickPageIndicator::currentIndexChanged(param_1);
      return;
    case 2:
      QQuickPageIndicator::interactiveChanged(param_1);
      return;
    case 3:
      QQuickPageIndicator::delegateChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickPageIndicator::countChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar4 == QQuickPageIndicator::currentIndexChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 1;
        goto LAB_001e0b68;
      }
    }
    else if (pcVar4 == QQuickPageIndicator::interactiveChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
      goto LAB_001e0b68;
    }
    if (pcVar4 != QQuickPageIndicator::delegateChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 3;
LAB_001e0b68:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 3) {
      uVar3 = FUN_001e0574();
    }
    else {
      uVar3 = 0xffffffff;
    }
    goto LAB_001e0bd4;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    piVar6 = (int *)*param_4;
    switch(param_3) {
    case 0:
      QQuickPageIndicator::setCount(param_1,*piVar6);
      return;
    case 1:
      QQuickPageIndicator::setCurrentIndex(param_1,*piVar6);
      return;
    case 2:
      QQuickPageIndicator::setInteractive(param_1,SUB41(*piVar6,0));
      return;
    case 3:
      QQuickPageIndicator::setDelegate(param_1,*(QQmlComponent **)piVar6);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQuickPageIndicator::count(param_1);
    goto LAB_001e0bd4;
  case 1:
    uVar3 = QQuickPageIndicator::currentIndex(param_1);
LAB_001e0bd4:
    *(undefined4 *)param_4 = uVar3;
    break;
  case 2:
    uVar2 = QQuickPageIndicator::isInteractive(param_1);
    *(undefined1 *)param_4 = uVar2;
    break;
  case 3:
    uVar5 = QQuickPageIndicator::delegate(param_1);
    *param_4 = uVar5;
  }
  return;
}

