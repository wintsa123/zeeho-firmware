// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_0027784c
// address: 0x27784c
// body: available
// range: 0x27784c-0x277943 inclusive
// range: 0x277958-0x27796b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00277928) */

QListData * FUN_0027784c(QListData *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  Data *pDVar3;
  Node *pNVar4;
  long lVar5;
  Node *pNVar6;
  
  iVar1 = *(int *)(*param_2 + 0x14);
  *(undefined4 **)param_1 = &QListData::shared_null;
  if (0 < iVar1) {
    pDVar3 = (Data *)QListData::detach(param_1,iVar1);
    lVar5 = *(long *)param_1;
    FUN_002764e0(lVar5 + 0x10 + (long)*(int *)(lVar5 + 8) * 8,
                 lVar5 + 0x10 + (long)*(int *)(lVar5 + 0xc) * 8,&DAT_003619f8);
    cVar2 = FUN_001945f4(pDVar3);
    if (cVar2 == '\0') {
      QListData::dispose(pDVar3);
    }
  }
  pNVar4 = (Node *)*param_2;
  lVar5 = *(long *)(pNVar4 + 8) + 8;
  do {
    if (*(long *)(pNVar4 + 8) + 8 + (ulong)*(uint *)(pNVar4 + 0x20) * 8 == lVar5) {
      return param_1;
    }
    pNVar6 = *(Node **)(lVar5 + -8);
    lVar5 = lVar5 + 8;
  } while (pNVar4 == pNVar6);
  for (; (Node *)*param_2 != pNVar6; pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
                    /* try { // try from 002778c4 to 0027793b has its CatchHandler @ 00277944 */
    FUN_002777e4(param_1,pNVar6 + 0x10);
  }
  return param_1;
}

