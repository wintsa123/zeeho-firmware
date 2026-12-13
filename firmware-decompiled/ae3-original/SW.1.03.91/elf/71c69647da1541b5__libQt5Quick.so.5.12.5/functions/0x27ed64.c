// 功能：功能未能确认；可见对 qEnvironmentVariableIsSet、QLoggingCategory::setEnabled 的调用。
// rea decompile_all
// name: QSGRenderLoop::instance
// address: 0x27ed64
// body: available
// range: 0x27ed64-0x27f083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderLoop::instance() */

void * QSGRenderLoop::instance(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (s_instance == (void *)0x0) {
    cVar1 = qEnvironmentVariableIsSet("QSG_INFO");
    if (cVar1 != '\0') {
      uVar4 = FUN_00278898();
      QLoggingCategory::setEnabled(uVar4,0,1);
    }
    s_instance = (void *)QSGContext::createWindowManager();
    if (s_instance == (void *)0x0) {
      cVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                        (QGuiApplicationPrivate::platform_integration,3);
      if (DAT_00450070 == 2) {
        DAT_00450070 = 1;
        cVar2 = qEnvironmentVariableIsEmpty("QML_BAD_GUI_RENDER_LOOP");
        if (cVar2 == '\0') {
          qgetenv("QML_BAD_GUI_RENDER_LOOP");
          iVar3 = qstrcmp((QByteArray *)&local_20,"0");
          if ((iVar3 != 0) && (iVar3 = qstrcmp((QByteArray *)&local_20,"false"), iVar3 != 0)) {
            DAT_00450070 = 0;
          }
          FUN_0021778c((QByteArray *)&local_20);
        }
      }
      if (DAT_00450070 == 0) {
        cVar1 = '\0';
      }
      else {
        if (DAT_00450074 == 2) {
          DAT_00450074 = 1;
          cVar2 = qEnvironmentVariableIsEmpty("QML_FORCE_THREADED_RENDERER");
          if (cVar2 == '\0') {
            qgetenv("QML_FORCE_THREADED_RENDERER");
            iVar3 = qstrcmp((QByteArray *)&local_20,"0");
            if ((iVar3 != 0) && (iVar3 = qstrcmp((QByteArray *)&local_20,"false"), iVar3 != 0)) {
              DAT_00450074 = 0;
            }
            FUN_0021778c((QByteArray *)&local_20);
          }
        }
        if (DAT_00450074 == 0) {
          cVar1 = '\x01';
        }
      }
      cVar2 = qEnvironmentVariableIsSet("QSG_RENDER_LOOP");
      if (cVar2 != '\0') {
        qgetenv("QSG_RENDER_LOOP");
        iVar3 = qstrcmp((QByteArray *)&local_20,"windows");
        if (iVar3 == 0) {
          cVar1 = '\x02';
        }
        else {
          iVar3 = qstrcmp((QByteArray *)&local_20,"basic");
          if (iVar3 == 0) {
            cVar1 = '\0';
          }
          else {
            iVar3 = qstrcmp((QByteArray *)&local_20,"threaded");
            if (iVar3 == 0) {
              cVar1 = '\x01';
            }
          }
        }
        FUN_0021778c((QByteArray *)&local_20);
      }
      if (cVar1 == '\x01') {
        lVar5 = FUN_00278898();
        cVar1 = FUN_0026c2a4(lVar5 + 0x10);
        if (cVar1 != '\0') {
          lVar5 = FUN_00278898();
          uStack_8 = *(undefined8 *)(lVar5 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug((char *)&local_20,"threaded render loop");
        }
        pvVar6 = operator_new(0x40);
        FUN_00290c24();
      }
      else if (cVar1 == '\x02') {
        lVar5 = FUN_00278898();
        cVar1 = FUN_0026c2a4(lVar5 + 0x10);
        if (cVar1 != '\0') {
          lVar5 = FUN_00278898();
          uStack_8 = *(undefined8 *)(lVar5 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug((char *)&local_20,"windows render loop");
        }
        pvVar6 = operator_new(0x50);
        FUN_0028f434();
      }
      else {
        lVar5 = FUN_00278898();
        cVar1 = FUN_0026c2a4(lVar5 + 0x10);
        if (cVar1 != '\0') {
          lVar5 = FUN_00278898();
          uStack_8 = *(undefined8 *)(lVar5 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug((char *)&local_20,"QSG: basic render loop");
        }
        pvVar6 = operator_new(0x58);
        FUN_0027ecb0();
      }
      s_instance = pvVar6;
    }
    qAddPostRoutine(cleanup);
  }
  return s_instance;
}

