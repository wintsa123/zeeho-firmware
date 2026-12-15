// 功能：功能未能确认；可见对 QBitArray::setBit、QHashData::willGrow 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::nodeWasAdded
// address: 0x2697a4
// body: available
// range: 0x2697a4-0x269b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::nodeWasAdded(QSGNode*, QSGBatchRenderer::Node*) */

void __thiscall
QSGBatchRenderer::Renderer::nodeWasAdded(Renderer *this,QSGNode *param_1,Node *param_2)

{
  Renderer *pRVar1;
  Node *pNVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  QHashData *this_00;
  long *plVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  QSGNode *pQVar15;
  uint uVar16;
  QSGNode *local_18 [2];
  undefined8 *local_8;
  
  local_18[0] = param_1;
  cVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    return;
  }
  lVar11 = *(long *)(this + 0x260);
  uVar6 = (ulong)*(uint *)(this + 0x268);
  uVar13 = -(ulong)(*(uint *)(this + 0x268) >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
  while (iVar5 = (int)uVar6, iVar5 < *(int *)(lVar11 + 4)) {
    lVar12 = lVar11 + uVar13;
    uVar13 = uVar13 + 8;
    pvVar14 = *(void **)(lVar12 + *(long *)(lVar11 + 0x10));
    if (0 < *(int *)((long)pvVar14 + 0x3c00)) {
      *(int *)(this + 0x268) = iVar5;
      goto LAB_0026981c;
    }
    uVar6 = (ulong)(iVar5 + 1);
  }
  pvVar14 = operator_new(0x3c10);
  FUN_0026c5f0();
  iVar5 = *(int *)(*(long *)(this + 0x260) + 4);
  uVar16 = *(uint *)(*(long *)(this + 0x260) + 8);
  *(int *)(this + 0x268) = iVar5;
  cVar4 = FUN_00229bf8();
  uVar10 = iVar5 + 1;
  uVar16 = uVar16 & 0x7fffffff;
  lVar11 = *(long *)(this + 0x260);
  if (cVar4 == '\0') {
    if (uVar16 < uVar10) {
      lVar12 = 8;
      goto LAB_00269980;
    }
    lVar12 = *(long *)(lVar11 + 0x10) + (long)*(int *)(lVar11 + 4) * 8;
  }
  else {
    lVar12 = (ulong)(uVar16 < uVar10) << 3;
LAB_00269980:
    if (uVar16 < uVar10) {
      uVar10 = *(int *)(lVar11 + 4) + 1;
    }
    else {
      uVar10 = *(uint *)(lVar11 + 8) & 0x7fffffff;
    }
    FUN_0026ceb0(this + 0x260,*(int *)(lVar11 + 4),uVar10,lVar12);
    lVar12 = *(long *)(this + 0x260);
    lVar11 = *(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 4) * 8;
  }
  *(void **)(lVar12 + lVar11) = pvVar14;
  *(int *)(*(long *)(this + 0x260) + 4) = *(int *)(*(long *)(this + 0x260) + 4) + 1;
LAB_0026981c:
  pRVar1 = this + 0x158;
  uVar10 = *(uint *)((long)pvVar14 + (long)(0x100 - *(int *)((long)pvVar14 + 0x3c00)) * 4 + 0x3800);
  *(int *)((long)pvVar14 + 0x3c00) = *(int *)((long)pvVar14 + 0x3c00) + -1;
  lVar11 = (ulong)uVar10 * 0x38;
  QBitArray::setBit((QBitArray *)((long)pvVar14 + 0x3c08),uVar10);
  pNVar2 = (Node *)((long)pvVar14 + lVar11);
  *(QSGNode **)((long)pvVar14 + lVar11) = local_18[0];
  FUN_0026c69c(pRVar1);
  plVar7 = (long *)FUN_0026c770(pRVar1,local_18,&local_8);
  this_00 = (QHashData *)*plVar7;
  if (this_00 == *(QHashData **)(this + 0x158)) {
    cVar4 = QHashData::willGrow(this_00);
    if (cVar4 != '\0') {
      plVar7 = (long *)FUN_0026c720(pRVar1,local_18,(ulong)local_8 & 0xffffffff);
    }
    uVar3 = local_8._0_4_;
    plVar8 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x158));
    if (plVar8 != (long *)0x0) {
      *plVar8 = *plVar7;
      *(undefined4 *)(plVar8 + 1) = uVar3;
      plVar8[2] = (long)local_18[0];
      plVar8[3] = (long)pNVar2;
    }
    *plVar7 = (long)plVar8;
    *(int *)(*(long *)(this + 0x158) + 0x14) = *(int *)(*(long *)(this + 0x158) + 0x14) + 1;
  }
  else {
    *(Node **)(this_00 + 0x18) = pNVar2;
  }
  pQVar15 = local_18[0];
  if (param_2 != (Node *)0x0) {
    lVar11 = *(long *)(param_2 + 0x18);
    if (lVar11 == 0) {
      *(Node **)(pNVar2 + 0x20) = pNVar2;
      *(Node **)(pNVar2 + 0x28) = pNVar2;
      *(Node **)(param_2 + 0x18) = pNVar2;
    }
    else {
      lVar12 = *(long *)(lVar11 + 0x28);
      *(Node **)(lVar12 + 0x20) = pNVar2;
      *(long *)(pNVar2 + 0x28) = lVar12;
      *(Node **)(lVar11 + 0x28) = pNVar2;
      *(long *)(pNVar2 + 0x20) = lVar11;
    }
    *(Node **)(pNVar2 + 0x10) = param_2;
  }
  iVar5 = *(int *)(local_18[0] + 0x10);
  if (iVar5 == 1) {
    puVar9 = (undefined8 *)FUN_0026d1a0(this + 0x270);
    *(undefined8 **)(pNVar2 + 8) = puVar9;
    lVar11 = *(long *)(local_18[0] + 0x80);
    *puVar9 = local_18[0];
    if (lVar11 == 0) {
      uVar10 = *(uint *)(*(long *)(local_18[0] + 0x78) + 8);
    }
    else {
      uVar10 = *(uint *)(lVar11 + 8);
    }
    *(byte *)((long)puVar9 + 0x34) =
         *(byte *)((long)puVar9 + 0x34) & 0x80 |
         *(byte *)((long)puVar9 + 0x34) & 0x3f | (byte)((uVar10 & 1) << 6);
  }
  else {
    if (iVar5 == 3) {
      puVar9 = operator_new(0x60);
      *puVar9 = &QHashData::shared_null;
      puVar9[1] = 0;
      *(undefined4 *)(puVar9 + 3) = 0;
      puVar9[2] = 0xffffffffffffffff;
      FUN_0024cc70((long)puVar9 + 0x1c);
      *(undefined8 **)(pNVar2 + 8) = puVar9;
    }
    else {
      if (iVar5 != 6) goto LAB_00269948;
      local_8 = operator_new(0x40);
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      *(undefined4 *)(local_8 + 6) = 0;
      *(byte *)((long)local_8 + 0x34) = *(byte *)((long)local_8 + 0x34) & 0x80 | 0x20;
      local_8[7] = pQVar15;
      *(undefined8 **)(pNVar2 + 8) = local_8;
      FUN_0026c8d4(this + 0x130,local_8 + 7,&local_8);
      uVar13 = (**(code **)(*(long *)pQVar15 + 0x38))(pQVar15);
      if ((uVar13 & 2) == 0) {
        this[0x128] = (Renderer)0x0;
      }
    }
    *(uint *)(this + 0x1a0) = *(uint *)(this + 0x1a0) | 0xffff;
  }
LAB_00269948:
  for (pQVar15 = *(QSGNode **)(local_18[0] + 0x18); pQVar15 != (QSGNode *)0x0;
      pQVar15 = *(QSGNode **)(pQVar15 + 0x28)) {
    nodeWasAdded(this,pQVar15,pNVar2);
  }
  return;
}

