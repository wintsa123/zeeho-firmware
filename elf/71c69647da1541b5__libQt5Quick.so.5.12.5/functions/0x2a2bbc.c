// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002a2bbc
// address: 0x2a2bbc
// body: available
// range: 0x2a2bbc-0x2a2f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2bbc(QSGRenderLoop *param_1,undefined8 *param_2,QEvent param_3)

{
  byte bVar1;
  double dVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  QEvent *pQVar7;
  char *pcVar8;
  QQuickWindow *this;
  long lVar9;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar4 = FUN_002957b4();
  cVar3 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar3 != '\0') {
    lVar4 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug();
    uVar5 = FUN_00229d88(aQStack_38,"polishAndSync");
    pcVar8 = "(in expose)";
    if (param_3 == (QEvent)0x0) {
      pcVar8 = "(normal)";
    }
    uVar5 = FUN_00229d88(uVar5,pcVar8);
    FUN_00229d3c(aQStack_30,uVar5);
    operator<<(aQStack_28,aQStack_30,*param_2);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  if ((param_2[1] == 0) || (*(long *)(param_2[1] + 0x48) == 0)) {
    lVar4 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar3 == '\0') {
      return;
    }
    lVar4 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    pcVar8 = "polishAndSync - not exposed, abort";
  }
  else {
    this = (QQuickWindow *)*param_2;
    QQuickWindowPrivate::flushFrameSynchronousEvents(*(QQuickWindowPrivate **)(this + 8));
    lVar4 = FUN_002a49d0(param_1 + 0x30,this);
    if (((lVar4 != 0) && (*(long *)(lVar4 + 8) != 0)) &&
       (*(long *)(*(long *)(lVar4 + 8) + 0x48) != 0)) {
      QQuickWindowPrivate::polishItems(*(QQuickWindowPrivate **)(this + 8));
      *(byte *)(lVar4 + 0x10) = *(byte *)(lVar4 + 0x10) & 0xfe;
      QQuickWindow::afterAnimating(this);
      lVar6 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar6 + 0x10);
      if (cVar3 != '\0') {
        lVar6 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar6 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        QMessageLogger::debug(local_20,"polishAndSync - lock for sync");
      }
      QMutex::lock();
      param_1[0x2c] = (QSGRenderLoop)0x1;
      lVar9 = *(long *)(lVar4 + 8);
      pQVar7 = operator_new(0x30);
      bVar1 = *(byte *)(lVar4 + 0x10);
      QEvent::QEvent(pQVar7,0x3ea);
      *(undefined ***)pQVar7 = &PTR_FUN_00422bc8;
      lVar6 = *(long *)this;
      *(QQuickWindow **)(pQVar7 + 0x18) = this;
      uVar5 = (**(code **)(lVar6 + 0x70))(this);
      *(undefined8 *)(pQVar7 + 0x20) = uVar5;
      dVar2 = (double)QQuickWindow::effectiveDevicePixelRatio(this);
      pQVar7[0x2c] = param_3;
      pQVar7[0x2d] = (QEvent)(bVar1 >> 1 & 1);
      *(float *)(pQVar7 + 0x28) = (float)dVar2;
      FUN_002a4d44(lVar9 + 0x60,pQVar7);
      *(byte *)(lVar4 + 0x10) = *(byte *)(lVar4 + 0x10) & 0xfd;
      lVar6 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar6 + 0x10);
      if (cVar3 != '\0') {
        lVar6 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar6 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        QMessageLogger::debug(local_20,"polishAndSync - wait for sync");
      }
      QWaitCondition::wait((QMutex *)(*(long *)(lVar4 + 8) + 0x40),*(long *)(lVar4 + 8) + 0x38);
      param_1[0x2c] = (QSGRenderLoop)0x0;
      QMutex::unlock();
      lVar6 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar6 + 0x10);
      if (cVar3 != '\0') {
        lVar6 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar6 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        QMessageLogger::debug(local_20,"polishAndSync - unlock after sync");
      }
      if ((*(int *)(param_1 + 0x28) != 0) || (cVar3 = QAnimationDriver::isRunning(), cVar3 == '\0'))
      {
        if ((*(byte *)(lVar4 + 0x10) & 1) == 0) {
          return;
        }
        QWindow::requestUpdate();
        return;
      }
      lVar4 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar3 != '\0') {
        lVar4 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        QMessageLogger::debug(local_20,"polishAndSync - advancing animations");
      }
      (**(code **)(**(long **)(param_1 + 0x20) + 0x60))();
      QWindow::requestUpdate();
      QSGRenderLoop::timeToIncubate(param_1);
      return;
    }
    lVar4 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar3 == '\0') {
      return;
    }
    lVar4 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    pcVar8 = "polishAndSync - removed after touch event flushing, abort";
  }
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::debug(local_20,pcVar8);
  return;
}

