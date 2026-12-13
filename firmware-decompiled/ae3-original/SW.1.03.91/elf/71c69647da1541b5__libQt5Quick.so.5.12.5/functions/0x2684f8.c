// 功能：功能未能确认；可见对 QSGGeometryNode::setInheritedOpacity、QSGBatchRenderer::Renderer::batchRootInfo 的调用。
// rea decompile_all
// name: FUN_002684f8
// address: 0x2684f8
// body: available
// range: 0x2684f8-0x26867f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002684f8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  Renderer *this;
  long lVar4;
  long lVar5;
  long lVar6;
  Node *pNVar7;
  QSGGeometryNode *this_00;
  
  this_00 = (QSGGeometryNode *)*param_2;
  lVar6 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(this_00 + 0x60) =
       *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) * 8 + -8);
  *(undefined8 *)(this_00 + 0x68) = *(undefined8 *)(param_1 + 0x28);
  QSGGeometryNode::setInheritedOpacity
            (this_00,*(double *)(lVar6 + (long)*(int *)(param_1 + 0x1c) * 8 + -8));
  if (*(int *)(param_1 + 0x60) == 0) {
    if (*(int *)(param_1 + 100) != 0) {
      bVar2 = *(byte *)(param_2[1] + 0x34);
      *(byte *)(param_2[1] + 0x34) =
           bVar2 & 0xf8 | bVar2 & 3 | (*(int *)(*(long *)(this_00 + 0x60) + 0x40) < 2) << 2;
    }
    if ((*(int *)(param_1 + 0x68) != 0) && (*(Batch **)(param_2[1] + 8) != (Batch *)0x0)) {
      QSGBatchRenderer::Renderer::invalidateBatchAndOverlappingRenderOrders
                (*(Renderer **)(param_1 + 0x38),*(Batch **)(param_2[1] + 8));
    }
  }
  else {
    lVar6 = param_2[1];
    pNVar7 = *(Node **)(*(long *)(param_1 + 0x48) + (long)*(int *)(param_1 + 0x44) * 8 + -8);
    *(byte *)(lVar6 + 0x34) =
         *(byte *)(lVar6 + 0x34) & 0xf8 |
         *(byte *)(lVar6 + 0x34) & 3 | (*(int *)(*(long *)(this_00 + 0x60) + 0x40) < 2) << 2;
    this = *(Renderer **)(param_1 + 0x38);
    *(Node **)(lVar6 + 0x18) = pNVar7;
    if (pNVar7 == (Node *)0x0) {
      *(uint *)(this + 0x1a0) = *(uint *)(this + 0x1a0) | 0xffff;
    }
    else {
      lVar4 = QSGBatchRenderer::Renderer::batchRootInfo(this,pNVar7);
      for (; lVar4 != 0;
          lVar4 = QSGBatchRenderer::Renderer::batchRootInfo
                            (*(Renderer **)(param_1 + 0x38),*(Node **)(lVar4 + 8))) {
        lVar5 = *(long *)(param_1 + 0x38);
        uVar1 = *(uint *)(lVar5 + 0x1a0);
        iVar3 = *(int *)(lVar4 + 0x18) + -1;
        *(int *)(lVar4 + 0x18) = iVar3;
        if (iVar3 < 0) {
          *(uint *)(lVar5 + 0x1a0) = uVar1 | 2;
        }
        else {
          *(uint *)(lVar5 + 0x1a0) = uVar1 | 1;
          FUN_0026ce00(lVar5 + 0xf0,lVar6 + 0x18);
        }
        if (*(Node **)(lVar4 + 8) == (Node *)0x0) break;
      }
    }
  }
  for (lVar6 = param_2[3]; lVar6 != 0; lVar6 = FUN_0026bcb8(lVar6)) {
    FUN_00268680(param_1,lVar6);
  }
  return;
}

