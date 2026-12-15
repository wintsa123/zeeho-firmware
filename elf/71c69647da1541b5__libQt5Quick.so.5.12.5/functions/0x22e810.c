// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_0022e810
// address: 0x22e810
// body: available
// range: 0x22e810-0x22e8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22e8ac to 0x22a278 FUN_0022a278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e810(undefined8 *param_1)

{
  undefined8 *puVar1;
  Node *pNVar2;
  Node *pNVar3;
  
  *param_1 = &PTR_FUN_00426df8;
  param_1[0xe] = &PTR_LAB_00426e20;
  if ((long *)param_1[0x22] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x22] + 8))();
  }
  puVar1 = param_1 + 0x23;
  FUN_0022f108(puVar1);
  pNVar2 = (Node *)QHashData::firstNode((QHashData *)param_1[0x23]);
  FUN_0022f108(puVar1);
  pNVar3 = (Node *)param_1[0x23];
  for (; pNVar3 != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    *(undefined8 *)(*(long *)(pNVar2 + 0x18) + 0x120) = 0;
  }
  FUN_0022f07c(puVar1);
  FUN_0022a278(param_1);
  return;
}

