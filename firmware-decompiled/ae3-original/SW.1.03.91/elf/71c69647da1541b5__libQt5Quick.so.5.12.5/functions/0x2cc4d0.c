// 功能：功能未能确认；可见对 pointerEventInstance、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverPressOrReleaseEvent
// address: 0x2cc4d0
// body: available
// range: 0x2cc4d0-0x2cc8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverPressOrReleaseEvent(QQuickPointerEvent*, bool) */

char __thiscall
QQuickWindowPrivate::deliverPressOrReleaseEvent
          (QQuickWindowPrivate *this,QQuickPointerEvent *param_1,bool param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  QQuickEventPoint *pQVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  QQuickItem *local_40;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QQuickItem *local_28;
  QQuickItem *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  iVar2 = (**(code **)(*(long *)param_1 + 0xe8))(param_1);
  local_40 = (QQuickItem *)&QArrayData::shared_null;
  lVar4 = (**(code **)(*(long *)param_1 + 0x98))(param_1);
  if (((lVar4 != 0) && (cVar1 = (**(code **)(*(long *)param_1 + 0x70))(param_1), cVar1 != '\0')) &&
     (cVar1 = FUN_002ced28(this), cVar1 != '\0')) {
    plVar5 = (long *)pointerEventInstance(this,*(undefined8 *)(this + 0x188),0);
    pQVar6 = (QQuickEventPoint *)(**(code **)(*plVar5 + 0xf8))(plVar5,*(undefined4 *)(this + 0x180))
    ;
    if (pQVar6 == (QQuickEventPoint *)0x0) {
      lVar7 = FUN_002c3c80();
      cVar1 = FUN_0026c2a4(lVar7 + 0x11);
      if (cVar1 != '\0') {
        lVar7 = FUN_002c3c80();
        local_8 = *(char **)(lVar7 + 8);
        local_20 = (QQuickItem *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::warning();
        puVar9 = (undefined8 *)
                 FUN_00229d88(aQStack_38,"during delivery of touch press, synth-mouse ID");
        hex((QTextStream *)*puVar9);
        uVar8 = FUN_00252eb0(puVar9,*(undefined4 *)(this + 0x180));
        uVar8 = FUN_00229d88(uVar8,"is missing from");
        FUN_00229d3c(aQStack_30,uVar8);
        ::operator<<((QDebug *)&local_28,aQStack_30,param_1);
        QDebug::~QDebug((QDebug *)&local_28);
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_38);
      }
    }
    else {
      lVar7 = QQuickEventPoint::grabberPointerHandler(pQVar6);
      if (lVar7 != 0) {
        cancelTouchMouseSynthesis(this);
      }
    }
  }
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    pQVar6 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar3);
    if ((*(int *)(pQVar6 + 0x88) == 1) &&
       (cVar1 = (**(code **)(*(long *)param_1 + 0x78))(param_1), cVar1 == '\0')) {
      FUN_002aa3d0(pQVar6 + 0x70,0,*(uint *)(*(long *)(pQVar6 + 0x70) + 8) & 0x7fffffff,0);
    }
    QQuickEventPoint::setAccepted(pQVar6,false);
    lVar7 = QQuickEventPoint::grabberPointerHandler(pQVar6);
    if ((lVar7 != 0) && (*(int *)(pQVar6 + 0x88) == 8)) {
      QQuickEventPoint::setGrabberPointerHandler(pQVar6,(QQuickPointerHandler *)0x0,true);
    }
    pointerTargets((QQuickItem *)this,*(QQuickEventPoint **)(this + 0x158),SUB81(pQVar6,0),
                   lVar4 == 0);
    if (*(int *)(local_40 + 4) == 0) {
      FUN_002cf7fc((QVector *)&local_40,aQStack_30);
    }
    else {
      mergePointerTargets((QVector *)this,(QVector *)&local_40);
      local_20 = local_40;
      local_40 = local_28;
      local_28 = (QQuickItem *)&QArrayData::shared_null;
      FUN_002cf1fc(&local_20);
      FUN_002cf1fc(&local_28);
    }
    FUN_002cf1fc(aQStack_30);
  }
  puVar9 = (undefined8 *)FUN_002cf9c0((QVector *)&local_40);
  puVar10 = (undefined8 *)FUN_002cf99c((QVector *)&local_40);
  do {
    if (puVar10 == puVar9) {
LAB_002cc7e4:
      cVar1 = (**(code **)(*(long *)param_1 + 0xd0))(param_1);
LAB_002cc7f8:
      FUN_002cf1fc((QVector *)&local_40);
      return cVar1;
    }
    local_28 = (QQuickItem *)*puVar9;
    if (*(long *)(param_1 + 0x18) == 0) {
LAB_002cc7bc:
      local_20 = (QQuickItem *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "event went missing during delivery! (nested sendEvent() is not allowed)");
      goto LAB_002cc7e4;
    }
    FUN_002cf9ec(this + 0x1e0);
    if ((param_2 == false) &&
       (cVar1 = sendFilteredPointerEvent(this,param_1,local_28,(QQuickItem *)0x0), cVar1 != '\0')) {
      if ((*(long *)(param_1 + 0x18) != 0) &&
         ((*(byte *)(*(long *)(param_1 + 0x18) + 0x12) >> 2 & 1) != 0)) {
        for (iVar2 = 0; iVar3 = (**(code **)(*(long *)param_1 + 0xe8))(param_1), iVar2 < iVar3;
            iVar2 = iVar2 + 1) {
          pQVar6 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar2);
          QQuickEventPoint::setAccepted(pQVar6,true);
        }
        goto LAB_002cc7f8;
      }
      FUN_002bef60(this + 0x1e8,&local_28);
    }
    cVar1 = FUN_002d015c(this + 0x1e8,&local_28);
    if (cVar1 == '\0') {
      if (*(long *)(param_1 + 0x18) == 0) goto LAB_002cc7bc;
      deliverMatchingPointsToItem(this,local_28,param_1,param_2);
      cVar1 = (**(code **)(*(long *)param_1 + 0xd0))(param_1);
      if (cVar1 != '\0') {
        param_2 = (bool)cVar1;
      }
    }
    puVar9 = puVar9 + 1;
  } while( true );
}

