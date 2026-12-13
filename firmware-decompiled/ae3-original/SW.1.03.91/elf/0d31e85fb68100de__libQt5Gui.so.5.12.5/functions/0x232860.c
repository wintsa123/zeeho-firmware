// 功能：功能未能确认；可见对 isValid、QCoreApplication::testAttribute 的调用。
// rea decompile_all
// name: QOpenGLContext::makeCurrent
// address: 0x232860
// body: available
// range: 0x232860-0x232c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::makeCurrent(QSurface*) */

char __thiscall QOpenGLContext::makeCurrent(QOpenGLContext *this,QSurface *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  char *__haystack;
  char *pcVar8;
  long *plVar9;
  code *pcVar10;
  long lVar11;
  undefined8 *local_30;
  undefined *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar11 = *(long *)(this + 8);
  cVar2 = isValid(this);
  if (cVar2 != '\0') {
    cVar3 = QCoreApplication::testAttribute(0x1a);
    if (cVar3 == '\0') {
      lVar5 = QObject::thread();
      lVar6 = QThread::currentThread();
      if (lVar5 != lVar6) {
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::fatal
                  ((char *)&local_20,"Cannot make QOpenGLContext current in a different thread");
      }
    }
    if (param_1 == (QSurface *)0x0) {
      doneCurrent(this);
      return cVar2;
    }
    lVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
    if (lVar5 != 0) {
      cVar2 = QSurface::supportsOpenGL(param_1);
      if (cVar2 == '\0') {
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar7 = FUN_001f37f0((QDebug *)&local_28,
                             "QOpenGLContext::makeCurrent() called with non-opengl surface");
        FUN_00233d6c(uVar7,param_1);
        QDebug::~QDebug((QDebug *)&local_28);
        return '\0';
      }
      plVar9 = *(long **)(lVar11 + 0xa0);
      pcVar10 = *(code **)(*plVar9 + 0x30);
      uVar7 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
      cVar2 = (*pcVar10)(plVar9,uVar7);
      if (cVar2 != '\0') {
        QOpenGLContextPrivate::setCurrentContext(this);
        *(QSurface **)(lVar11 + 0xc0) = param_1;
        if (DAT_0049de18 == '\0') {
          local_30 = &QArrayData::shared_null;
          local_28 = &DAT_00426510;
          qgetenv("QT_ENABLE_GLYPH_CACHE_WORKAROUND");
          puVar1 = local_30;
          local_30 = local_20;
          local_20 = puVar1;
          FUN_002016dc(&local_20);
          FUN_002016dc(&local_28);
          local_28 = &DAT_00426550;
          cVar3 = FUN_0020d8a0(&local_30,&local_28);
          if (cVar3 == '\0') {
            local_20 = (undefined8 *)&DAT_00426570;
            cVar3 = FUN_0020d8a0(&local_30,&local_20);
            FUN_002016dc(&local_20);
          }
          FUN_002016dc(&local_28);
          if (cVar3 != '\0') {
            DAT_0049de19 = '\x01';
          }
          if (DAT_0049de19 == '\0') {
            plVar9 = (long *)functions(this);
            __haystack = (char *)(**(code **)(*plVar9 + 0xd0))(0x1f01);
            if (__haystack != (char *)0x0) {
              iVar4 = FUN_00233d34(__haystack,"Mali-4xx",6);
              if (((((iVar4 == 0) || (iVar4 = qstrcmp(__haystack,"Mali-T880"), iVar4 == 0)) ||
                   (iVar4 = FUN_00233d34(__haystack,"Adreno (TM) 2xx",0xd), iVar4 == 0)) ||
                  (((iVar4 = FUN_00233d34(__haystack,"Adreno 2xx",8), iVar4 == 0 ||
                    (iVar4 = FUN_00233d34(__haystack,"Adreno (TM) 3xx",0xd), iVar4 == 0)) ||
                   ((iVar4 = FUN_00233d34(__haystack,"Adreno 3xx",8), iVar4 == 0 ||
                    ((iVar4 = FUN_00233d34(__haystack,"Adreno (TM) 4xx",0xd), iVar4 == 0 ||
                     (iVar4 = FUN_00233d34(__haystack,"Adreno 4xx",8), iVar4 == 0)))))))) ||
                 ((iVar4 = FUN_00233d34(__haystack,"Adreno (TM) 5xx",0xd), iVar4 == 0 ||
                  (((((iVar4 = FUN_00233d34(__haystack,"Adreno 5xx",8), iVar4 == 0 ||
                      (iVar4 = FUN_00233d34(__haystack,"Adreno (TM) 6xx",0xd), iVar4 == 0)) ||
                     (iVar4 = FUN_00233d34(__haystack,"Adreno 6xx",8), iVar4 == 0)) ||
                    ((iVar4 = qstrcmp(__haystack,"GC800 core"), iVar4 == 0 ||
                     (iVar4 = qstrcmp(__haystack,"GC1000 core"), iVar4 == 0)))) ||
                   (pcVar8 = strstr(__haystack,"GC2000"), pcVar8 != (char *)0x0)))))) {
                DAT_0049de19 = cVar2;
              }
              else {
                iVar4 = qstrcmp(__haystack,"Immersion.16");
                DAT_0049de19 = iVar4 == 0;
              }
            }
          }
          DAT_0049de18 = '\x01';
          FUN_002016dc(&local_30);
        }
        if (DAT_0049de19 != '\0') {
          *(undefined1 *)(lVar11 + 0xe4) = 1;
        }
        QOpenGLContextGroupPrivate::deletePendingResources
                  (*(QOpenGLContextGroupPrivate **)(*(long *)(lVar11 + 0xb0) + 8),this);
        return cVar2;
      }
    }
  }
  return '\0';
}

