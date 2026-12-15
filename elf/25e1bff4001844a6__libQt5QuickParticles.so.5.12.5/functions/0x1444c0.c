// 功能：功能未能确认；可见对 QHashData::nextNode、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_001444c0
// address: 0x1444c0
// body: available
// range: 0x1444c0-0x14456b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144568 to 0x1205fc FUN_001205fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001444c0(undefined8 *param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  Node *pNVar4;
  Node *pNVar5;
  
  pNVar4 = (Node *)param_1[0xe];
  uVar1 = *(uint *)(pNVar4 + 0x20);
  *param_1 = &PTR_LAB_001740a0;
  param_1[2] = &PTR_LAB_00174230;
  lVar3 = *(long *)(pNVar4 + 8) + 8;
  do {
    if (lVar3 == *(long *)(pNVar4 + 8) + 8 + (ulong)uVar1 * 8) {
      pNVar4 = (Node *)param_1[0xe];
      goto LAB_0014453c;
    }
    pNVar5 = *(Node **)(lVar3 + -8);
    lVar3 = lVar3 + 8;
  } while (pNVar4 == pNVar5);
  for (; pNVar4 = (Node *)param_1[0xe], pNVar4 != pNVar5;
      pNVar5 = (Node *)QHashData::nextNode(pNVar5)) {
    operator_delete(*(void **)(pNVar5 + 0x10));
  }
LAB_0014453c:
  cVar2 = FUN_001203f4(pNVar4 + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)param_1[0xe]);
  }
  FUN_001205fc(param_1);
  return;
}

