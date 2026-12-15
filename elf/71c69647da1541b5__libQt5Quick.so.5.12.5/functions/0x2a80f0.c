// 功能：功能未能确认；可见对 QMessageLogger::debug、hex 的调用。
// rea decompile_all
// name: QQuickEventPoint::cancelExclusiveGrabImpl
// address: 0x2a80f0
// body: available
// range: 0x2a80f0-0x2a829f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickEventPoint::cancelExclusiveGrabImpl(QTouchEvent*) */

void __thiscall
QQuickEventPoint::cancelExclusiveGrabImpl(QQuickEventPoint *this,QTouchEvent *param_1)

{
  QQuickEventPoint *pQVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  QObject *pQVar8;
  QDebug aQStack_40 [8];
  undefined1 auStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar1 = this + 0x60;
  cVar2 = FUN_002aa384(pQVar1);
  if (cVar2 == '\0') {
    lVar3 = FUN_002a5ff8();
    cVar2 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar2 != '\0') {
      lVar3 = FUN_002a5ff8();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_002a5ff8();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_002a6734(auStack_38,this);
        uVar4 = FUN_00229df8(aQStack_40,auStack_38);
        puVar5 = (undefined8 *)FUN_00229d88(uVar4,"point");
        hex((QTextStream *)*puVar5);
        uVar4 = FUN_00252eb0(puVar5,*(undefined4 *)(this + 0x58));
        uVar6 = FUN_002a5e04(this);
        uVar4 = FUN_00229d88(uVar4,uVar6);
        uVar4 = FUN_00229d88(uVar4,": grab (exclusive)");
        FUN_00229d3c(aQStack_30,uVar4);
        uVar4 = FUN_002375c8(pQVar1);
        ::operator<<(aQStack_28,aQStack_30,uVar4);
        FUN_00229d88(aQStack_28,"-> nullptr");
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        FUN_0021a56c(auStack_38);
        QDebug::~QDebug(aQStack_40);
      }
    }
    plVar7 = (long *)grabberPointerHandler(this);
    if (plVar7 == (long *)0x0) {
      pQVar8 = (QObject *)grabberItem(this);
      if (pQVar8 != (QObject *)0x0) {
        if (param_1 == (QTouchEvent *)0x0) {
          (**(code **)(*(long *)pQVar8 + 0xe8))();
        }
        else {
          QCoreApplication::sendEvent(pQVar8,(QEvent *)param_1);
        }
      }
    }
    else {
      (**(code **)(*plVar7 + 0x98))(plVar7,plVar7,0x30,this);
    }
    FUN_002aa780(pQVar1);
  }
  return;
}

