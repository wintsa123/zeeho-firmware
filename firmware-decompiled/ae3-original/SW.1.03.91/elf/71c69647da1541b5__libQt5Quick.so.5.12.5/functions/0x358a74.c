// 功能：功能未能确认；可见对 clearCurrentScheduledTransition、QQuickItem::position 的调用。
// rea decompile_all
// name: QQuickItemViewTransitionableItem::prepareTransition
// address: 0x358a74
// body: available
// range: 0x358a74-0x358da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemViewTransitionableItem::prepareTransition(QQuickItemViewTransitioner*, int, QRectF
   const&) */

byte QQuickItemViewTransitionableItem::prepareTransition
               (QQuickItemViewTransitioner *param_1,int param_2,QRectF *param_3)

{
  QQuickItemViewTransitioner QVar1;
  char cVar2;
  byte bVar3;
  QQuickItem *this;
  QRectF *in_x3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 in_d1;
  undefined8 uVar6;
  ulong uVar7;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  QVar1 = param_1[0x54];
  if (((byte)QVar1 & 1) == 0) {
    if ((((byte)QVar1 >> 1 & 1) == 0) ||
       ((((byte)QVar1 >> 2 & 1) != 0 &&
        (cVar2 = FUN_0025cc28(param_1 + 0x30,param_1 + 0x10), cVar2 != '\0')))) {
      clearCurrentScheduledTransition((QQuickItemViewTransitionableItem *)param_1);
      return (byte)QVar1 & 1;
    }
  }
  else if (((byte)QVar1 >> 1 & 1) == 0) {
    local_20 = QQuickItem::position(*(QQuickItem **)(param_1 + 0x40));
    uStack_18 = in_d1;
    moveTo((QPointF *)param_1,SUB81(&local_20,0));
  }
  switch(*(int *)(param_1 + 0x50)) {
  case 0:
    goto LAB_00358b20;
  case 1:
    uVar7 = *(ulong *)(param_1 + 0x10);
    uVar6 = *(undefined8 *)(param_1 + 0x18);
    uVar5 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x40));
    uStack_8 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
    local_20 = uVar7;
    uStack_18 = uVar6;
    local_10 = uVar5;
LAB_00358b64:
    cVar2 = QRectF::intersects(in_x3);
LAB_00358b6c:
    if (cVar2 != '\0') {
LAB_00358b74:
      if (((byte)param_1[0x54] & 1) != 0) goto LAB_00358b7c;
      goto LAB_00358b90;
    }
    break;
  case 2:
  case 4:
    if ((*(double *)(in_x3 + 0x10) != 0.0) || (*(double *)(in_x3 + 0x18) != 0.0)) {
      this = *(QQuickItem **)(param_1 + 0x40);
      if (((byte)param_1[0x54] & 1) == 0) {
        QQuickItem::x(this);
        QQuickItem::y(*(QQuickItem **)(param_1 + 0x40));
        QQuickItem::width(*(QQuickItem **)(param_1 + 0x40));
        QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
        cVar2 = QRectF::intersects(in_x3);
        if (cVar2 == '\0') {
          uVar7 = *(ulong *)(param_1 + 0x10);
          uVar6 = *(undefined8 *)(param_1 + 0x18);
          uVar5 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x40));
          uStack_8 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
          local_20 = uVar7;
          uStack_18 = uVar6;
          local_10 = uVar5;
          cVar2 = QRectF::intersects(in_x3);
          if (cVar2 == '\0') break;
        }
        goto LAB_00358be0;
      }
      if (*(int *)(param_1 + 0x50) == 2) {
        uVar7 = *(ulong *)(param_1 + 0x10);
        uStack_18 = *(undefined8 *)(param_1 + 0x18);
      }
      else {
        uVar7 = QQuickItem::x(this);
        uStack_18 = QQuickItem::y(*(QQuickItem **)(param_1 + 0x40));
        this = *(QQuickItem **)(param_1 + 0x40);
      }
      uVar5 = QQuickItem::width(this);
      uStack_8 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
      local_20 = uVar7;
      local_10 = uVar5;
      goto LAB_00358b64;
    }
    if (((byte)param_1[0x54] & 1) == 0) {
LAB_00358be0:
      cVar2 = transitionWillChangePosition((QQuickItemViewTransitionableItem *)param_1);
      goto LAB_00358b6c;
    }
LAB_00358b7c:
    QQuickItemViewTransitioner::addToTargetLists
              ((QQuickItemViewTransitioner *)param_2,*(undefined4 *)(param_1 + 0x50),param_1,
               (ulong)param_3 & 0xffffffff);
LAB_00358b90:
    bVar3 = QQuickItemViewTransitioner::canTransition
                      ((QQuickItemViewTransitioner *)param_2,*(undefined4 *)(param_1 + 0x50),
                       (byte)param_1[0x54] & 1);
    if (bVar3 != 0) goto LAB_00358bac;
    break;
  case 3:
    cVar2 = transitionWillChangePosition((QQuickItemViewTransitionableItem *)param_1);
    if (cVar2 != '\0') {
      if ((*(double *)(in_x3 + 0x10) != 0.0) || (*(double *)(in_x3 + 0x18) != 0.0)) {
        QQuickItem::x(*(QQuickItem **)(param_1 + 0x40));
        QQuickItem::y(*(QQuickItem **)(param_1 + 0x40));
        QQuickItem::width(*(QQuickItem **)(param_1 + 0x40));
        QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
        cVar2 = QRectF::intersects(in_x3);
        if (cVar2 == '\0') {
          uVar7 = *(ulong *)(param_1 + 0x10);
          uVar6 = *(undefined8 *)(param_1 + 0x18);
          uVar5 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x40));
          uStack_8 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x40));
          local_20 = uVar7;
          uStack_18 = uVar6;
          local_10 = uVar5;
          cVar2 = QRectF::intersects(in_x3);
          if (cVar2 == '\0') break;
        }
      }
      goto LAB_00358b74;
    }
  }
  QQuickItem::setPosition(*(QQuickItem **)(param_1 + 0x40),(QPointF *)(param_1 + 0x10));
  puVar4 = *(undefined1 **)(param_1 + 8);
  local_20 = local_20 & 0xffffffffffffff00;
  *(ulong **)(param_1 + 8) = &local_20;
  stopTransition((QQuickItemViewTransitionableItem *)param_1);
  if ((char)local_20 != '\0') {
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 1;
    }
LAB_00358b20:
    return 0;
  }
  *(undefined1 **)(param_1 + 8) = puVar4;
  bVar3 = 0;
LAB_00358bac:
  param_1[0x54] = (QQuickItemViewTransitioner)((byte)param_1[0x54] | 0x10);
  return bVar3;
}

