// 功能：QQuickPointerHandler：处理 PointerEvent。
// rea decompile_all
// name: QQuickPointerHandler::handlePointerEvent
// address: 0x3af59c
// body: available
// range: 0x3af59c-0x3af7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::handlePointerEvent(QQuickPointerEvent*) */

void __thiscall
QQuickPointerHandler::handlePointerEvent(QQuickPointerHandler *this,QQuickPointerEvent *param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  QQuickEventPoint *this_00;
  QQuickPointerHandler *pQVar10;
  int iVar11;
  QDebug aQStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  QQuickPointerHandler *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = (**(code **)(*(long *)this + 0x70))();
  lVar5 = FUN_003ae618();
  cVar3 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar3 != '\0') {
    lVar5 = FUN_003ae618();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = (QQuickPointerHandler *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    (*(code *)**(undefined8 **)this)(this);
    uVar6 = QMetaObject::className();
    uVar6 = FUN_00229d88(aQStack_48,uVar6);
    QObject::objectName();
    uVar6 = FUN_00229df8(uVar6,auStack_40);
    uVar6 = FUN_00229d88(uVar6,"on");
    puVar7 = (undefined8 *)parentItem(this);
    (**(code **)*puVar7)();
    uVar8 = QMetaObject::className();
    uVar6 = FUN_00229d88(uVar6,uVar8);
    parentItem(this);
    QObject::objectName();
    uVar6 = FUN_00229df8(uVar6,auStack_38);
    pcVar1 = "WANTS";
    if (cVar2 == '\0') {
      pcVar1 = "DECLINES";
    }
    plVar9 = (long *)FUN_00229d88(uVar6,pcVar1);
    local_30 = *plVar9;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    ::operator<<(aQStack_28,(QDebug *)&local_30,param_1);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    FUN_0021a56c(auStack_38);
    FUN_0021a56c(auStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  if (cVar2 == '\0') {
    setActive(this,false);
    iVar4 = (**(code **)(*(long *)param_1 + 0xe8))(param_1);
    for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
      this_00 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar11);
      pQVar10 = (QQuickPointerHandler *)QQuickEventPoint::grabberPointerHandler(this_00);
      if ((this == pQVar10) && (*(int *)(this_00 + 0x88) != 4)) {
        QQuickEventPoint::cancelExclusiveGrab(this_00);
      }
    }
  }
  else {
    (**(code **)(*(long *)this + 0x80))(this,param_1);
  }
  local_20 = this;
  FUN_003afb40(*(long *)(param_1 + 0x10) + 0x28);
  return;
}

