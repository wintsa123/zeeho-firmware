// 功能：调用 QQuickSinglePointHandler::pointChanged 处理状态变化。
// rea decompile_all
// name: FUN_003b07b4
// address: 0x3b07b4
// body: available
// range: 0x3b07b4-0x3b0cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b07b4(QQuickPointerHandler *param_1,QQuickPointerHandler param_2,char param_3,
                 QQuickEventPoint *param_4)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  QDebug aQStack_40 [8];
  long local_38;
  QDebug aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1[0xf0] == param_2) {
    return;
  }
  lVar5 = FUN_003b03b4();
  cVar3 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar3 != '\0') {
    lVar5 = FUN_003b03b4();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    QObject::objectName();
    uVar6 = FUN_00229df8(aQStack_30,auStack_28);
    puVar7 = (undefined8 *)FUN_00229d88(uVar6,"pressed");
    pcVar1 = "false";
    if (param_1[0xf0] != (QQuickPointerHandler)0x0) {
      pcVar1 = "true";
    }
    QTextStream::operator<<((QTextStream *)*puVar7,pcVar1);
    uVar6 = FUN_00229d54(puVar7);
    puVar7 = (undefined8 *)FUN_00229d88(uVar6,"->");
    pcVar1 = "false";
    if (param_2 != (QQuickPointerHandler)0x0) {
      pcVar1 = "true";
    }
    QTextStream::operator<<((QTextStream *)*puVar7,pcVar1);
    uVar6 = FUN_00229d54(puVar7);
    pcVar1 = "";
    if (param_3 != '\0') {
      pcVar1 = "CANCEL";
    }
    plVar8 = (long *)FUN_00229d88(uVar6,pcVar1);
    local_38 = *plVar8;
    *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
    operator<<(aQStack_40,(QDebug *)&local_38,param_4);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug((QDebug *)&local_38);
    FUN_0021a56c(auStack_28);
    QDebug::~QDebug(aQStack_30);
  }
  param_1[0xf0] = param_2;
  FUN_003b060c(param_1,param_2);
  FUN_003be67c(param_1);
  if (param_2 == (QQuickPointerHandler)0x0) {
    QBasicTimer::stop();
    QElapsedTimer::invalidate();
  }
  else {
    uVar9 = FUN_003b05ac(param_1);
    QBasicTimer::start((int)param_1 + 0xe0,(QObject *)(uVar9 & 0xffffffff));
    QElapsedTimer::start();
    if (*(int *)(param_1 + 0xec) == 0) {
      QQuickPointerHandler::setPassiveGrab(param_1,param_4,true);
    }
    else {
      QQuickPointerHandler::setExclusiveGrab(param_1,param_4,true);
    }
  }
  if ((param_2 != (QQuickPointerHandler)0x0 || param_3 != '\0') ||
     (cVar3 = QQuickPointerHandler::parentContains(param_1,param_4), cVar3 == '\0'))
  goto LAB_003b0ad8;
  lVar5 = *(long *)(param_4 + 0x78);
  lVar2 = *(long *)(param_4 + 0x80);
  dVar11 = (double)FUN_003b05cc(param_1);
  if (dVar11 <= (double)(ulong)(lVar5 - lVar2) / 1000.0) {
    lVar5 = FUN_003b03b4();
    cVar3 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar3 != '\0') {
      lVar5 = FUN_003b03b4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      QObject::objectName();
      uVar6 = FUN_00229df8(aQStack_30,auStack_28);
      puVar7 = (undefined8 *)FUN_00229d88(uVar6,"tap threshold");
      dVar11 = (double)FUN_003b05cc(param_1);
      QTextStream::operator<<((QTextStream *)*puVar7,dVar11);
      uVar6 = FUN_00229d54(puVar7);
      puVar7 = (undefined8 *)FUN_00229d88(uVar6,"exceeded:");
      QTextStream::operator<<
                ((QTextStream *)*puVar7,
                 (double)(ulong)(*(long *)(param_4 + 0x78) - *(long *)(param_4 + 0x80)) / 1000.0);
      FUN_00229d54(puVar7);
      FUN_0021a56c(auStack_28);
      QDebug::~QDebug(aQStack_30);
    }
    goto LAB_003b0ad8;
  }
  lVar5 = QQuickEventPoint::pointerEvent(param_4);
  if (*(long *)(lVar5 + 0x18) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(ulong *)(*(long *)(lVar5 + 0x18) + 0x18);
  }
  if ((double)uVar9 / 1000.0 - *(double *)(param_1 + 200) < DAT_00451608) {
    local_20 = CONCAT44((float)(*(double *)(param_4 + 0x28) - *(double *)(param_1 + 0xc0)),
                        (float)(*(double *)(param_4 + 0x20) - *(double *)(param_1 + 0xb8)));
    fVar10 = (float)QVector2D::lengthSquared();
    lVar5 = QQuickEventPoint::pointerEvent(param_4);
    if (*(short *)(*(long *)(lVar5 + 0x10) + 0x10) == 1) {
      iVar4 = DAT_004502f8;
    }
    else {
      iVar4 = DAT_004502fc;
    }
    if ((float)iVar4 <= fVar10) goto LAB_003b0a04;
    iVar4 = *(int *)(param_1 + 0xe4) + 1;
  }
  else {
LAB_003b0a04:
    iVar4 = 1;
  }
  *(int *)(param_1 + 0xe4) = iVar4;
  lVar5 = FUN_003b03b4();
  cVar3 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar3 != '\0') {
    lVar5 = FUN_003b03b4();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    QObject::objectName();
    uVar6 = FUN_00229df8(aQStack_30,auStack_28);
    puVar7 = (undefined8 *)FUN_00229d88(uVar6,"tapped");
    QTextStream::operator<<((QTextStream *)*puVar7,*(int *)(param_1 + 0xe4));
    uVar6 = FUN_00229d54(puVar7);
    FUN_00229d88(uVar6,"times");
    FUN_0021a56c(auStack_28);
    QDebug::~QDebug(aQStack_30);
  }
  FUN_003be6b8(param_1,param_4);
  FUN_003be668(param_1);
  if (*(int *)(param_1 + 0xe4) == 1) {
    FUN_003be6e8(param_1,param_4);
  }
  else if (*(int *)(param_1 + 0xe4) == 2) {
    FUN_003be718(param_1,param_4);
  }
  uVar12 = *(undefined8 *)(param_4 + 0x20);
  uVar6 = *(undefined8 *)(param_4 + 0x28);
  *(double *)(param_1 + 200) = (double)uVar9 / 1000.0;
  *(undefined8 *)(param_1 + 0xb8) = uVar12;
  *(undefined8 *)(param_1 + 0xc0) = uVar6;
LAB_003b0ad8:
  FUN_003be654(param_1);
  if ((param_2 == (QQuickPointerHandler)0x0) && (*(int *)(param_1 + 0xec) != 0)) {
    QQuickPointerHandler::setExclusiveGrab(param_1,param_4,false);
  }
  if (param_3 != '\0') {
    QQuickPointerHandler::canceled(param_1,param_4);
    QQuickPointerHandler::setExclusiveGrab(param_1,param_4,false);
    QQuickSinglePointHandler::reset((QQuickSinglePointHandler *)param_1);
    QQuickSinglePointHandler::pointChanged((QQuickSinglePointHandler *)param_1);
  }
  return;
}

