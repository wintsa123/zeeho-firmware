// 功能：功能未能确认；可见对 QMessageLogger::debug、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_00290db8
// address: 0x290db8
// body: available
// range: 0x290db8-0x29103b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00290db8(long param_1,char param_2)

{
  char cVar1;
  long lVar2;
  QQuickWindowPrivate *this;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar2 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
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
    QMessageLogger::debug(local_20,"                    (RT) %s","sync()");
  }
  QMutex::lock();
  if (((*(int *)(param_1 + 0x68) < 1) || (*(int *)(param_1 + 0x6c) < 1)) ||
     (cVar1 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18)), cVar1 == '\0')) {
    cVar1 = QOpenGLContext::isValid();
    if (cVar1 == '\0') {
      QQuickWindowPrivate::cleanupNodesOnShutdown
                (*(QQuickWindowPrivate **)(*(long *)(param_1 + 0x60) + 8));
      (**(code **)(**(long **)(param_1 + 0x20) + 0x70))();
      cVar1 = QOpenGLContext::create();
      if ((cVar1 != '\0') &&
         (cVar1 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18)), cVar1 != '\0')) {
        (**(code **)(**(long **)(param_1 + 0x20) + 0x68))
                  (*(long **)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
        goto LAB_00290ecc;
      }
    }
    lVar2 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar2 + 0x10);
    if (cVar1 != '\0') {
      lVar2 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar2 + 8);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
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
      QMessageLogger::debug
                (local_20,"                    (RT) %s","- window has bad size, sync aborted");
    }
  }
  else {
LAB_00290ecc:
    this = *(QQuickWindowPrivate **)(*(long *)(param_1 + 0x60) + 8);
    lVar2 = *(long *)(this + 0x208);
    if (lVar2 != 0) {
      *(byte *)(lVar2 + 0xd8) = *(byte *)(lVar2 + 0xd8) & 0xfe;
    }
    QQuickWindowPrivate::syncSceneGraph(this);
    (**(code **)(**(long **)(param_1 + 0x20) + 0x80))();
    if ((lVar2 == 0) && (*(long *)(this + 0x208) != 0)) {
      lVar2 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar2 + 0x10);
      if (cVar1 != '\0') {
        lVar2 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar2 + 8);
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
        QMessageLogger::debug(local_20,"                    (RT) %s","- renderer was created");
      }
      *(undefined1 *)(param_1 + 0x35) = 1;
      QObject::connect(local_20,*(undefined8 *)(this + 0x208),"2sceneGraphChanged()",param_1,
                       "1sceneGraphChanged()",1);
      QMetaObject::Connection::~Connection(local_20);
    }
    QCoreApplication::sendPostedEvents((QObject *)0x0,0x34);
  }
  if (param_2 == '\0') {
    lVar2 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar2 + 0x10);
    if (cVar1 != '\0') {
      lVar2 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar2 + 8);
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
      QMessageLogger::debug(local_20,"                    (RT) %s","- sync complete, waking Gui");
    }
    QWaitCondition::wakeOne();
    QMutex::unlock();
  }
  return;
}

