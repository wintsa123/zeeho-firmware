// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QQuickItemPrivate::paintOrderChildItems 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::pointerTargets
// address: 0x2c76c4
// body: available
// range: 0x2c76c4-0x2c789f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::pointerTargets(QQuickItem*, QQuickEventPoint*, bool, bool) const */

void QQuickWindowPrivate::pointerTargets
               (QQuickItem *param_1,QQuickEventPoint *param_2,bool param_3,bool param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  QQuickEventPoint *pQVar5;
  char in_w4;
  undefined8 *in_x8;
  QQuickItemPrivate *this;
  QQuickItem *this_00;
  long lVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar5 = (QQuickEventPoint *)(ulong)param_3;
  uVar7 = *(undefined8 *)(pQVar5 + 0x20);
  uStack_8 = *(undefined8 *)(pQVar5 + 0x28);
  this = *(QQuickItemPrivate **)(param_2 + 8);
  *in_x8 = &QArrayData::shared_null;
  local_10 = uVar7;
  local_20 = QQuickItem::mapFromScene((QPointF *)param_2);
  uStack_18 = uVar7;
  if ((((byte)this[0xa0] & 1) != 0) &&
     (cVar1 = (**(code **)(*(long *)param_2 + 0x70))(param_2,&local_20), cVar1 == '\0')) {
    return;
  }
  QQuickItemPrivate::paintOrderChildItems();
  iVar3 = FUN_00229c8c(auStack_28);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    puVar4 = (undefined8 *)FUN_00229cc4(auStack_28,iVar3);
    this_00 = (QQuickItem *)*puVar4;
    lVar6 = *(long *)(this_00 + 8);
    cVar1 = QQuickItem::isVisible(this_00);
    if (((cVar1 != '\0') && (cVar1 = QQuickItem::isEnabled(this_00), cVar1 != '\0')) &&
       ((*(byte *)(lVar6 + 0xa3) >> 5 & 1) == 0)) {
      pointerTargets(param_1,(QQuickEventPoint *)this_00,param_3,param_4);
      FUN_002cfa04();
      FUN_002cf1fc(&local_10);
    }
  }
  cVar1 = (**(code **)(*(long *)param_2 + 0x70))(param_2,&local_20);
  cVar2 = QQuickItemPrivate::hasPointerHandlers(this);
  if (cVar2 == '\0') {
    if ((param_4 && cVar1 != '\0') &&
       (iVar3 = QQuickItem::acceptedMouseButtons((QQuickItem *)param_2), iVar3 == 0)) {
      cVar1 = '\0';
    }
    if (cVar1 == '\0' || in_w4 == '\0') goto joined_r0x002c786c;
    cVar1 = QQuickItem::acceptTouchEvents((QQuickItem *)param_2);
    if ((cVar1 == '\0') &&
       (iVar3 = QQuickItem::acceptedMouseButtons((QQuickItem *)param_2), iVar3 == 0))
    goto LAB_002c7838;
  }
  else if (cVar1 == '\0') {
    cVar1 = QQuickItemPrivate::anyPointerHandlerWants(this,pQVar5);
joined_r0x002c786c:
    if (cVar1 == '\0') goto LAB_002c7838;
  }
  FUN_002bef60();
LAB_002c7838:
  FUN_002be904(auStack_28);
  return;
}

