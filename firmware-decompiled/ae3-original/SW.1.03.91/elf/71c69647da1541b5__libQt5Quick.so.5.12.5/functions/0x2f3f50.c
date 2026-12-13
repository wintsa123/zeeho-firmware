// 功能：QQuickPaintedItem：更新 PaintNode。
// rea decompile_all
// name: QQuickPaintedItem::updatePaintNode
// address: 0x2f3f50
// body: available
// range: 0x2f3f50-0x2f422f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickPaintedItem::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

UpdatePaintNodeData *
QQuickPaintedItem::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  QSGTextureProvider *pQVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  QQuickWindow *this;
  undefined8 *puVar8;
  code *pcVar9;
  long lVar10;
  double dVar11;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  double dStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar10 = *(long *)(param_1 + 8);
  dVar11 = (double)QQuickItem::width((QQuickItem *)param_1);
  if ((dVar11 <= 0.0) || (dVar11 = (double)QQuickItem::height((QQuickItem *)param_1), dVar11 <= 0.0)
     ) {
    if (param_2 != (UpdatePaintNodeData *)0x0) {
      (**(code **)(*(long *)param_2 + 8))(param_2);
    }
    pQVar4 = *(QSGTextureProvider **)(lVar10 + 0x188);
    if (pQVar4 != (QSGTextureProvider *)0x0) {
      *(undefined8 *)(pQVar4 + 0x10) = 0;
      QSGTextureProvider::textureChanged(pQVar4);
    }
    return (UpdatePaintNodeData *)0x0;
  }
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    lVar5 = *(long *)(*(long *)(*(long *)(lVar10 + 0xc0) + 8) + 0x200);
    lVar6 = *(long *)(lVar5 + 0x10);
    if ((lVar6 == 0) || (*(int *)(lVar6 + 4) == 0)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0x2f4230);
      (*pcVar9)();
    }
    plVar7 = *(long **)(lVar5 + 0x18);
    param_2 = (UpdatePaintNodeData *)(**(code **)(*plVar7 + 0x88))(plVar7,param_1);
    *(UpdatePaintNodeData **)(lVar10 + 400) = param_2;
  }
  puVar8 = (undefined8 *)&local_28;
  if ((*(int *)(lVar10 + 0x168) < 1) || (*(int *)(lVar10 + 0x16c) < 1)) {
    dVar11 = *(double *)(lVar10 + 0x148);
    if ((dVar11 != 1.0) || ((0 < *(int *)(lVar10 + 0x140) && (0 < *(int *)(lVar10 + 0x144))))) {
      local_20 = contentsBoundingRect((QQuickPaintedItem *)param_1);
      dStack_18 = dVar11;
      local_10 = in_d2;
      local_8 = in_d3;
      (**(code **)(*(long *)param_2 + 0x68))(*(undefined8 *)(lVar10 + 0x148),param_2);
      uVar3 = FUN_00248730(local_10);
      uStack_24 = FUN_00248730(local_8);
      local_28 = uVar3;
      (**(code **)(*(long *)param_2 + 0x30))(param_2,puVar8);
      pcVar9 = *(code **)(*(long *)param_2 + 0x78);
      goto LAB_002f408c;
    }
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  (**(code **)(*(long *)param_2 + 0x68))(0x3ff0000000000000,param_2);
  QQuickItem::width((QQuickItem *)param_1);
  uVar3 = FUN_00248730();
  QQuickItem::height((QQuickItem *)param_1);
  uStack_24 = FUN_00248730();
  local_28 = uVar3;
  (**(code **)(*(long *)param_2 + 0x30))(param_2,puVar8);
  puVar1 = (undefined8 *)(lVar10 + 0x168);
  if (!bVar2) {
    puVar1 = puVar8;
  }
  this = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
  QQuickWindow::effectiveDevicePixelRatio(this);
  local_20 = FUN_002f4988(puVar1);
  puVar8 = &local_20;
  pcVar9 = *(code **)(*(long *)param_2 + 0x78);
LAB_002f408c:
  (*pcVar9)(param_2,puVar8);
  (**(code **)(*(long *)param_2 + 0x28))(param_2,*(undefined4 *)(lVar10 + 0x160));
  (**(code **)(*(long *)param_2 + 0x70))(param_2,*(uint *)(lVar10 + 0x164) & 1);
  (**(code **)(*(long *)param_2 + 0x58))(param_2,*(byte *)(lVar10 + 0x180) >> 1 & 1);
  (**(code **)(*(long *)param_2 + 0x48))(param_2,*(byte *)(lVar10 + 0xa1) >> 3 & 1);
  (**(code **)(*(long *)param_2 + 0x50))(param_2,*(byte *)(lVar10 + 0x180) >> 2 & 1);
  (**(code **)(*(long *)param_2 + 0x40))(param_2,*(byte *)(lVar10 + 0x180) & 1);
  (**(code **)(*(long *)param_2 + 0x60))(param_2,lVar10 + 0x150);
  (**(code **)(*(long *)param_2 + 0x38))(param_2,lVar10 + 0x170);
  (**(code **)(*(long *)param_2 + 0x88))(param_2);
  *(undefined8 *)(lVar10 + 0x170) = 0;
  *(undefined8 *)(lVar10 + 0x178) = 0xffffffffffffffff;
  pQVar4 = *(QSGTextureProvider **)(lVar10 + 0x188);
  if (pQVar4 != (QSGTextureProvider *)0x0) {
    *(UpdatePaintNodeData **)(pQVar4 + 0x10) = param_2;
    QSGTextureProvider::textureChanged(pQVar4);
  }
  return param_2;
}

