// 功能：QQuickWindowPrivate：清除 Hover。
// rea decompile_all
// name: QQuickWindowPrivate::clearHover
// address: 0x2cabbc
// body: available
// range: 0x2cabbc-0x2cae0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::clearHover(unsigned long) */

char __thiscall QQuickWindowPrivate::clearHover(QQuickWindowPrivate *this,ulong param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  QQuickPointerEvent *pQVar8;
  QQuickEventPoint *this_00;
  QQuickPointerHandler *this_01;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  QPoint *pQVar13;
  QQuickItemPrivate *this_02;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(int *)(*(long *)(this + 0x1b8) + 0xc) == *(int *)(*(long *)(this + 0x1b8) + 8)) {
    cVar3 = '\0';
  }
  else {
    pQVar13 = *(QPoint **)(this + 8);
    local_28 = (undefined8 *)FUN_002be130(&QGuiApplicationPrivate::lastCursorPosition);
    local_10 = QWindow::mapFromGlobal(pQVar13);
    FUN_002cebbc(&local_20,&local_10);
    plVar5 = (long *)FUN_00229d14(this + 0x1b8);
    plVar6 = (long *)FUN_00229d28(this + 0x1b8);
    cVar3 = '\0';
    for (; plVar5 != plVar6; plVar5 = plVar5 + 1) {
      lVar10 = *plVar5;
      uVar4 = QGuiApplication::keyboardModifiers();
      cVar2 = sendHoverEvent(this,0x80,lVar10,&local_20,&local_20,uVar4,param_1,1);
      if (cVar2 == '\0') {
        cVar2 = cVar3;
      }
      this_02 = *(QQuickItemPrivate **)(lVar10 + 8);
      cVar3 = QQuickItemPrivate::hasPointerHandlers(this_02);
      if (cVar3 != '\0') {
        QCursor::pos();
        local_28 = (undefined8 *)QWindow::mapFromGlobal(pQVar13);
        FUN_002cebbc(&local_10,&local_28);
        local_20 = local_10;
        uStack_18 = uStack_8;
        uVar7 = QQuickPointerDevice::genericMouseDevice();
        pQVar8 = (QQuickPointerEvent *)pointerEventInstance(this,uVar7,5);
        uVar7 = (**(code **)(*(long *)pQVar8 + 0xf0))(pQVar8,0);
        local_10 = 0;
        QQuickEventPoint::reset(uVar7,2,&local_20,0x1000000,param_1,&local_10);
        this_00 = (QQuickEventPoint *)(**(code **)(*(long *)pQVar8 + 0xf0))(pQVar8,0);
        QQuickEventPoint::setAccepted(this_00,true);
        (**(code **)(*(long *)pQVar8 + 0x68))(pQVar8,lVar10);
        uVar11 = *(ulong *)(this_02 + 0x70) & 0xfffffffffffffffc;
        FUN_002bfe60(uVar11 + 0x48);
        lVar14 = *(long *)(uVar11 + 0x48);
        lVar10 = *(long *)(lVar14 + 0x10);
        FUN_002bfe60(uVar11 + 0x48);
        lVar12 = *(long *)(uVar11 + 0x48);
        lVar9 = *(long *)(lVar12 + 0x10);
        iVar1 = *(int *)(lVar12 + 4);
        for (puVar15 = (undefined8 *)(lVar14 + lVar10);
            puVar15 != (undefined8 *)(lVar12 + lVar9 + (long)iVar1 * 8); puVar15 = puVar15 + 1) {
          this_01 = (QQuickPointerHandler *)FUN_002cf418(*puVar15);
          if (this_01 != (QQuickPointerHandler *)0x0) {
            QQuickPointerHandler::handlePointerEvent(this_01,pQVar8);
          }
        }
      }
      cVar3 = cVar2;
    }
    local_10 = *(undefined8 *)(this + 0x1b8);
    *(undefined8 **)(this + 0x1b8) = &QListData::shared_null;
    local_28 = &QListData::shared_null;
    FUN_002be904(&local_10);
    FUN_002be904(&local_28);
  }
  return cVar3;
}

