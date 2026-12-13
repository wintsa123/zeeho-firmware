// 功能：QQuickEventPoint：设置 GrabberPointerHandler。
// rea decompile_all
// name: QQuickEventPoint::setGrabberPointerHandler
// address: 0x2a959c
// body: available
// range: 0x2a959c-0x2a9aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickEventPoint::setGrabberPointerHandler(QQuickPointerHandler*, bool) */

void __thiscall
QQuickEventPoint::setGrabberPointerHandler
          (QQuickEventPoint *this,QQuickPointerHandler *param_1,bool param_2)

{
  QQuickEventPoint *pQVar1;
  char cVar2;
  long lVar3;
  QQuickPointerHandler *pQVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  code *pcVar13;
  QDebug aQStack_50 [8];
  undefined1 auStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  QQuickPointerHandler *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar3 = FUN_002a5ff8();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 == '\0') {
    if (!param_2) goto LAB_002a990c;
  }
  else {
    if (!param_2) {
      lVar3 = FUN_002a5ff8();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_002a5ff8();
        local_8 = *(char **)(lVar3 + 8);
        local_20 = 2;
        pQStack_18 = (QQuickPointerHandler *)0x0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_002a6734(aQStack_38,this);
        uVar5 = FUN_00229df8(aQStack_40,aQStack_38);
        puVar6 = (undefined8 *)FUN_00229d88(uVar5,"point");
        hex((QTextStream *)*puVar6);
        uVar5 = FUN_00252eb0(puVar6,*(undefined4 *)(this + 0x58));
        uVar7 = FUN_002a5e04(this);
        uVar5 = FUN_00229d88(uVar5,uVar7);
        uVar5 = FUN_00229d88(uVar5,": grab (passive)");
        FUN_00229d3c(aQStack_30,uVar5);
        ::operator<<(aQStack_28,aQStack_30,param_1);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        FUN_0021a56c(aQStack_38);
        QDebug::~QDebug(aQStack_40);
      }
LAB_002a990c:
      if (param_1 == (QQuickPointerHandler *)0x0) {
        local_20 = 2;
        pQStack_18 = (QQuickPointerHandler *)0x0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::debug();
        FUN_00229d88(aQStack_28,"can\'t set passive grabber to null");
        QDebug::~QDebug(aQStack_28);
        return;
      }
      local_20 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
      lVar3 = *(long *)(this + 0x70) + *(long *)(*(long *)(this + 0x70) + 0x10);
      pQStack_18 = param_1;
      lVar10 = FUN_002a5f40();
      lVar3 = FUN_002ab308(lVar3,lVar10,&local_20,0);
      if (lVar10 == lVar3) {
        FUN_002aa670(this + 0x70,&local_20);
        (**(code **)(*(long *)param_1 + 0x98))(param_1,param_1,1,this);
      }
      FUN_0023708c(&local_20);
      return;
    }
    pQVar4 = (QQuickPointerHandler *)FUN_002375c8(this + 0x60);
    if (param_1 != pQVar4) {
      lVar3 = FUN_002a5ff8();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_002a5ff8();
        local_8 = *(char **)(lVar3 + 8);
        local_20 = 2;
        pQStack_18 = (QQuickPointerHandler *)0x0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_002a6734(auStack_48,this);
        uVar5 = FUN_00229df8(aQStack_50,auStack_48);
        puVar6 = (undefined8 *)FUN_00229d88(uVar5,"point");
        hex((QTextStream *)*puVar6);
        uVar5 = FUN_00252eb0(puVar6,*(undefined4 *)(this + 0x58));
        uVar7 = FUN_002a5e04(this);
        uVar5 = FUN_00229d88(uVar5,uVar7);
        uVar5 = FUN_00229d88(uVar5,": grab (exclusive)");
        FUN_00229d3c(aQStack_40,uVar5);
        uVar5 = FUN_002375c8(this + 0x60);
        ::operator<<(aQStack_38,aQStack_40,uVar5);
        uVar5 = FUN_00229d88(aQStack_38,"->");
        FUN_00229d3c(aQStack_30,uVar5);
        ::operator<<(aQStack_28,aQStack_30,param_1);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_40);
        FUN_0021a56c(auStack_48);
        QDebug::~QDebug(aQStack_50);
      }
    }
  }
  pQVar1 = this + 0x60;
  pQVar4 = (QQuickPointerHandler *)FUN_002375c8(pQVar1);
  if (param_1 == pQVar4) {
    return;
  }
  plVar8 = (long *)grabberPointerHandler(this);
  plVar9 = (long *)grabberItem(this);
  FUN_002a9dd8(&local_20,param_1);
  FUN_002a9e10(pQVar1,&local_20);
  FUN_0023708c(&local_20);
  this[0x8c] = (QQuickEventPoint)((byte)this[0x8c] | 2);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x28);
  if (param_1 == (QQuickPointerHandler *)0x0) {
    if (plVar8 != (long *)0x0) {
      uVar5 = 0x20;
      pcVar13 = *(code **)(*plVar8 + 0x98);
      goto LAB_002a9a3c;
    }
  }
  else {
    (**(code **)(*(long *)param_1 + 0x98))(param_1,param_1,0x10,this);
    FUN_002aa608(this + 0x70);
    lVar3 = *(long *)(this + 0x70);
    lVar10 = *(long *)(lVar3 + 0x10);
    FUN_002aa608(this + 0x70);
    lVar11 = FUN_002a5f40(*(undefined8 *)(this + 0x70));
    for (lVar3 = lVar3 + lVar10; lVar3 != lVar11; lVar3 = lVar3 + 0x10) {
      FUN_002a9e58(&local_20,lVar3);
      cVar2 = FUN_002aa384(&local_20);
      if ((cVar2 == '\0') &&
         (pQVar4 = (QQuickPointerHandler *)FUN_002375c8(&local_20), param_1 != pQVar4)) {
        plVar12 = (long *)FUN_002375c8(&local_20);
        (**(code **)(*plVar12 + 0x98))(plVar12,param_1,4,this);
      }
      FUN_0023708c(&local_20);
    }
    if (plVar8 != (long *)0x0) {
      uVar5 = 0x30;
      pcVar13 = *(code **)(*plVar8 + 0x98);
LAB_002a9a3c:
      (*pcVar13)(plVar8,plVar8,uVar5,this);
      goto LAB_002a9a4c;
    }
  }
  if (plVar9 != (long *)0x0) {
    plVar8 = (long *)pointerEvent(this);
    lVar3 = (**(code **)(*plVar8 + 0x98))();
    if (lVar3 == 0) {
      plVar8 = (long *)pointerEvent(this);
      lVar3 = (**(code **)(*plVar8 + 0x90))();
      if (lVar3 == 0) goto LAB_002a9a4c;
      pcVar13 = *(code **)(*plVar9 + 0xe0);
    }
    else {
      pcVar13 = *(code **)(*plVar9 + 0xe8);
    }
    (*pcVar13)(plVar9);
  }
LAB_002a9a4c:
  FUN_002a9dd8(&local_20,param_1);
  FUN_002a9e10(pQVar1,&local_20);
  FUN_0023708c(&local_20);
  this[0x8c] = (QQuickEventPoint)((byte)this[0x8c] | 2);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x28);
  return;
}

