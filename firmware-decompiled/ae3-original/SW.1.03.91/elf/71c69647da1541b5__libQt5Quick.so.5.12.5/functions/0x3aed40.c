// 功能：QQuickPointerHandler：设置 ExclusiveGrab。
// rea decompile_all
// name: QQuickPointerHandler::setExclusiveGrab
// address: 0x3aed40
// body: available
// range: 0x3aed40-0x3aef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::setExclusiveGrab(QQuickEventPoint*, bool) */

char __thiscall
QQuickPointerHandler::setExclusiveGrab
          (QQuickPointerHandler *this,QQuickEventPoint *param_1,bool param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  QQuickPointerHandler *pQVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2) {
    pQVar4 = (QQuickPointerHandler *)QQuickEventPoint::exclusiveGrabber(param_1);
    if (this == pQVar4) {
      return '\x01';
    }
    cVar3 = (**(code **)(*(long *)this + 0xa0))(this,param_1);
  }
  else {
    pQVar4 = (QQuickPointerHandler *)QQuickEventPoint::exclusiveGrabber(param_1);
    if (this != pQVar4) {
      return '\x01';
    }
    pQVar4 = (QQuickPointerHandler *)QQuickEventPoint::grabberPointerHandler(param_1);
    if (pQVar4 == (QQuickPointerHandler *)0x0 || this == pQVar4) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = (**(code **)(*(long *)pQVar4 + 0xa8))(pQVar4,param_1,0);
    }
  }
  lVar5 = FUN_003ae694();
  cVar2 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar2 != '\0') {
    lVar5 = FUN_003ae694();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    ::operator<<(aQStack_48,aQStack_50,param_1);
    pcVar1 = "ungrab";
    if (param_2) {
      pcVar1 = "grab";
    }
    uVar6 = FUN_00229d88(aQStack_48,pcVar1);
    pcVar1 = "forbidden";
    if (cVar3 != '\0') {
      pcVar1 = "allowed";
    }
    plVar7 = (long *)FUN_00229d88(uVar6,pcVar1);
    local_40 = *plVar7;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    uVar6 = QQuickEventPoint::exclusiveGrabber(param_1);
    ::operator<<(aQStack_38,(QDebug *)&local_40,uVar6);
    plVar7 = (long *)FUN_00229d88(aQStack_38,"->");
    local_30 = *plVar7;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    pQVar4 = this;
    if (!param_2) {
      pQVar4 = (QQuickPointerHandler *)0x0;
    }
    ::operator<<(aQStack_28,(QDebug *)&local_30,pQVar4);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
  }
  if (cVar3 == '\0') {
    return '\0';
  }
  if (!param_2) {
    this = (QQuickPointerHandler *)0x0;
  }
  QQuickEventPoint::setGrabberPointerHandler(param_1,this,true);
  return cVar3;
}

