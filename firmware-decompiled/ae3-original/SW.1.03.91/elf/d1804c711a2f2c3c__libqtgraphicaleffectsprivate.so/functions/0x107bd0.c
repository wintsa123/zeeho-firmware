// 功能：功能未能确认；可见对 QObject::QObject、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: FUN_00107bd0
// address: 0x107bd0
// body: available
// range: 0x107bd0-0x107e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107bd0(QObject *param_1)

{
  char cVar1;
  int iVar2;
  QSurface *pQVar3;
  long lVar4;
  QOpenGLFunctions *this;
  int local_60 [2];
  QOpenGLContext aQStack_58 [16];
  int local_48 [6];
  char *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  char *local_10;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x14] = (QObject)0x0;
  *(undefined ***)param_1 = &PTR_LAB_0011ac60;
  QOpenGLContext::QOpenGLContext(aQStack_58,(QObject *)0x0);
  cVar1 = QOpenGLContext::create();
  if (cVar1 == '\0') {
    local_28 = 2;
    uStack_20 = 0;
    local_18 = 0;
    local_10 = "default";
    QMessageLogger::debug();
    FUN_00107f2c((QDebug *)local_48,
                 "failed to acquire GL context to resolve capabilities, using defaults..");
    QDebug::~QDebug((QDebug *)local_48);
    *(undefined4 *)(param_1 + 0x10) = 8;
  }
  else {
    QOffscreenSurface::QOffscreenSurface((QOffscreenSurface *)&local_28,(QScreen *)0x0);
    QOpenGLContext::format();
    QOffscreenSurface::setFormat((QSurfaceFormat *)&local_28);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_48);
    QOffscreenSurface::create();
    pQVar3 = (QSurface *)QOpenGLContext::currentContext();
    if (pQVar3 == (QSurface *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = QOpenGLContext::surface();
    }
    cVar1 = QOpenGLContext::makeCurrent((QSurface *)aQStack_58);
    if (cVar1 == '\0') {
      local_48[0] = 2;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      local_30 = "default";
      local_48[4] = 0;
      local_48[5] = 0;
      QMessageLogger::debug();
      FUN_00107f2c((QDebug *)local_60,
                   "failed to acquire GL context to resolve capabilities, using defaults..");
      QDebug::~QDebug((QDebug *)local_60);
      *(undefined4 *)(param_1 + 0x10) = 8;
    }
    else {
      this = (QOpenGLFunctions *)QOpenGLContext::functions();
      cVar1 = QOpenGLContext::isOpenGLES();
      if (cVar1 == '\0') {
        QOpenGLContext::format();
        iVar2 = QSurfaceFormat::majorVersion();
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_48);
        if (iVar2 < 3) {
          QOpenGLFunctions::glGetIntegerv(this,0x8b4b,local_48);
          *(int *)(param_1 + 0x10) = (int)((double)local_48[0] * 0.5);
        }
        else {
          QOpenGLFunctions::glGetIntegerv(this,0x8b4b,local_60);
          *(int *)(param_1 + 0x10) = (int)((double)local_60[0] * 0.5);
          QOpenGLContext::format();
          iVar2 = QSurfaceFormat::profile();
          param_1[0x14] = (QObject)(iVar2 == 1);
          QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_48);
        }
      }
      else {
        QOpenGLFunctions::glGetIntegerv(this,0x8dfc,(int *)(param_1 + 0x10));
      }
      if (pQVar3 == (QSurface *)0x0 || lVar4 == 0) {
        QOpenGLContext::doneCurrent();
      }
      else {
        QOpenGLContext::makeCurrent(pQVar3);
      }
    }
    QOffscreenSurface::~QOffscreenSurface((QOffscreenSurface *)&local_28);
  }
  QOpenGLContext::~QOpenGLContext(aQStack_58);
  return;
}

