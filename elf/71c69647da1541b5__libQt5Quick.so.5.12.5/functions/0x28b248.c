// 功能：功能未能确认；可见对 QMutex::lock、qEnvironmentVariableIsSet 的调用。
// rea decompile_all
// name: QSGDefaultContext::renderContextInitialized
// address: 0x28b248
// body: available
// range: 0x28b248-0x28b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultContext::renderContextInitialized(QSGRenderContext*) */

void __thiscall
QSGDefaultContext::renderContextInitialized(QSGDefaultContext *this,QSGRenderContext *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  QOpenGLFunctions *this_00;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  char local_39;
  QSurfaceFormat aQStack_38 [8];
  long local_30;
  long local_28;
  _func_void_Node_ptr *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QMutex::lock();
  if (*(int *)(this + 0x20) != 0) goto LAB_0028b304;
  cVar2 = qEnvironmentVariableIsSet("QSG_ANTIALIASING_METHOD");
  if (cVar2 != '\0') {
    qgetenv("QSG_ANTIALIASING_METHOD");
    iVar3 = qstrcmp((QByteArray *)&local_20,"msaa");
    if (iVar3 == 0) {
      uVar4 = 2;
LAB_0028b2bc:
      *(undefined4 *)(this + 0x20) = uVar4;
    }
    else {
      iVar3 = qstrcmp((QByteArray *)&local_20,"vertex");
      if (iVar3 == 0) {
        uVar4 = 1;
        goto LAB_0028b2bc;
      }
    }
    FUN_0021778c((QByteArray *)&local_20);
  }
  if (*(int *)(this + 0x20) == 0) {
    QOpenGLContext::format();
    iVar3 = QSurfaceFormat::samples();
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    uVar4 = 2;
    if (iVar3 < 1) {
      uVar4 = 1;
    }
    *(undefined4 *)(this + 0x20) = uVar4;
  }
LAB_0028b304:
  if (this[0x2c] == (QSGDefaultContext)0x0) {
    this[0x2c] = (QSGDefaultContext)0x1;
    cVar2 = QOpenGLContext::isOpenGLES();
    if (cVar2 != '\0') {
      *(undefined4 *)(this + 0x28) = 0;
    }
  }
  if (DAT_00450951 == '\0') {
    lVar5 = FUN_00278898();
    cVar2 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar2 != '\0') {
      DAT_00450951 = '\x01';
      QOpenGLContext::format();
      QOpenGLContext::currentContext();
      this_00 = (QOpenGLFunctions *)QOpenGLContext::functions();
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar6 = QSurfaceFormat::redBufferSize();
        uVar7 = QSurfaceFormat::greenBufferSize();
        uVar8 = QSurfaceFormat::blueBufferSize();
        uVar9 = QSurfaceFormat::alphaBufferSize();
        QMessageLogger::debug
                  ((char *)&local_20,"R/G/B/A Buffers:   %d %d %d %d",uVar6 & 0xffffffff,
                   uVar7 & 0xffffffff,uVar8 & 0xffffffff,uVar9 & 0xffffffff);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar6 = QSurfaceFormat::depthBufferSize();
        QMessageLogger::debug((char *)&local_20,"Depth Buffer:      %d",uVar6 & 0xffffffff);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar6 = QSurfaceFormat::stencilBufferSize();
        QMessageLogger::debug((char *)&local_20,"Stencil Buffer:    %d",uVar6 & 0xffffffff);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar6 = QSurfaceFormat::samples();
        QMessageLogger::debug((char *)&local_20,"Samples:           %d",uVar6 & 0xffffffff);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar10 = QOpenGLFunctions::glGetString(this_00,0x1f00);
        QMessageLogger::debug((char *)&local_20,"GL_VENDOR:         %s",uVar10);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar10 = QOpenGLFunctions::glGetString(this_00,0x1f01);
        QMessageLogger::debug((char *)&local_20,"GL_RENDERER:       %s",uVar10);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        uVar10 = QOpenGLFunctions::glGetString(this_00,0x1f02);
        QMessageLogger::debug((char *)&local_20,"GL_VERSION:        %s",uVar10);
      }
      QOpenGLContext::extensions();
      FUN_0028b8a4((QList *)&local_30,&local_20);
      cVar2 = FUN_00217750(local_20 + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper(local_20);
      }
      FUN_0028b888((QList *)&local_30);
      local_28 = FUN_00229d14((QList *)&local_30);
      FUN_0028b888((QList *)&local_30);
      local_20 = (_func_void_Node_ptr *)(local_30 + 0x10 + (long)*(int *)(local_30 + 0xc) * 8);
      FUN_0028bed4(&local_28,&local_20);
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_39 = ' ';
        QtPrivate::QByteArrayList_join((QList *)&local_30,&local_39,1);
        QMessageLogger::debug
                  ((char *)&local_20,"GL_EXTENSIONS:    %s",local_28 + *(long *)(local_28 + 0x10));
        FUN_0021778c(&local_28);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_10 = 0;
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        uVar6 = (**(code **)(*(long *)param_1 + 0xb0))(param_1);
        QMessageLogger::debug((char *)&local_20,"Max Texture Size: %d",uVar6 & 0xffffffff);
      }
      lVar5 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = (_func_void_Node_ptr *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        cVar2 = QSurfaceFormat::testOption(aQStack_38);
        pcVar1 = "true";
        if (cVar2 == '\0') {
          pcVar1 = "false";
        }
        QMessageLogger::debug((char *)&local_20,"Debug context:    %s",pcVar1);
      }
      cVar2 = FUN_00217750(local_30);
      if (cVar2 == '\0') {
        FUN_0028af84(local_30);
      }
      QSurfaceFormat::~QSurfaceFormat(aQStack_38);
    }
  }
  QMutex::unlock();
  return;
}

