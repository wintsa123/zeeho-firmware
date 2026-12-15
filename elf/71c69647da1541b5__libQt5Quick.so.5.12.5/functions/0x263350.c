// 功能：功能未能确认；可见对 invalidateBatchAndOverlappingRenderOrders、nodeWasTransformed 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::nodeWasTransformed
// address: 0x263350
// body: available
// range: 0x263350-0x2633ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::nodeWasTransformed(QSGBatchRenderer::Node*, int*) */

void __thiscall
QSGBatchRenderer::Renderer::nodeWasTransformed(Renderer *this,Node *param_1,int *param_2)

{
  Batch BVar1;
  long lVar2;
  Batch *pBVar3;
  Node *pNVar4;
  
  if (*(int *)(*(long *)param_1 + 0x10) == 1) {
    *param_2 = *param_2 + *(int *)(*(long *)(*(long *)param_1 + 0x50) + 0xc);
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      *(byte *)(lVar2 + 0x34) = *(byte *)(lVar2 + 0x34) & 0xfe;
      pBVar3 = *(Batch **)(lVar2 + 8);
      if (pBVar3 != (Batch *)0x0) {
        BVar1 = pBVar3[0x20];
        if (((byte)BVar1 & 1) == 0) {
          invalidateBatchAndOverlappingRenderOrders(this,pBVar3);
        }
        else if (((byte)BVar1 >> 2 & 1) != 0) {
          pBVar3[0x20] = (Batch)((byte)BVar1 | 2);
        }
      }
    }
  }
  for (pNVar4 = *(Node **)(param_1 + 0x18); pNVar4 != (Node *)0x0;
      pNVar4 = (Node *)FUN_0026bcb8(pNVar4)) {
    nodeWasTransformed(this,pNVar4,param_2);
  }
  return;
}

