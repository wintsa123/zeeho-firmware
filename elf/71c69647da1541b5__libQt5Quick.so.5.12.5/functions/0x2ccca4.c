// 功能：功能未能确认；可见对 QMessageLogger::debug、QQuickPointerTouchEvent::asTouchEvent 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverTouchEvent
// address: 0x2ccca4
// body: available
// range: 0x2ccca4-0x2ccfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverTouchEvent(QQuickPointerTouchEvent*) */

void __thiscall
QQuickWindowPrivate::deliverTouchEvent(QQuickWindowPrivate *this,QQuickPointerTouchEvent *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  QQuickEventPoint *this_00;
  undefined8 *puVar7;
  int iVar8;
  QDebug aQStack_48 [8];
  undefined1 auStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  long local_20 [3];
  char *local_8;
  
  lVar5 = FUN_002c3c04();
  cVar3 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar3 != '\0') {
    lVar5 = FUN_002c3c04();
    local_8 = *(char **)(lVar5 + 8);
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    QMessageLogger::debug();
    uVar6 = FUN_00229d88(aQStack_38," - delivering");
    FUN_00229d3c(aQStack_30,uVar6);
    uVar6 = QQuickPointerTouchEvent::asTouchEvent(param_1);
    ::operator<<(aQStack_28,aQStack_30,uVar6);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  cVar3 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
  if (cVar3 != '\0') {
    deliverPressOrReleaseEvent(this,(QQuickPointerEvent *)param_1,false);
  }
  cVar3 = (**(code **)(*(long *)param_1 + 0xd8))(param_1);
  if (cVar3 == '\0') {
    deliverUpdatedTouchPoints(this,param_1);
  }
  cVar3 = (**(code **)(*(long *)param_1 + 0x88))(param_1);
  if (cVar3 != '\0') {
    deliverPressOrReleaseEvent(this,(QQuickPointerEvent *)param_1,true);
  }
  bVar2 = true;
  iVar4 = (**(code **)(*(long *)param_1 + 0xe8))(param_1);
  for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
    this_00 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar8);
    if (*(int *)(this_00 + 0x88) == 8) {
      iVar1 = *(int *)(this_00 + 0x58);
      lVar5 = FUN_002c3c80();
      cVar3 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar3 != '\0') {
        lVar5 = FUN_002c3c80();
        local_8 = *(char **)(lVar5 + 8);
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        QMessageLogger::debug();
        puVar7 = (undefined8 *)FUN_00229d88(aQStack_28,&DAT_003d9720);
        hex((QTextStream *)*puVar7);
        uVar6 = FUN_00252eb0(puVar7,iVar1);
        FUN_00229d88(uVar6,"released");
        QDebug::~QDebug(aQStack_28);
      }
      QQuickEventPoint::setGrabberItem(this_00,(QQuickItem *)0x0);
      if (*(int *)(this + 0x180) == iVar1) {
        cancelTouchMouseSynthesis(this);
      }
    }
    else {
      bVar2 = false;
    }
  }
  if (bVar2) {
    (**(code **)(*(long *)param_1 + 0x100))(local_20,param_1);
    iVar8 = *(int *)(local_20[0] + 4);
    FUN_002cf474(local_20);
    if (iVar8 != 0) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMessageLogger::warning();
      uVar6 = FUN_00229d88(aQStack_48,"No release received for some grabbers");
      FUN_00229d3c(aQStack_38,uVar6);
      (**(code **)(*(long *)param_1 + 0x100))(auStack_40,param_1);
      FUN_00229d3c(aQStack_28,aQStack_38);
      FUN_002cf850(aQStack_30,aQStack_28,"QVector",auStack_40);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      FUN_002cf474(auStack_40);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_48);
    }
    (**(code **)(*(long *)param_1 + 0x108))(param_1);
  }
  return;
}

