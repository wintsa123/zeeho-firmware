// 功能：Renderer：构建 RenderLists。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::buildRenderLists
// address: 0x266e2c
// body: available
// range: 0x266e2c-0x266fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::buildRenderLists(QSGNode*) */

void __thiscall QSGBatchRenderer::Renderer::buildRenderLists(Renderer *this,QSGNode *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  Node *pNVar5;
  long lVar6;
  Renderer *pRVar7;
  QSGNode *pQVar8;
  QSGNode *local_18 [2];
  long local_8;
  
  local_18[0] = param_1;
  cVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (cVar3 == '\0') {
    pNVar5 = (Node *)FUN_0026c7ac(this + 0x158,local_18);
    iVar2 = *(int *)(local_18[0] + 0x10);
    if (iVar2 == 1) {
      local_8 = *(long *)(pNVar5 + 8);
      if (((*(double *)(local_18[0] + 0x88) <= 0.9990000128746033) ||
          (lVar6 = QSGGeometryNode::activeMaterial((QSGGeometryNode *)local_18[0]),
          (*(uint *)(lVar6 + 8) & 1) != 0)) || (this[0x128] == (Renderer)0x0)) {
        pRVar7 = this + 0x108;
      }
      else {
        pRVar7 = this + 0xf8;
      }
      FUN_0026c228(pRVar7,&local_8);
      iVar2 = *(int *)(this + 0x118);
      *(int *)(this + 0x118) = iVar2 + 1;
      *(int *)(local_8 + 0x30) = iVar2 + 1;
      if (this[0x11c] != (Renderer)0x0) {
        *(byte *)(local_8 + 0x34) = *(byte *)(local_8 + 0x34) & 0xef;
      }
    }
    else {
      if ((iVar2 == 3) || (((byte)pNVar5[0x34] >> 1 & 1) != 0)) {
        lVar6 = batchRootInfo(this,pNVar5);
        if (*(QSGGeometryNode **)(this + 0x120) == (QSGGeometryNode *)local_18[0]) {
          pQVar8 = *(QSGNode **)(*(QSGGeometryNode **)(this + 0x120) + 0x18);
          *(undefined4 *)(this + 0x118) = *(undefined4 *)(lVar6 + 0x14);
          for (; pQVar8 != (QSGNode *)0x0; pQVar8 = *(QSGNode **)(pQVar8 + 0x28)) {
            buildRenderLists(this,pQVar8);
          }
          iVar4 = *(int *)(lVar6 + 0x10) + 1;
        }
        else {
          iVar2 = *(int *)(this + 0x118);
          for (pQVar8 = *(QSGNode **)(local_18[0] + 0x18); pQVar8 != (QSGNode *)0x0;
              pQVar8 = *(QSGNode **)(pQVar8 + 0x28)) {
            buildRenderLists(this,pQVar8);
          }
          iVar4 = *(int *)(this + 0x118);
          iVar1 = iVar4 - iVar2 >> 2;
          *(int *)(lVar6 + 0x18) = iVar1;
          iVar4 = iVar4 + iVar1;
          *(int *)(lVar6 + 0x10) = iVar4;
          *(int *)(lVar6 + 0x14) = iVar2;
        }
        *(int *)(this + 0x118) = iVar4;
        return;
      }
      if (iVar2 == 6) {
        lVar6 = *(long *)(pNVar5 + 8);
        local_8 = lVar6;
        FUN_0026c228(this + 0x108);
        iVar2 = *(int *)(this + 0x118);
        *(int *)(this + 0x118) = iVar2 + 1;
        *(int *)(lVar6 + 0x30) = iVar2 + 1;
      }
    }
    for (pQVar8 = *(QSGNode **)(local_18[0] + 0x18); pQVar8 != (QSGNode *)0x0;
        pQVar8 = *(QSGNode **)(pQVar8 + 0x28)) {
      buildRenderLists(this,pQVar8);
    }
  }
  return;
}

