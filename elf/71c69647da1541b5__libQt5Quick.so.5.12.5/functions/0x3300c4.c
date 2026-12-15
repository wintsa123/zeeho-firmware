// 功能：功能未能确认；可见对 QHashData::nextNode、QQuickAbstractAnimation 的调用。
// rea decompile_all
// name: FUN_003300c4
// address: 0x3300c4
// body: available
// range: 0x3300c4-0x33014f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33014c to 0x214e90 QQuickAbstractAnimation::~QQuickAbstractAnimation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003300c4(QQuickAbstractAnimation *param_1)

{
  long lVar1;
  Node *pNVar2;
  long lVar3;
  Node *pNVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_00439608;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_004396a0;
  *(undefined ***)(param_1 + 0x18) = &PTR_LAB_004396c8;
  lVar1 = lVar3 + 0xf0;
  pNVar2 = (Node *)FUN_00331d98(lVar1);
  FUN_00331d14(lVar1);
  pNVar4 = *(Node **)(lVar3 + 0xf0);
  for (; pNVar4 != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    *(undefined8 *)(*(long *)(pNVar2 + 0x18) + 0x98) = 0;
  }
  QQuickAbstractAnimation::~QQuickAbstractAnimation(param_1);
  return;
}

