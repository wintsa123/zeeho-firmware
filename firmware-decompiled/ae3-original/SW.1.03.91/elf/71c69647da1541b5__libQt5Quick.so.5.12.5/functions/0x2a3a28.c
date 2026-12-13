// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002a3a28
// address: 0x2a3a28
// body: available
// range: 0x2a3a28-0x2a3c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_002a3a28(QImage *param_1,long param_2,QQuickWindow *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  QEvent *pQVar6;
  double dVar7;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar2 = FUN_002957b4();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_002957b4();
    local_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_00229d88(aQStack_38,"grab");
    FUN_00229d3c(aQStack_30,uVar3);
    operator<<(aQStack_28,aQStack_30,param_3);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  lVar2 = FUN_002a49d0(param_2 + 0x30,param_3);
  if (lVar2 == 0) {
    FUN_002a35cc(param_2,param_3);
    lVar4 = FUN_002a49d0(param_2 + 0x30,param_3);
  }
  else {
    lVar4 = lVar2;
  }
  cVar1 = QThread::isRunning();
  if (cVar1 == '\0') {
    QImage::QImage(param_1);
  }
  else {
    lVar5 = QWindow::handle();
    if (lVar5 == 0) {
      QWindow::create();
    }
    QQuickWindowPrivate::polishItems(*(QQuickWindowPrivate **)(param_3 + 8));
    QImage::QImage((QImage *)&local_20);
    QMutex::lock();
    *(undefined1 *)(param_2 + 0x2c) = 1;
    lVar5 = *(long *)(lVar4 + 8);
    pQVar6 = operator_new(0x28);
    QEvent::QEvent(pQVar6,0x3ed);
    *(undefined ***)pQVar6 = &PTR_FUN_00422be8;
    *(QQuickWindow **)(pQVar6 + 0x18) = param_3;
    *(QImage **)(pQVar6 + 0x20) = (QImage *)&local_20;
    FUN_002a4d44(lVar5 + 0x60,pQVar6);
    QWaitCondition::wait((QMutex *)(*(long *)(lVar4 + 8) + 0x40),*(long *)(lVar4 + 8) + 0x38);
    *(undefined1 *)(param_2 + 0x2c) = 0;
    QMutex::unlock();
    dVar7 = (double)QQuickWindow::effectiveDevicePixelRatio(param_3);
    QImage::setDevicePixelRatio(dVar7);
    if (lVar2 == 0) {
      FUN_002a3248(param_2,lVar4);
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
    *(code **)param_1 = QVariant::QVariant;
    *(undefined8 *)(param_1 + 0x18) = local_8;
    local_8 = 0;
    QImage::~QImage((QImage *)&local_20);
  }
  return param_1;
}

