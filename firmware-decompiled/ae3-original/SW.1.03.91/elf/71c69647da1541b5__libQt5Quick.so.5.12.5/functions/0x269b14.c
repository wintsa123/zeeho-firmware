// 功能：功能未能确认；可见对 nodeWasRemoved、batchRootInfo 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::nodeWasRemoved
// address: 0x269b14
// body: available
// range: 0x269b14-0x269e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::nodeWasRemoved(QSGBatchRenderer::Node*) */

void __thiscall QSGBatchRenderer::Renderer::nodeWasRemoved(Renderer *this,Node *param_1)

{
  char cVar1;
  Renderer RVar2;
  int iVar3;
  Node *pNVar4;
  long lVar5;
  QHashData *pQVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  uint uVar10;
  Node *pNVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined8 uVar15;
  Node *local_18 [2];
  undefined8 *local_8;
  
  pNVar11 = *(Node **)(param_1 + 0x18);
  local_18[0] = param_1;
  while (pNVar11 != (Node *)0x0) {
    pNVar4 = *(Node **)(pNVar11 + 0x20);
    if (pNVar11 == pNVar4) {
      *(undefined8 *)(local_18[0] + 0x18) = 0;
    }
    else {
      if (pNVar11 == *(Node **)(local_18[0] + 0x18)) {
        *(Node **)(local_18[0] + 0x18) = pNVar4;
      }
      *(undefined8 *)(pNVar4 + 0x28) = *(undefined8 *)(pNVar11 + 0x28);
      *(Node **)(*(long *)(pNVar11 + 0x28) + 0x20) = pNVar4;
    }
    *(undefined8 *)(pNVar11 + 0x10) = 0;
    *(undefined8 *)(pNVar11 + 0x20) = 0;
    *(undefined8 *)(pNVar11 + 0x28) = 0;
    nodeWasRemoved(this,pNVar11);
    pNVar11 = *(Node **)(local_18[0] + 0x18);
  }
  puVar13 = *(undefined8 **)local_18[0];
  iVar3 = *(int *)(puVar13 + 2);
  if (iVar3 == 1) {
    local_8 = *(undefined8 **)(local_18[0] + 8);
    if (local_8 != (undefined8 *)0x0) {
      *(byte *)((long)local_8 + 0x34) = *(byte *)((long)local_8 + 0x34) | 8;
      FUN_0026c228(this + 0x170,&local_8);
      *local_8 = 0;
      if ((Node *)local_8[3] != (Node *)0x0) {
        lVar5 = batchRootInfo(this,(Node *)local_8[3]);
        *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
      }
      lVar5 = local_8[1];
      if (lVar5 != 0) {
        *(byte *)(lVar5 + 0x20) = *(byte *)(lVar5 + 0x20) | 2;
      }
    }
  }
  else if ((iVar3 == 3) || (((byte)local_18[0][0x34] >> 1 & 1) != 0)) {
    removeBatchRootFromParent(this,local_18[0]);
    pvVar14 = *(void **)(local_18[0] + 8);
    if (pvVar14 != (void *)0x0) {
      FUN_0026bcd0(pvVar14);
      operator_delete(pvVar14);
    }
    *(uint *)(this + 0x1a0) = *(uint *)(this + 0x1a0) | 0xffff;
    FUN_0026ccf4(this + 0xf0,local_18);
  }
  else if (iVar3 == 6) {
    local_8 = puVar13;
    if (*(int *)(*(long *)(this + 0x130) + 0x14) != 0) {
      FUN_0026c800(this + 0x130);
      pvVar14 = *(void **)(this + 0x130);
      if (*(int *)((long)pvVar14 + 0x20) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(uint *)((long)pvVar14 + 0x24) ^ (uint)puVar13 ^ (uint)((ulong)puVar13 >> 0x1f);
      }
      plVar7 = (long *)FUN_0026c884(this + 0x130,(QSurfaceFormat *)&local_8,uVar10);
      plVar9 = (long *)*plVar7;
      if (plVar9 != pvVar14) {
        lVar5 = *plVar9;
        puVar13 = (undefined8 *)plVar9[3];
        QHashData::freeNode(pvVar14);
        *plVar7 = lVar5;
        pQVar6 = *(QHashData **)(this + 0x130);
        *(int *)(pQVar6 + 0x14) = *(int *)(pQVar6 + 0x14) + -1;
        QHashData::hasShrunk(pQVar6);
        if (puVar13 != (undefined8 *)0x0) {
          *(byte *)((long)puVar13 + 0x34) = *(byte *)((long)puVar13 + 0x34) | 8;
          local_8 = puVar13;
          FUN_0026c228(this + 0x170,(QSurfaceFormat *)&local_8);
          if (*(int *)(*(long *)(this + 0x130) + 0x14) == 0) {
            if (((DAT_00450690 & 1) == 0) &&
               (iVar3 = __cxa_guard_acquire(&DAT_00450690), iVar3 != 0)) {
              DAT_00450698 = qEnvironmentVariableIsEmpty("QSG_NO_DEPTH_BUFFER");
              __cxa_guard_release(&DAT_00450690);
            }
            cVar1 = DAT_00450698;
            if (DAT_00450698 == '\0') {
              RVar2 = (Renderer)0x0;
            }
            else {
              QOpenGLContext::format();
              iVar3 = QSurfaceFormat::depthBufferSize();
              RVar2 = (Renderer)(0 < iVar3);
            }
            this[0x128] = RVar2;
            if (cVar1 != '\0') {
              QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
            }
          }
        }
      }
    }
  }
  pNVar11 = local_18[0];
  uVar12 = 0;
  if (*(int *)(*(long *)(this + 0x158) + 0x14) != 0) {
    FUN_0026c69c(this + 0x158);
    puVar13 = (undefined8 *)FUN_0026c770(this + 0x158,pNVar11,0);
    puVar8 = (undefined8 *)*puVar13;
    if (puVar8 != *(undefined8 **)(this + 0x158)) {
      uVar15 = *puVar8;
      uVar12 = puVar8[3];
      QHashData::freeNode(*(undefined8 **)(this + 0x158));
      *puVar13 = uVar15;
      pQVar6 = *(QHashData **)(this + 0x158);
      *(int *)(pQVar6 + 0x14) = *(int *)(pQVar6 + 0x14) + -1;
      QHashData::hasShrunk(pQVar6);
    }
  }
  FUN_0026d6f4(this + 0x260,uVar12);
  return;
}

