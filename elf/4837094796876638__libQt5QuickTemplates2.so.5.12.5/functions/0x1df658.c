// 功能：调用 QQuickMenuBarItem::menuBarChanged 处理状态变化。
// rea decompile_all
// name: FUN_001df658
// address: 0x1df658
// body: available
// range: 0x1df658-0x1df7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df684 to 0x182ea0 QQuickMenuBarItem::triggered (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1df68c to 0x189400 QQuickMenuBarItem::menuBarChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1df694 to 0x188860 QQuickMenuBarItem::menuChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1df69c to 0x185870 QQuickMenuBarItem::highlightedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1df7ac to 0x184860 QQuickMenuBarItem::setMenu (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1df7b4 to 0x186060 QQuickMenuBarItem::setHighlighted (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001df7c8) */

void FUN_001df658(QQuickMenuBarItem *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickMenuBarItem::triggered(param_1);
      return;
    case 1:
      QQuickMenuBarItem::menuBarChanged(param_1);
      return;
    case 2:
      QQuickMenuBarItem::menuChanged(param_1);
      return;
    case 3:
      QQuickMenuBarItem::highlightedChanged(param_1);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        if (param_3 == 1) {
          QQuickMenuBarItem::setMenu(param_1,*(QQuickMenu **)*param_4);
          return;
        }
        if (param_3 == 2) {
          QQuickMenuBarItem::setHighlighted(param_1,*(bool *)*param_4);
          return;
        }
        return;
      }
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        uVar5 = QQuickMenuBarItem::menu(param_1);
      }
      else {
        if (param_3 == 2) {
          uVar2 = QQuickMenuBarItem::isHighlighted(param_1);
          *(undefined1 *)param_4 = uVar2;
          return;
        }
        if (param_3 != 0) {
          return;
        }
        uVar5 = QQuickMenuBarItem::menuBar(param_1);
      }
      *param_4 = uVar5;
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickMenuBarItem::triggered) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar4 == QQuickMenuBarItem::menuBarChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 1;
        goto LAB_001df6ec;
      }
    }
    else if (pcVar4 == QQuickMenuBarItem::menuChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
      goto LAB_001df6ec;
    }
    if ((pcVar4 == QQuickMenuBarItem::highlightedChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
LAB_001df6ec:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
  }
  return;
}

