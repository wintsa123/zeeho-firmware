// 功能：调用 QQuickDelayButton::delayChanged 处理状态变化。
// rea decompile_all
// name: FUN_001dc850
// address: 0x1dc850
// body: available
// range: 0x1dc850-0x1dc9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dc87c to 0x186760 QQuickDelayButton::activated (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc884 to 0x186e90 QQuickDelayButton::delayChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc88c to 0x182b50 QQuickDelayButton::progressChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc894 to 0x1836f0 QQuickDelayButton::transitionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc9a8 to 0x189730 QQuickDelayButton::setDelay (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc9b0 to 0x18a450 QQuickDelayButton::setProgress (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc9b8 to 0x184f10 QQuickDelayButton::setTransition (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001dc9cc) */

void FUN_001dc850(QQuickDelayButton *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  double *pdVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickDelayButton::activated(param_1);
      return;
    case 1:
      QQuickDelayButton::delayChanged(param_1);
      return;
    case 2:
      QQuickDelayButton::progressChanged(param_1);
      return;
    case 3:
      QQuickDelayButton::transitionChanged(param_1);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (param_3 == 1) {
          uVar4 = QQuickDelayButton::progress(param_1);
          *param_4 = uVar4;
        }
        else if (param_3 == 2) {
          uVar4 = QQuickDelayButton::transition(param_1);
          *param_4 = uVar4;
        }
        else if (param_3 == 0) {
          uVar2 = QQuickDelayButton::delay(param_1);
          *(undefined4 *)param_4 = uVar2;
        }
        return;
      }
      if (param_2 != 2) {
        return;
      }
      pdVar5 = (double *)*param_4;
      if (param_3 == 1) {
        QQuickDelayButton::setProgress(param_1,*pdVar5);
        return;
      }
      if (param_3 == 2) {
        QQuickDelayButton::setTransition(param_1,(QQuickTransition *)*pdVar5);
        return;
      }
      if (param_3 == 0) {
        QQuickDelayButton::setDelay(param_1,*(int *)pdVar5);
        return;
      }
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickDelayButton::activated) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar3 == QQuickDelayButton::delayChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 1;
        goto LAB_001dc8e4;
      }
    }
    else if (pcVar3 == QQuickDelayButton::progressChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
      goto LAB_001dc8e4;
    }
    if ((pcVar3 == QQuickDelayButton::transitionChanged) && (puVar1[1] == 0)) {
      uVar2 = 3;
LAB_001dc8e4:
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
  }
  return;
}

