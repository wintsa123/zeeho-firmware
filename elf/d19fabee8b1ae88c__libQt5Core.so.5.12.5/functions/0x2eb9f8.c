// 功能：功能未能确认；可见对 QSignalMapper::mapped、QSignalMapper::map 的调用。
// rea decompile_all
// name: FUN_002eb9f8
// address: 0x2eb9f8
// body: available
// range: 0x2eb9f8-0x2eba87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2eba20 to 0x18c740 QSignalMapper::mapped (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eba28 to 0x18ef90 QSignalMapper::mapped (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eba34 to 0x18f1b0 QSignalMapper::mapped (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eba40 to 0x18a360 QSignalMapper::mapped (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eba44 to 0x1873c0 QSignalMapper::map (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eba50 to 0x189a50 QSignalMapper::map (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2eba80 to 0x187970 QSignalMapper::removeMappings (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eb9f8(QSignalMapper *param_1,undefined4 param_2,long param_3)

{
  QObject *pQVar1;
  QObject *this;
  
  switch(param_2) {
  case 0:
    QSignalMapper::mapped(param_1,**(int **)(param_3 + 8));
    return;
  case 1:
    QSignalMapper::mapped(param_1,*(QString **)(param_3 + 8));
    return;
  case 2:
    QSignalMapper::mapped(param_1,(QWidget *)**(undefined8 **)(param_3 + 8));
    return;
  case 3:
    QSignalMapper::mapped(param_1,(QObject *)**(undefined8 **)(param_3 + 8));
    return;
  case 4:
    QSignalMapper::map(param_1);
    return;
  case 5:
    QSignalMapper::map(param_1,(QObject *)**(undefined8 **)(param_3 + 8));
    return;
  case 6:
    this = *(QObject **)(*(long *)(param_1 + 8) + 8);
    pQVar1 = (QObject *)QObject::sender(this);
    QSignalMapper::removeMappings((QSignalMapper *)this,pQVar1);
    return;
  default:
    return;
  }
}

