// 功能：功能未能确认；可见对 QArrayData::deallocate、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_002fd530
// address: 0x2fd530
// body: available
// range: 0x2fd530-0x2fd6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fd6a4 to 0x204320 <EXTERNAL>::QListData::dispose (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd530(long param_1)

{
  int iVar1;
  char cVar2;
  QArrayData *pQVar3;
  void *__ptr;
  long lVar4;
  QArrayData *pQVar5;
  Data *pDVar6;
  Data *pDVar7;
  
  cVar2 = FUN_00217750(*(undefined8 *)(param_1 + 0xb20));
  if (cVar2 == '\0') {
    pQVar5 = *(QArrayData **)(param_1 + 0xb20);
    lVar4 = *(long *)(pQVar5 + 0x10);
    iVar1 = *(int *)(pQVar5 + 4);
    for (pQVar3 = pQVar5 + lVar4; pQVar3 != pQVar5 + lVar4 + (long)iVar1 * 0xa8;
        pQVar3 = pQVar3 + 0xa8) {
      FUN_002fd4f0();
    }
    QArrayData::deallocate(pQVar5,0xa8,8);
  }
  cVar2 = FUN_00217750(*(undefined8 *)(param_1 + 0xb18));
  if (cVar2 == '\0') {
    pDVar7 = *(Data **)(param_1 + 0xb18);
    iVar1 = *(int *)(pDVar7 + 8);
    pDVar6 = pDVar7 + (long)*(int *)(pDVar7 + 0xc) * 8 + 0x10;
    while (pDVar7 + (long)iVar1 * 8 + 0x10 != pDVar6) {
      pDVar6 = pDVar6 + -8;
      operator_delete(*(void **)pDVar6);
    }
    QListData::dispose(pDVar7);
  }
  __ptr = (void *)(*(long *)(param_1 + 0x90) + (long)*(int *)(param_1 + 0x8c) * 0xa8);
  while( true ) {
    if (__ptr == *(void **)(param_1 + 0x90)) break;
    FUN_002fd4f0((void *)((long)__ptr + -0xa8));
    __ptr = (void *)((long)__ptr + -0xa8);
  }
  if (__ptr != (void *)(param_1 + 0x98)) {
    free(__ptr);
  }
  cVar2 = FUN_00217750(*(undefined8 *)(param_1 + 0x80));
  if (cVar2 == '\0') {
    pDVar7 = *(Data **)(param_1 + 0x80);
    iVar1 = *(int *)(pDVar7 + 8);
    pDVar6 = pDVar7 + (long)*(int *)(pDVar7 + 0xc) * 8 + 0x10;
    while (pDVar7 + (long)iVar1 * 8 + 0x10 != pDVar6) {
      pDVar6 = pDVar6 + -8;
      operator_delete(*(void **)pDVar6);
    }
    QListData::dispose(pDVar7);
  }
  cVar2 = FUN_00217750(*(undefined8 *)(param_1 + 0x78));
  if (cVar2 != '\0') {
    return;
  }
  pDVar7 = *(Data **)(param_1 + 0x78);
  iVar1 = *(int *)(pDVar7 + 8);
  pDVar6 = pDVar7 + (long)*(int *)(pDVar7 + 0xc) * 8 + 0x10;
  while (pDVar7 + (long)iVar1 * 8 + 0x10 != pDVar6) {
    pDVar6 = pDVar6 + -8;
    operator_delete(*(void **)pDVar6);
  }
  QListData::dispose(pDVar7);
  return;
}

