// 功能：功能未能确认；可见对 QMessageLogger::debug、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: FUN_002904a4
// address: 0x2904a4
// body: available
// range: 0x2904a4-0x29072b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002904a4(QSGRenderLoop *param_1,QQuickWindow *param_2)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  QOpenGLContext *pQVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  QScreen *pQVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar1 != '\0') {
    lVar4 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug((char *)&local_20,"show");
  }
  lVar4 = FUN_0028f814(param_1,param_2);
  if (lVar4 == 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar4 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar1 != '\0') {
        lVar4 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - creating GL context");
      }
      pQVar5 = operator_new(0x10);
      QOpenGLContext::QOpenGLContext(pQVar5,(QObject *)0x0);
      *(QOpenGLContext **)(param_1 + 0x20) = pQVar5;
      QWindow::requestedFormat();
      QOpenGLContext::setFormat((QSurfaceFormat *)pQVar5);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      pQVar8 = *(QScreen **)(param_1 + 0x20);
      QWindow::screen();
      QOpenGLContext::setScreen(pQVar8);
      lVar4 = qt_gl_global_share_context();
      if (lVar4 != 0) {
        pQVar5 = *(QOpenGLContext **)(param_1 + 0x20);
        qt_gl_global_share_context();
        QOpenGLContext::setShareContext(pQVar5);
      }
      cVar1 = QOpenGLContext::create();
      if (cVar1 == '\0') {
        bVar2 = (bool)QOpenGLContext::isOpenGLES();
        if (*(long **)(param_1 + 0x20) != (long *)0x0) {
          (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        }
        *(undefined8 *)(param_1 + 0x20) = 0;
        QSGRenderLoop::handleContextCreationFailure(param_1,param_2,bVar2);
        return;
      }
      QQuickWindow::openglContextCreated
                (*(QQuickWindow **)(*(long *)(param_2 + 8) + 8),*(QOpenGLContext **)(param_1 + 0x20)
                );
      lVar4 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar1 != '\0') {
        lVar4 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - making current");
      }
      cVar1 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x20));
      lVar4 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar3 != '\0') {
        lVar4 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - initializing SG");
      }
      if (cVar1 != '\0') {
        (**(code **)(**(long **)(param_1 + 0x30) + 0x68))
                  (*(long **)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x20));
      }
    }
    if (**(uint **)(param_1 + 0x18) < 2) {
      puVar6 = (undefined8 *)QListData::append();
    }
    else {
      puVar6 = (undefined8 *)FUN_00290808(param_1 + 0x18,0x7fffffff,1);
    }
    puVar7 = operator_new(0x10);
    *puVar7 = param_2;
    *(undefined1 *)(puVar7 + 1) = 0;
    *puVar6 = puVar7;
    lVar4 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar1 != '\0') {
      lVar4 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20," - done with show");
    }
  }
  return;
}

