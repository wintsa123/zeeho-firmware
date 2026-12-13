// 功能：处理 PowerController 的 DelayTimeOutOffTimer 槽调用。
// rea decompile_all
// name: PowerController::slotsDelayTimeOutOffTimer
// address: 0x5f9b80
// body: available
// range: 0x5f9b80-0x5f9c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5f9bc4 to 0x5f9698 FUN_005f9698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5f9bf8 to 0x5f9698 FUN_005f9698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5f9c2c to 0x5f9980 FUN_005f9980 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5f9c38 to 0x5f9698 FUN_005f9698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* PowerController::slotsDelayTimeOutOffTimer() */

void __thiscall PowerController::slotsDelayTimeOutOffTimer(PowerController *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x90) < 0) {
    FUN_005f9698(this,0,1);
    return;
  }
  iVar1 = *(int *)(this + 0x90) + -1;
  *(int *)(this + 0x90) = iVar1;
  if (iVar1 == 0) {
    FUN_005f9698(this,1);
    QTimer::stop();
    QTimer::stop();
    FUN_005f9980(this,2,0);
    return;
  }
  if (iVar1 < 4) {
    FUN_005f9778();
    (**(code **)(**(long **)(this + 0x98) + 0x10))(*(long **)(this + 0x98),0x1c);
    FUN_005f9698(this,1);
    return;
  }
  FUN_005f9698(this,0,1);
  return;
}

