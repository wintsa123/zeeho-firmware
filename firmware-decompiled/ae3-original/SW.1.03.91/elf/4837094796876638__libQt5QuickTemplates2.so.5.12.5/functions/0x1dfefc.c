// 功能：调用 QQuickOverlay::modalChanged 处理状态变化。
// rea decompile_all
// name: FUN_001dfefc
// address: 0x1dfefc
// body: available
// range: 0x1dfefc-0x1e008f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dff28 to 0x185d10 QQuickOverlay::modalChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dff30 to 0x187830 QQuickOverlay::modelessChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dff38 to 0x181380 QQuickOverlay::pressed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dff40 to 0x1888a0 QQuickOverlay::released (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0064 to 0x185e70 QQuickOverlay::setModeless (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e0074 to 0x183460 QQuickOverlay::setModal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e0088) */

void FUN_001dfefc(QQuickOverlay *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickOverlay::modalChanged(param_1);
      return;
    case 1:
      QQuickOverlay::modelessChanged(param_1);
      return;
    case 2:
      QQuickOverlay::pressed(param_1);
      return;
    case 3:
      QQuickOverlay::released(param_1);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 0xb) {
        puVar5 = (undefined4 *)*param_4;
        if (param_3 < 2) {
          uVar2 = FUN_001e0574();
        }
        else {
          uVar2 = 0xffffffff;
        }
        *puVar5 = uVar2;
      }
      else if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (param_3 == 0) {
          uVar4 = QQuickOverlay::modal(param_1);
        }
        else {
          if (param_3 != 1) {
            return;
          }
          uVar4 = QQuickOverlay::modeless(param_1);
        }
        *param_4 = uVar4;
      }
      else if (param_2 == 2) {
        if (param_3 == 0) {
          QQuickOverlay::setModal(param_1,*(QQmlComponent **)*param_4);
          return;
        }
        if (param_3 == 1) {
          QQuickOverlay::setModeless(param_1,*(QQmlComponent **)*param_4);
          return;
        }
      }
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickOverlay::modalChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar3 == QQuickOverlay::modelessChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 1;
        goto LAB_001dff90;
      }
    }
    else if (pcVar3 == QQuickOverlay::pressed) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
      goto LAB_001dff90;
    }
    if ((pcVar3 == QQuickOverlay::released) && (puVar1[1] == 0)) {
      uVar2 = 3;
LAB_001dff90:
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
  }
  return;
}

