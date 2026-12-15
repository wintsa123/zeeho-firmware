// 功能：QQuickShaderEffectSource：更新 PaintNode。
// rea decompile_all
// name: QQuickShaderEffectSource::updatePaintNode
// address: 0x379438
// body: available
// range: 0x379438-0x3799a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShaderEffectSource::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QSGNode * QQuickShaderEffectSource::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  int iVar1;
  int iVar2;
  QSGNode QVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  long *plVar7;
  QSGNode *pQVar8;
  long lVar9;
  undefined8 uVar10;
  QObject *this;
  int iVar11;
  long *plVar12;
  code *pcVar13;
  long lVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  double local_30;
  double local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((*(QQuickItem **)(param_1 + 0x40) == (QQuickItem *)0x0) ||
      (dVar16 = (double)QQuickItem::width(*(QQuickItem **)(param_1 + 0x40)), dVar16 <= 0.0)) ||
     (dVar16 = (double)QQuickItem::height(*(QQuickItem **)(param_1 + 0x40)), dVar16 <= 0.0)) {
    plVar7 = *(long **)(param_1 + 0x30);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0xa8))(plVar7,0);
    }
    goto LAB_00379470;
  }
  ensureTexture((QQuickShaderEffectSource *)param_1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0xd0))
            (*(long **)(param_1 + 0x30),(byte)param_1[0x78] & 1);
  plVar12 = *(long **)(param_1 + 0x30);
  pcVar13 = *(code **)(*plVar12 + 0xa8);
  plVar7 = *(long **)(*(long *)(param_1 + 0x40) + 8);
  if (plVar7[0x26] == 0) {
    pQVar8 = (QSGNode *)(**(code **)(*plVar7 + 0x60))(plVar7);
    plVar7[0x26] = (long)pQVar8;
    QSGNode::setFlag(pQVar8,1,0);
  }
  (*pcVar13)(plVar12,plVar7[0x26]);
  if ((*(double *)(param_1 + 0x58) == 0.0) || (*(double *)(param_1 + 0x60) == 0.0)) {
    dVar16 = (double)QQuickItem::width(*(QQuickItem **)(param_1 + 0x40));
    local_28 = (double)QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
    local_40 = 0;
    uStack_38 = 0;
    local_30 = dVar16;
  }
  else {
    local_40 = *(undefined8 *)(param_1 + 0x48);
    uStack_38 = *(undefined8 *)(param_1 + 0x50);
    local_30 = *(double *)(param_1 + 0x58);
    local_28 = *(double *)(param_1 + 0x60);
  }
  (**(code **)(**(long **)(param_1 + 0x30) + 0xb0))(*(long **)(param_1 + 0x30),&local_40);
  if ((*(int *)(param_1 + 0x68) < 1) || (*(int *)(param_1 + 0x6c) < 1)) {
    dVar16 = local_30;
    if (local_30 < 0.0) {
      dVar16 = -local_30;
    }
    dVar17 = local_28;
    if (local_28 < 0.0) {
      dVar17 = -local_28;
    }
    local_48 = CONCAT44((int)dVar17,(int)dVar16);
  }
  else {
    local_48 = *(undefined8 *)(param_1 + 0x68);
  }
  lVar14 = *(long *)(param_1 + 8);
  lVar9 = sourceItem((QQuickShaderEffectSource *)param_1);
  if (lVar9 != 0) {
    dVar16 = (double)QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(lVar14 + 0xc0));
    uVar6 = FUN_00248730((double)(int)local_48 * dVar16);
    local_48 = CONCAT44(local_48._4_4_,uVar6);
    uVar6 = FUN_00248730((double)local_48._4_4_ * dVar16);
    local_48 = CONCAT44(uVar6,(int)local_48);
  }
  plVar7 = (long *)FUN_002375c8(*(long *)(*(long *)(*(long *)(lVar14 + 0xc0) + 8) + 0x200) + 0x10);
  uVar10 = (**(code **)(*plVar7 + 0xc0))();
  bVar5 = false;
  for (iVar11 = (int)local_48; iVar11 < (int)uVar10; iVar11 = iVar11 << 1) {
    bVar5 = true;
  }
  if (bVar5) {
    local_48 = CONCAT44(local_48._4_4_,iVar11);
  }
  bVar5 = false;
  for (iVar11 = local_48._4_4_; iVar11 < (int)((ulong)uVar10 >> 0x20); iVar11 = iVar11 << 1) {
    bVar5 = true;
  }
  if (bVar5) {
    local_48 = CONCAT44(iVar11,(int)local_48);
  }
  plVar7 = *(long **)(param_1 + 0x30);
  pcVar13 = *(code **)(*plVar7 + 0xf0);
  QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(lVar14 + 0xc0));
  (*pcVar13)(plVar7);
  (**(code **)(**(long **)(param_1 + 0x30) + 0xb8))(*(long **)(param_1 + 0x30),&local_48);
  (**(code **)(**(long **)(param_1 + 0x30) + 0xd8))
            (*(long **)(param_1 + 0x30),(byte)param_1[0x78] >> 3 & 1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0xe0))
            (*(long **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70));
  (**(code **)(**(long **)(param_1 + 0x30) + 0xe8))
            (*(long **)(param_1 + 0x30),(byte)param_1[0x78] >> 2 & 1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0xf8))
            (*(long **)(param_1 + 0x30),(byte)param_1[0x78] >> 5 & 1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x100))
            (*(long **)(param_1 + 0x30),(byte)param_1[0x78] >> 6 & 1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x108))
            (*(long **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x74));
  if (((byte)param_1[0x78] >> 4 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x30) + 0xc0))();
  }
  QVar3 = param_1[0x78];
  iVar2 = *(int *)(param_1 + 0x38);
  bVar4 = *(byte *)(*(long *)(param_1 + 8) + 0xa1);
  param_1[0x78] = (QSGNode)((byte)QVar3 & 0xef);
  iVar11 = (bVar4 >> 3 & 1) + 1;
  iVar1 = iVar11;
  if (((byte)QVar3 & 4) == 0) {
    iVar1 = 0;
  }
  if (iVar2 == 2) {
    uVar6 = 0;
LAB_00379984:
    uVar15 = 1;
  }
  else {
    if (iVar2 == 3) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
      if (iVar2 != 1) {
        uVar6 = 1;
        goto LAB_00379984;
      }
    }
    uVar15 = 0;
  }
  lVar9 = *(long *)(param_1 + 0x28);
  if (lVar9 != 0) {
    *(int *)(lVar9 + 0x18) = iVar1;
    *(int *)(lVar9 + 0x1c) = iVar11;
    *(undefined4 *)(lVar9 + 0x20) = uVar15;
    *(undefined4 *)(lVar9 + 0x24) = uVar6;
  }
  dVar16 = (double)QQuickItem::width((QQuickItem *)param_1);
  if ((0.0 < dVar16) && (dVar16 = (double)QQuickItem::height((QQuickItem *)param_1), 0.0 < dVar16))
  {
    if (param_2 == (UpdatePaintNodeData *)0x0) {
      plVar7 = (long *)FUN_002375c8(*(long *)(*(long *)(*(long *)(lVar14 + 0xc0) + 8) + 0x200) +
                                    0x10);
      param_2 = (UpdatePaintNodeData *)(**(code **)(*plVar7 + 0x80))();
      QSGNode::setFlag((QSGNode *)param_2,2,1);
      (**(code **)(*(long *)param_2 + 0x48))(param_2,*(undefined8 *)(param_1 + 0x30));
      this = operator_new(0x60);
      QObject::QObject(this,(QObject *)0x0);
      QSGNode::QSGNode((QSGNode *)(this + 0x10));
      *(undefined ***)this = &PTR_LAB_0043ec80;
      *(undefined ***)(this + 0x10) = &PTR_LAB_0043ecf0;
      QSGNode::appendChildNode((QSGNode *)param_2,(QSGNode *)(this + 0x10));
      QObject::connect(&local_20,*(undefined8 *)(param_1 + 0x30),"2updateRequested()",this,
                       "1markTextureDirty()",0);
      QMetaObject::Connection::~Connection(&local_20);
    }
    if (((byte)param_1[0x78] & 9) == 9) {
      QSGNode::markDirty((QSGNode *)param_2,0x2000);
    }
    (**(code **)(*(long *)param_2 + 0x60))(param_2,iVar1);
    (**(code **)(*(long *)param_2 + 0x68))(param_2,iVar11);
    (**(code **)(*(long *)param_2 + 0x70))(param_2,uVar15);
    (**(code **)(*(long *)param_2 + 0x78))(param_2,uVar6);
    pcVar13 = *(code **)(*(long *)param_2 + 0x28);
    uVar10 = QQuickItem::width((QQuickItem *)param_1);
    uStack_8 = QQuickItem::height((QQuickItem *)param_1);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = uVar10;
    (*pcVar13)(param_2,&local_20);
    pcVar13 = *(code **)(*(long *)param_2 + 0x30);
    uVar10 = QQuickItem::width((QQuickItem *)param_1);
    uStack_8 = QQuickItem::height((QQuickItem *)param_1);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = uVar10;
    (*pcVar13)(param_2,&local_20);
    (**(code **)(*(long *)param_2 + 0x80))(param_2);
    return (QSGNode *)param_2;
  }
LAB_00379470:
  if (param_2 != (UpdatePaintNodeData *)0x0) {
    (**(code **)(*(long *)param_2 + 8))(param_2);
  }
  return (QSGNode *)0x0;
}

