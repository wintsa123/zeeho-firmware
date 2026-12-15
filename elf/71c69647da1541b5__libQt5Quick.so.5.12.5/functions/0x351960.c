// 功能：功能未能确认；可见对 QQuickFlickable::setContentHeight、QQuickFlickable::setContentWidth 的调用。
// rea decompile_all
// name: FUN_00351960
// address: 0x351960
// body: available
// range: 0x351960-0x351a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x351a00 to 0x212b00 QQuickFlickable::setContentHeight (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x351a18 to 0x203ba0 QQuickFlickable::setContentWidth (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00351960(long *param_1)

{
  QQuickFlickable *this;
  char cVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  this = (QQuickFlickable *)param_1[1];
  dVar3 = (double)(**(code **)(*param_1 + 0xf8))();
  dVar4 = (double)(**(code **)(*param_1 + 0x100))(param_1);
  cVar1 = FUN_00351900(param_1);
  if ((cVar1 == '\0') && (*(int *)(param_1[0xb2] + 0xc) == *(int *)(param_1[0xb2] + 8))) {
    dVar5 = 0.0;
  }
  else {
    dVar5 = (double)FUN_003501ac(param_1);
    dVar6 = (double)FUN_00350154(param_1);
    dVar5 = dVar5 - dVar6;
  }
  iVar2 = (**(code **)(*param_1 + 200))(param_1);
  dVar5 = dVar5 + dVar3 + dVar4;
  if (iVar2 == 2) {
    QQuickFlickable::setContentHeight(this,dVar5);
    return;
  }
  QQuickFlickable::setContentWidth(this,dVar5);
  return;
}

