// 功能：功能未能确认；可见对 rotateLeft、rotateRight 的调用。
// rea decompile_all
// name: QV4::SparseArray::rebalance
// address: 0x21b684
// body: available
// range: 0x21b684-0x21b837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SparseArray::rebalance(QV4::SparseArrayNode*) */

void __thiscall QV4::SparseArray::rebalance(SparseArray *this,SparseArrayNode *param_1)

{
  ulong uVar1;
  SparseArrayNode *pSVar2;
  ulong *puVar3;
  SparseArrayNode *pSVar4;
  
  *(ulong *)param_1 = *(ulong *)param_1 & 0xfffffffffffffffe;
  while (pSVar2 = *(SparseArrayNode **)(this + 0x18), pSVar2 != param_1) {
    pSVar4 = (SparseArrayNode *)(*(ulong *)param_1 & 0xfffffffffffffffc);
    uVar1 = *(ulong *)pSVar4;
    if ((uVar1 & 1) != 0) break;
    pSVar2 = *(SparseArrayNode **)((uVar1 & 0xfffffffffffffffc) + 8);
    if (pSVar2 == pSVar4) {
      puVar3 = *(ulong **)((uVar1 & 0xfffffffffffffffc) + 0x10);
      if ((puVar3 == (ulong *)0x0) || ((*puVar3 & 1) != 0)) {
        if (*(SparseArrayNode **)(pSVar4 + 0x10) == param_1) {
          rotateLeft(this,pSVar4);
          param_1 = pSVar4;
        }
        *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) =
             *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) | 1;
        puVar3 = (ulong *)(*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
        *puVar3 = *puVar3 & 0xfffffffffffffffe;
        rotateRight(this,(SparseArrayNode *)
                         (*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc));
      }
      else {
        *(ulong *)pSVar2 = uVar1 | 1;
        *puVar3 = *puVar3 | 1;
LAB_0021b77c:
        puVar3 = (ulong *)(*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
        *puVar3 = *puVar3 & 0xfffffffffffffffe;
        param_1 = (SparseArrayNode *)
                  (*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
      }
    }
    else {
      if ((pSVar2 != (SparseArrayNode *)0x0) && ((*(ulong *)pSVar2 & 1) == 0)) {
        *(ulong *)pSVar4 = uVar1 | 1;
        *(ulong *)pSVar2 = *(ulong *)pSVar2 | 1;
        goto LAB_0021b77c;
      }
      if (*(SparseArrayNode **)(pSVar4 + 8) == param_1) {
        rotateRight(this,pSVar4);
        param_1 = pSVar4;
      }
      *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) =
           *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) | 1;
      puVar3 = (ulong *)(*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
      *puVar3 = *puVar3 & 0xfffffffffffffffe;
      rotateLeft(this,(SparseArrayNode *)
                      (*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc));
    }
  }
  *(ulong *)pSVar2 = *(ulong *)pSVar2 | 1;
  return;
}

