// 功能：QPdfEnginePrivate：写入 Fonts。
// rea decompile_all
// name: QPdfEnginePrivate::writeFonts
// address: 0x3533c8
// body: available
// range: 0x3533c8-0x353473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x353470 to 0x357250 FUN_00357250 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeFonts() */

void __thiscall QPdfEnginePrivate::writeFonts(QPdfEnginePrivate *this)

{
  QPdfEnginePrivate *pQVar1;
  long lVar2;
  Node *pNVar3;
  Node *pNVar4;
  void *pvVar5;
  
  pQVar1 = this + 0x298;
  FUN_003574a4(pQVar1);
  pNVar4 = *(Node **)(this + 0x298);
  lVar2 = *(long *)(pNVar4 + 8) + 8;
  do {
    pNVar3 = pNVar4;
    if (*(long *)(pNVar4 + 8) + 8 + (ulong)*(uint *)(pNVar4 + 0x20) * 8 == lVar2) break;
    pNVar3 = *(Node **)(lVar2 + -8);
    lVar2 = lVar2 + 8;
  } while (pNVar4 == pNVar3);
  for (; FUN_003574a4(pQVar1), *(Node **)pQVar1 != pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    embedFont(this,*(QFontSubset **)(pNVar3 + 0x28));
    pvVar5 = *(void **)(pNVar3 + 0x28);
    if (pvVar5 != (void *)0x0) {
      FUN_00356f98(pvVar5);
      operator_delete(pvVar5);
    }
  }
  FUN_00357250(pQVar1);
  return;
}

