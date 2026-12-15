// 功能：功能未能确认；可见对 QQuickPointerHandler::parentItem、sendFilteredPointerEvent 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverUpdatedTouchPoints
// address: 0x2cc1b0
// body: available
// range: 0x2cc1b0-0x2cc4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverUpdatedTouchPoints(QQuickPointerTouchEvent*) */

void __thiscall
QQuickWindowPrivate::deliverUpdatedTouchPoints
          (QQuickWindowPrivate *this,QQuickPointerTouchEvent *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QQuickPointerHandler *pQVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  QQuickPointerHandler *this_00;
  long local_28;
  undefined8 *local_20;
  undefined1 auStack_18 [8];
  undefined8 *local_10;
  undefined8 *local_8;
  
  (**(code **)(*(long *)param_1 + 0x100))(&local_28,param_1);
  lVar3 = *(long *)(local_28 + 0x10);
  iVar7 = *(int *)(local_28 + 4);
  for (puVar5 = (undefined8 *)(local_28 + lVar3);
      puVar5 != (undefined8 *)(local_28 + lVar3 + (long)iVar7 * 8); puVar5 = puVar5 + 1) {
    this_00 = (QQuickPointerHandler *)*puVar5;
    if (this_00 == (QQuickPointerHandler *)0x0) {
LAB_002cc270:
      pQVar4 = (QQuickPointerHandler *)QQuickPointerHandler::parentItem(this_00);
      FUN_002cf9ec(this + 0x1e0);
      cVar1 = sendFilteredPointerEvent
                        (this,(QQuickPointerEvent *)param_1,(QQuickItem *)pQVar4,(QQuickItem *)0x0);
      (**(code **)(*(long *)param_1 + 0x68))(param_1,pQVar4);
      QQuickPointerHandler::handlePointerEvent(this_00,(QQuickPointerEvent *)param_1);
      if (cVar1 != '\0') goto LAB_002cc2c0;
    }
    else {
      FUN_002be1e0((QQmlMetaObject *)&local_8,this_00);
      local_10 = (undefined8 *)(QQuickItem::staticMetaObject + 2);
      cVar1 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_8,(QQmlMetaObject *)&local_10);
      if (cVar1 == '\0') goto LAB_002cc270;
      pQVar4 = this_00;
    }
    deliverMatchingPointsToItem(this,(QQuickItem *)pQVar4,(QQuickPointerEvent *)param_1,false);
  }
  cVar1 = '\0';
LAB_002cc2c0:
  iVar2 = (**(code **)(*(long *)param_1 + 0xe8))(param_1);
  for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
    lVar3 = (**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar7);
    FUN_002aa054((QVector *)&local_8,lVar3 + 0x70);
    deliverToPassiveGrabbers(this,(QVector *)&local_8,(QQuickPointerEvent *)param_1);
    FUN_002a9f4c((QVector *)&local_8);
  }
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*(long *)param_1 + 0xe0))(param_1), cVar1 == '\0')) {
    local_20 = &QArrayData::shared_null;
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      lVar3 = (**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar7);
      if (*(int *)(lVar3 + 0x88) != 1) {
        pointerTargets((QQuickItem *)this,*(QQuickEventPoint **)(this + 0x158),SUB81(lVar3,0),false)
        ;
        if (*(int *)((long)local_20 + 4) == 0) {
          FUN_002cf7fc((QVector *)&local_20,auStack_18);
        }
        else {
          mergePointerTargets((QVector *)this,(QVector *)&local_20);
          local_8 = local_20;
          local_20 = local_10;
          local_10 = &QArrayData::shared_null;
          FUN_002cf1fc(&local_8);
          FUN_002cf1fc(&local_10);
        }
        FUN_002cf1fc(auStack_18);
      }
    }
    puVar5 = (undefined8 *)FUN_002cf9c0(&local_20);
    puVar6 = (undefined8 *)FUN_002cf99c(&local_20);
    for (; puVar6 != puVar5; puVar5 = puVar5 + 1) {
      puVar8 = (undefined8 *)*puVar5;
      local_8 = puVar8;
      cVar1 = FUN_002cf4b8(&local_28,&local_8);
      if (cVar1 == '\0') {
        plVar9 = (long *)puVar8[1];
        (**(code **)(*(long *)param_1 + 0x68))(param_1,puVar8);
        (**(code **)(*plVar9 + 0x50))(plVar9,param_1,1);
        cVar1 = (**(code **)(*(long *)param_1 + 0xe0))(param_1);
        if (cVar1 != '\0') break;
      }
    }
    FUN_002cf1fc(&local_20);
  }
  FUN_002cf474(&local_28);
  return;
}

