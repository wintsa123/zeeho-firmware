// 功能：调用 QQuickWindowQmlImpl::visibleChanged 处理状态变化。
// rea decompile_all
// name: FUN_00340738
// address: 0x340738
// body: available
// range: 0x340738-0x340897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34076c to 0x204380 QQuickWindowQmlImpl::visibleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34077c to 0x20a870 QQuickWindowQmlImpl::visibilityChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x340784 to 0x20c8a0 QQuickWindowQmlImpl::screenChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34078c to 0x20f820 QQuickWindowQmlImpl::setWindowVisibility (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x340880 to 0x20bd90 QQuickWindowQmlImpl::setVisible (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x340888 to 0x20aeb0 QQuickWindowQmlImpl::setVisibility (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x340890 to 0x213f50 QQuickWindowQmlImpl::setScreen (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340738(QObject *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickWindowQmlImpl::visibleChanged((QQuickWindowQmlImpl *)param_1,*(bool *)param_4[1]);
      return;
    case 1:
      QQuickWindowQmlImpl::visibilityChanged
                ((QQuickWindowQmlImpl *)param_1,*(undefined4 *)param_4[1]);
      return;
    case 2:
      QQuickWindowQmlImpl::screenChanged((QQuickWindowQmlImpl *)param_1);
      return;
    case 3:
      QQuickWindowQmlImpl::setWindowVisibility((QQuickWindowQmlImpl *)param_1);
      return;
    }
  }
  else {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar5 = (code *)*puVar1;
      if ((pcVar5 == QQuickWindowQmlImpl::visibleChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar5 == QQuickWindowQmlImpl::visibilityChanged) && (puVar1[1] == 0)) {
        uVar3 = 1;
      }
      else {
        if (pcVar5 != QQuickWindowQmlImpl::screenChanged) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 2;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        uVar3 = QWindow::visibility();
        *(undefined4 *)param_4 = uVar3;
      }
      else if (param_3 == 2) {
        uVar4 = QQuickWindowQmlImpl::screen((QQuickWindowQmlImpl *)param_1);
        *param_4 = uVar4;
      }
      else if (param_3 == 0) {
        uVar2 = QWindow::isVisible();
        *(undefined1 *)param_4 = uVar2;
      }
      return;
    }
    if (param_2 == 2) {
      if (param_3 == 1) {
        QQuickWindowQmlImpl::setVisibility((QQuickWindowQmlImpl *)param_1,*(undefined4 *)*param_4);
        return;
      }
      if (param_3 == 2) {
        QQuickWindowQmlImpl::setScreen(param_1);
        return;
      }
      if (param_3 == 0) {
        QQuickWindowQmlImpl::setVisible((QQuickWindowQmlImpl *)param_1,*(bool *)*param_4);
        return;
      }
    }
  }
  return;
}

