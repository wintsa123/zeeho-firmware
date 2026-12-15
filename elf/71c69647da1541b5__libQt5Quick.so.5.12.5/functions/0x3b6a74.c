// 功能：功能未能确认；可见对 QOpenGLContext::QOpenGLContext、QWindow::requestedFormat 的调用。
// rea decompile_all
// name: FUN_003b6a74
// address: 0x3b6a74
// body: available
// range: 0x3b6a74-0x3b6b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6a74(long param_1)

{
  char cVar1;
  QOpenGLContext *this;
  QSurfaceFormat *pQVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(QSurface **)(param_1 + 0x18) == (QSurface *)0x0) {
    this = operator_new(0x10);
    QOpenGLContext::QOpenGLContext(this,(QObject *)0x0);
    if (this != *(QOpenGLContext **)(param_1 + 0x18)) {
      *(QOpenGLContext **)(param_1 + 0x18) = this;
      FUN_003b6bf0();
    }
    pQVar2 = *(QSurfaceFormat **)(param_1 + 0x18);
    QWindow::requestedFormat();
    QOpenGLContext::setFormat(pQVar2);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    QOpenGLContext::create();
    cVar1 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18));
    if (cVar1 == '\0') {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)&local_20,"QQuickWindow: makeCurrent() failed...");
    }
    (**(code **)(**(long **)(param_1 + 0x28) + 0x68))
              (*(long **)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18));
  }
  else {
    QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18));
  }
  return;
}

