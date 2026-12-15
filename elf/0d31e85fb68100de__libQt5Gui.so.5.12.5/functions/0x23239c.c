// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QOpenGLContext::isValid 的调用。
// rea decompile_all
// name: operator<<
// address: 0x23239c
// body: available
// range: 0x23239c-0x2325c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QOpenGLContext const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,QOpenGLContext *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QChar *pQVar4;
  QDebugStateSaver aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QSurfaceFormat aQStack_28 [8];
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  long local_10 [2];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_40,(QDebug *)param_2);
  lVar2 = *param_2;
  *(undefined1 *)(lVar2 + 0x20) = 0;
  if (1 < *(int *)(lVar2 + 0x28)) {
    *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) | 1;
  }
  FUN_001f37f0(param_2,"QOpenGLContext(");
  if (param_3 == (QOpenGLContext *)0x0) {
    FUN_001f33a4(param_2,0x30);
  }
  else {
    FUN_00233d6c(param_2,param_3);
    cVar1 = QOpenGLContext::isValid(param_3);
    if (cVar1 == '\0') {
      FUN_001f37f0(param_2,", invalid");
    }
    else {
      uVar3 = FUN_001f37f0(param_2,", nativeHandle=");
      FUN_001f3358(aQStack_38,uVar3);
      QOpenGLContext::nativeHandle();
      operator<<(aQStack_30,aQStack_38,(QVariant *)local_10);
      uVar3 = FUN_001f37f0(aQStack_30,", format=");
      FUN_001f3358(aQStack_20,uVar3);
      QOpenGLContext::format();
      operator<<(aQStack_18,aQStack_20,aQStack_28);
      QDebug::~QDebug(aQStack_18);
      QSurfaceFormat::~QSurfaceFormat(aQStack_28);
      QDebug::~QDebug(aQStack_20);
      QDebug::~QDebug(aQStack_30);
      QVariant::~QVariant((QVariant *)local_10);
      QDebug::~QDebug(aQStack_38);
      lVar2 = QOpenGLContext::surface(param_3);
      if (lVar2 != 0) {
        uVar3 = FUN_001f37f0(param_2,", surface=");
        FUN_00233d6c(uVar3,lVar2);
      }
      lVar2 = QOpenGLContext::screen(param_3);
      if (lVar2 != 0) {
        pQVar4 = (QChar *)FUN_001f37f0(param_2,", screen=\"");
        QScreen::name();
        QDebug::putString(pQVar4,local_10[0] + *(long *)(local_10[0] + 0x10));
        uVar3 = FUN_001f3370(pQVar4);
        FUN_001f33a4(uVar3,0x22);
        FUN_001f37ac((QVariant *)local_10);
      }
    }
  }
  FUN_001f33a4(param_2,0x29);
  FUN_001f3358(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_40);
  return param_1;
}

