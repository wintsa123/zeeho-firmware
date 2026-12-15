// 功能：功能未能确认；可见对 SparseArray::erase 的调用。
// rea decompile_all
// name: QV4::SparseArrayData::truncate
// address: 0x21ce94
// body: available
// range: 0x21ce94-0x21cf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SparseArrayData::truncate(QV4::Object*, unsigned int) */

uint QV4::SparseArrayData::truncate(Object *param_1,uint param_2)

{
  int iVar1;
  SparseArrayNode *pSVar2;
  SparseArrayNode *pSVar3;
  SparseArrayNode *pSVar4;
  uint uVar5;
  SparseArrayNode *pSVar6;
  long lVar7;
  
  lVar7 = *(long *)(*(long *)param_1 + 0x10);
  pSVar3 = *(SparseArrayNode **)(*(long *)(lVar7 + 0x18) + 0x18);
  pSVar6 = (SparseArrayNode *)0x0;
  uVar5 = param_2;
  while (pSVar3 != (SparseArrayNode *)0x0) {
    pSVar4 = pSVar3;
    pSVar2 = pSVar3 + 8;
    if (*(uint *)(pSVar3 + 0x18) < uVar5) {
      uVar5 = uVar5 - *(uint *)(pSVar3 + 0x18);
      pSVar4 = pSVar6;
      pSVar2 = pSVar3 + 0x10;
    }
    pSVar6 = pSVar4;
    pSVar3 = *(SparseArrayNode **)pSVar2;
  }
  if ((pSVar6 != (SparseArrayNode *)0x0) &&
     (pSVar6 != (SparseArrayNode *)(*(long *)(lVar7 + 0x18) + 0x10))) {
    pSVar3 = (SparseArrayNode *)FUN_0021b520();
    while( true ) {
      if ((*(long *)(lVar7 + 0x10) != 0) &&
         ((*(byte *)(*(long *)(lVar7 + 0x10) + (ulong)*(uint *)(pSVar3 + 0x1c)) >> 3 & 1) == 0)) {
        iVar1 = FUN_0021e148(pSVar3);
        return iVar1 + 1;
      }
      free(*(ArrayData **)(*(long *)param_1 + 0x10),*(uint *)(pSVar3 + 0x1c));
      pSVar2 = (SparseArrayNode *)FUN_0021b520(pSVar3);
      SparseArray::erase(*(SparseArray **)(lVar7 + 0x18),pSVar3);
      if (pSVar3 == pSVar6) break;
      pSVar3 = pSVar2;
    }
  }
  return param_2;
}

