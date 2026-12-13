// 功能：功能未能确认；可见对 QQuickFlickable::setContentY、QQuickFlickable::setContentX 的调用。
// rea decompile_all
// name: FUN_0035f814
// address: 0x35f814
// body: available
// range: 0x35f814-0x35f8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35f868 to 0x20ff80 QQuickFlickable::setContentY (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x35f898 to 0x20bae0 QQuickFlickable::setContentX (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035f814(double param_1,long param_2)

{
  char cVar1;
  QQuickFlickable *this;
  double extraout_d0;
  double dVar2;
  
  this = *(QQuickFlickable **)(param_2 + 8);
  if (*(int *)(param_2 + 0x71c) == 2) {
    cVar1 = FUN_0035a53c();
    dVar2 = extraout_d0;
    if (cVar1 != '\0') {
      dVar2 = (double)FUN_0034ffcc(param_2);
      dVar2 = -param_1 - dVar2;
    }
    QQuickFlickable::setContentY(this,dVar2);
    return;
  }
  cVar1 = FUN_0035a508();
  if (cVar1 != '\0') {
    dVar2 = (double)FUN_0034ffcc(param_2);
    param_1 = -param_1 - dVar2;
  }
  QQuickFlickable::setContentX(this,param_1);
  return;
}

