// 功能：功能未能确认；可见对 QMessageLogger::debug、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00291590
// address: 0x291590
// body: available
// range: 0x291590-0x291877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00291590(long param_1,QQuickWindow *param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  QQuickWindowPrivate *this;
  byte bVar6;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar4 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar1 != '\0') {
    lVar4 = FUN_00278914();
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
    QMessageLogger::debug(local_20,"                    (RT) %s","invalidateOpenGL()");
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    if (param_2 == (QQuickWindow *)0x0) {
      lVar4 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar4 + 0x11);
      if (cVar1 != '\0') {
        lVar4 = FUN_00278914();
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
        QMessageLogger::warning
                  (local_20,"QSGThreadedRenderLoop:QSGRenderThread: no window to make current...");
      }
    }
    else {
      bVar6 = param_3;
      bVar2 = param_3;
      if (param_3 == 0) {
        cVar1 = QQuickWindow::isPersistentSceneGraph(param_2);
        if (cVar1 == '\0') {
          bVar2 = QQuickWindow::isPersistentOpenGLContext(param_2);
          bVar6 = 1;
          bVar2 = bVar2 ^ 1;
        }
        else {
          bVar6 = 0;
          bVar2 = 0;
        }
      }
      cVar1 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18));
      if (cVar1 == '\0') {
        lVar4 = FUN_00278914();
        cVar3 = FUN_0026c2a4(lVar4 + 0x10);
        if (cVar3 != '\0') {
          lVar4 = FUN_00278914();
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
          QMessageLogger::debug
                    (local_20,"                    (RT) %s","- cleanup without an OpenGL context");
        }
        this = *(QQuickWindowPrivate **)(param_2 + 8);
      }
      else {
        this = *(QQuickWindowPrivate **)(param_2 + 8);
        QQuickOpenGLShaderEffectMaterial::cleanupMaterialCache();
      }
      if (bVar6 == 0) {
        lVar4 = FUN_00278914();
        cVar3 = FUN_0026c2a4(lVar4 + 0x10);
        if (cVar3 != '\0') {
          lVar4 = FUN_00278914();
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
          QMessageLogger::debug
                    (local_20,"                    (RT) %s","- persistent SG, avoiding cleanup");
        }
        if (cVar1 != '\0') {
          QOpenGLContext::doneCurrent();
        }
      }
      else {
        QQuickWindowPrivate::cleanupNodesOnShutdown(this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x70))();
        QCoreApplication::processEvents(0);
        QCoreApplication::sendPostedEvents((QObject *)0x0,0x34);
        if ((param_3 != 0) && (*(long **)(this + 0x228) != (long *)0x0)) {
          (**(code **)(**(long **)(this + 0x228) + 0x20))();
        }
        if (cVar1 != '\0') {
          QOpenGLContext::doneCurrent();
        }
        lVar4 = FUN_00278914();
        cVar1 = FUN_0026c2a4(lVar4 + 0x10);
        if (cVar1 != '\0') {
          lVar4 = FUN_00278914();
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
          QMessageLogger::debug(local_20,"                    (RT) %s","- invalidating scene graph")
          ;
        }
        if (bVar2 == 0) {
          lVar4 = FUN_00278914();
          cVar1 = FUN_0026c2a4(lVar4 + 0x10);
          if (cVar1 == '\0') {
            return;
          }
          lVar4 = FUN_00278914();
          uStack_8 = *(undefined8 *)(lVar4 + 8);
          pcVar5 = "- persistent GL, avoiding cleanup";
        }
        else {
          if (*(long **)(param_1 + 0x18) != (long *)0x0) {
            (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
          }
          *(undefined8 *)(param_1 + 0x18) = 0;
          lVar4 = FUN_00278914();
          cVar1 = FUN_0026c2a4(lVar4 + 0x10);
          if (cVar1 == '\0') {
            return;
          }
          lVar4 = FUN_00278914();
          uStack_8 = *(undefined8 *)(lVar4 + 8);
          pcVar5 = "- invalidated OpenGL";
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
        QMessageLogger::debug(local_20,"                    (RT) %s",pcVar5);
      }
    }
  }
  return;
}

