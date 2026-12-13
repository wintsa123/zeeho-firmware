// 功能：调用 QQuickCheckDelegate::checkStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00197098
// address: 0x197098
// body: available
// range: 0x197098-0x197223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1970b0 to 0x186880 QQuickCheckDelegate::tristateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1970b4 to 0x187f30 QQuickCheckDelegate::checkStateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1970b8 to 0x187040 QQuickCheckDelegate::nextCheckStateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1971b8 to 0x1866e0 <EXTERNAL>::QJSValue::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1971e8 to 0x186270 QQuickCheckDelegate::setTristate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1971f8 to 0x181640 QQuickCheckDelegate::setCheckState (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x197208 to 0x196d40 FUN_00196d40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019721c) */

void FUN_00197098(QQuickCheckDelegate *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  QJSValue QVar2;
  undefined4 uVar3;
  code *pcVar4;
  QJSValue *this;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      QQuickCheckDelegate::checkStateChanged(param_1);
      return;
    }
    if (param_3 == 2) {
      QQuickCheckDelegate::nextCheckStateChanged(param_1);
      return;
    }
    if (param_3 == 0) {
      QQuickCheckDelegate::tristateChanged(param_1);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 0xb) {
        this = (QJSValue *)*param_4;
        if (param_3 == 2) {
          uVar3 = FUN_00196b14();
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        if (param_2 != 1) {
          if (param_2 != 2) {
            return;
          }
          if (param_3 == 1) {
            QQuickCheckDelegate::setCheckState(param_1,*(undefined4 *)*param_4);
            return;
          }
          if (param_3 == 2) {
            FUN_00196d40(*(undefined8 *)(param_1 + 8));
            return;
          }
          if (param_3 == 0) {
            QQuickCheckDelegate::setTristate(param_1,*(bool *)*param_4);
            return;
          }
          return;
        }
        this = (QJSValue *)*param_4;
        if (param_3 != 1) {
          if (param_3 == 2) {
            QJSValue::operator=(this,(QJSValue *)(*(long *)(param_1 + 8) + 0x270));
            return;
          }
          if (param_3 == 0) {
            QVar2 = (QJSValue)QQuickCheckDelegate::isTristate(param_1);
            *this = QVar2;
            return;
          }
          return;
        }
        uVar3 = QQuickCheckDelegate::checkState(param_1);
      }
      *(undefined4 *)this = uVar3;
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == QQuickCheckDelegate::tristateChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar4 == QQuickCheckDelegate::checkStateChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
      goto LAB_00197108;
    }
    if ((pcVar4 == QQuickCheckDelegate::nextCheckStateChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
LAB_00197108:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
  }
  return;
}

