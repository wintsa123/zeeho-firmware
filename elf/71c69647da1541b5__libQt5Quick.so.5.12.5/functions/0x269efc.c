// 功能：Renderer：构建 RenderListsForTaggedRoots。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::buildRenderListsForTaggedRoots
// address: 0x269efc
// body: available
// range: 0x269efc-0x26a1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::buildRenderListsForTaggedRoots() */

void __thiscall QSGBatchRenderer::Renderer::buildRenderListsForTaggedRoots(Renderer *this)

{
  Renderer *pRVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  QSGNode *pQVar10;
  code *pcVar11;
  long lVar12;
  Batch *pBVar13;
  Node *pNVar14;
  long local_18;
  undefined8 *local_10;
  long local_8;
  
  FUN_00264d50(this + 400,this + 0xf8);
  FUN_00264d50(this + 0x180,this + 0x108);
  local_18 = *(long *)(this + 0xf0);
  pRVar1 = this + 0xf0;
  piVar2 = (int *)(local_18 + 0x10);
  if ((*piVar2 != 0) && (*piVar2 != -1)) {
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  if ((*(byte *)(local_18 + 0x28) & 1) == 0) {
    FUN_0026c9b0(&local_18);
  }
  FUN_0026be80(&local_8,&local_18);
  while( true ) {
    if (local_18 == local_8) break;
    tagSubRoots(this,*(Node **)(local_8 + 0x10));
    FUN_0026c5c4(&local_8);
  }
  for (lVar12 = 0; (int)lVar12 < *(int *)(this + 0x13c); lVar12 = lVar12 + 1) {
    pBVar13 = *(Batch **)(*(long *)(this + 0x140) + lVar12 * 8);
    cVar6 = FUN_0026cdcc(pRVar1,pBVar13 + 8);
    if (cVar6 != '\0') {
      invalidateAndRecycleBatch(this,pBVar13);
    }
  }
  for (lVar12 = 0; (int)lVar12 < *(int *)(this + 0x14c); lVar12 = lVar12 + 1) {
    pBVar13 = *(Batch **)(*(long *)(this + 0x150) + lVar12 * 8);
    cVar6 = FUN_0026cdcc(pRVar1,pBVar13 + 8);
    if (cVar6 != '\0') {
      invalidateAndRecycleBatch(this,pBVar13);
    }
  }
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x11c] = (Renderer)0x1;
  iVar4 = *(int *)(this + 0x118);
  FUN_0026be80(&local_8,pRVar1);
  while( true ) {
    if (local_8 == *(long *)pRVar1) break;
    pNVar14 = *(Node **)(local_8 + 0x10);
    lVar12 = batchRootInfo(this,pNVar14);
    if ((*(long *)(lVar12 + 8) == 0) || (cVar6 = FUN_0026cdcc(pRVar1,lVar12 + 8), cVar6 == '\0')) {
      plVar7 = (long *)QSGRenderer::nodeUpdater((QSGRenderer *)this);
      uVar9 = *(undefined8 *)pNVar14;
      pcVar11 = *(code **)(*plVar7 + 0x18);
      uVar8 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
      cVar6 = (*pcVar11)(plVar7,uVar9,uVar8);
      if (cVar6 == '\0') {
        pQVar10 = *(QSGNode **)pNVar14;
        *(undefined4 *)(this + 0x118) = *(undefined4 *)(lVar12 + 0x14);
        *(QSGNode **)(this + 0x120) = pQVar10;
        buildRenderLists(this,pQVar10);
      }
    }
    FUN_0026c5c4(&local_8);
  }
  this[0x11c] = (Renderer)0x0;
  *(undefined8 **)(this + 0xf0) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x120) = 0;
  local_10 = &QHashData::shared_null;
  FUN_0026bcd0(&local_8);
  FUN_0026bcd0(&local_10);
  iVar3 = *(int *)(this + 0x118);
  if (*(int *)(this + 0x118) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(this + 0x118) = iVar3;
  FUN_00264dc4(this + 400,this + 0xf8);
  FUN_00264dc4(this + 0x180,this + 0x108);
  if (*(int *)(this + 0xfc) != 0) {
    FUN_0026dcb4(*(long *)(this + 0x100),*(long *)(this + 0x100) + (long)*(int *)(this + 0xfc) * 8,
                 &LAB_002627c0);
  }
  if (*(int *)(this + 0x10c) != 0) {
    FUN_0026dcb4(*(long *)(this + 0x110),*(long *)(this + 0x110) + (long)*(int *)(this + 0x10c) * 8,
                 &LAB_002627ac);
  }
  FUN_0026bcd0(&local_18);
  return;
}

