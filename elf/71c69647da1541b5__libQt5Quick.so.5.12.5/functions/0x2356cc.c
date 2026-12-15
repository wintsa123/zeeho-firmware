// 功能：功能未能确认；可见对 QQuickPropertyChanges::restoreEntryValues、QQuickPropertyChanges::object 的调用。
// rea decompile_all
// name: FUN_002356cc
// address: 0x2356cc
// body: available
// range: 0x2356cc-0x23575b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x235744 to 0x20b9d0 QQuickPropertyChanges::setObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23574c to 0x212dd0 QQuickPropertyChanges::setRestoreEntryValues (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x235754 to 0x206680 QQuickPropertyChanges::setIsExplicit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002356cc(QQuickPropertyChanges *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined1 uVar2;
  
  if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar2 = QQuickPropertyChanges::restoreEntryValues(param_1);
    }
    else {
      if (param_3 != 2) {
        if (param_3 == 0) {
          uVar1 = QQuickPropertyChanges::object(param_1);
          *param_4 = uVar1;
          return;
        }
        return;
      }
      uVar2 = QQuickPropertyChanges::isExplicit(param_1);
    }
    *(undefined1 *)param_4 = uVar2;
    return;
  }
  if (param_2 == 2) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      QQuickPropertyChanges::setRestoreEntryValues(param_1,*(bool *)param_4);
      return;
    }
    if (param_3 == 2) {
      QQuickPropertyChanges::setIsExplicit(param_1,*(bool *)param_4);
      return;
    }
    if (param_3 == 0) {
      QQuickPropertyChanges::setObject(param_1,(QObject *)*param_4);
      return;
    }
  }
  return;
}

