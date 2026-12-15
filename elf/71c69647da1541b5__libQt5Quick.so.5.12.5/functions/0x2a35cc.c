// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002a35cc
// address: 0x2a35cc
// body: available
// range: 0x2a35cc-0x2a393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a35cc(long param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  QThread *pQVar9;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined1 local_30 [16];
  undefined1 local_20 [8];
  QThread *local_18;
  ulong local_10;
  char *local_8;
  
  lVar5 = FUN_002957b4();
  cVar3 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar3 != '\0') {
    lVar5 = FUN_002957b4();
    local_8 = *(char **)(lVar5 + 8);
    local_20 = (undefined1  [8])0x2;
    local_18 = (QThread *)0x0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar6 = FUN_00229d88(aQStack_40,"handleExposure");
    FUN_00229d3c(aQStack_38,uVar6);
    operator<<((QDebug *)local_30,aQStack_38,param_2);
    QDebug::~QDebug((QDebug *)local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
  }
  lVar5 = param_1 + 0x30;
  plVar7 = (long *)FUN_002a49d0(lVar5,param_2);
  if (plVar7 == (long *)0x0) {
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(char **)(lVar8 + 8);
      local_20 = (undefined1  [8])0x2;
      local_18 = (QThread *)0x0;
      local_10 = 0;
      QMessageLogger::debug(local_20,"adding window to list");
    }
    uVar6 = *(undefined8 *)(*(long *)(param_2 + 8) + 0x200);
    local_20 = (undefined1  [8])param_2;
    pQVar9 = operator_new(0xa8);
    QThread::QThread(pQVar9,(QObject *)0x0);
    *(undefined ***)pQVar9 = &PTR_LAB_0042f7c0;
    *(long *)(pQVar9 + 0x10) = param_1;
    *(undefined8 *)(pQVar9 + 0x20) = 0;
    pQVar9[0x28] = (QThread)0x0;
    *(undefined4 *)(pQVar9 + 0x2c) = 0;
    pQVar9[0x30] = (QThread)0x0;
    pQVar9[0x31] = (QThread)0x0;
    QMutex::QMutex((QMutex *)(pQVar9 + 0x38),0);
    QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar9 + 0x40));
    *(undefined8 *)(pQVar9 + 0x48) = 0;
    *(undefined8 *)(pQVar9 + 0x50) = 0;
    pQVar9[0x58] = (QThread)0x0;
    *(undefined8 **)(pQVar9 + 0x60) = &QListData::shared_null;
    QMutex::QMutex((QMutex *)(pQVar9 + 0x68),0);
    QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar9 + 0x70));
    *(undefined8 *)(pQVar9 + 0x18) = uVar6;
    pQVar9[0x78] = (QThread)0x0;
    *(undefined8 *)(pQVar9 + 0x80) = 0x8000000000000000;
    *(undefined8 *)(pQVar9 + 0x88) = 0x8000000000000000;
    iVar4 = FUN_002a1c3c();
    *(float *)(pQVar9 + 0x34) = (float)iVar4;
    local_10 = local_10 & 0xfffffffffffffffe | 2;
    local_18 = pQVar9;
    FUN_002a4c50(lVar5,local_20);
    FUN_002a4dbc(lVar5);
    lVar5 = *(long *)(param_1 + 0x30);
    plVar7 = (long *)(lVar5 + *(long *)(lVar5 + 0x10) + -0x18 + (long)*(int *)(lVar5 + 4) * 0x18);
  }
  *(long *)(plVar7[1] + 0x48) = param_2;
  lVar5 = (**(code **)(*(long *)*plVar7 + 0x70))();
  auVar2._8_8_ = local_18;
  auVar2._0_8_ = local_20;
  auVar1._8_8_ = local_30._8_8_;
  auVar1._0_8_ = local_30._0_8_;
  if (((0 < (int)lVar5) &&
      (local_30 = auVar1, _local_20 = auVar2, (int)((ulong)lVar5 >> 0x20) != 0 && -1 < lVar5)) &&
     (cVar3 = QWindow::isTopLevel(), cVar3 != '\0')) {
    local_30 = QWindow::geometry();
    QWindow::screen();
    _local_20 = QScreen::availableGeometry();
    QRect::intersects((QRect *)local_30);
  }
  lVar5 = QWindow::handle();
  if (lVar5 == 0) {
    QWindow::create();
  }
  cVar3 = QThread::isRunning();
  if (cVar3 == '\0') {
    lVar5 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar3 != '\0') {
      lVar5 = FUN_002957b4();
      local_8 = *(char **)(lVar5 + 8);
      local_20 = (undefined1  [8])0x2;
      local_18 = (QThread *)0x0;
      local_10 = 0;
      QMessageLogger::debug(local_20,"starting render thread");
    }
    pQVar9 = *(QThread **)(*(long *)(*plVar7 + 8) + 0x228);
    lVar5 = QObject::thread();
    if (plVar7[1] != lVar5) {
      QObject::moveToThread(pQVar9);
    }
    lVar5 = QObject::thread();
    lVar8 = QThread::currentThread();
    if (lVar5 == lVar8) {
      QObject::moveToThread(*(QThread **)(plVar7[1] + 0x18));
      QObject::moveToThread((QThread *)plVar7[1]);
    }
    lVar5 = plVar7[1];
    *(undefined1 *)(lVar5 + 0x28) = 1;
    QThread::start(lVar5,7);
    cVar3 = QThread::isRunning();
    if (cVar3 == '\0') {
      local_20 = (undefined1  [8])0x2;
      local_18 = (QThread *)0x0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::fatal(local_20,"Render thread failed to start, aborting application.");
    }
  }
  FUN_002a2bbc(param_1,plVar7,1);
  FUN_002a3010(param_1);
  return;
}

