// 功能：功能未能确认；可见对 QMessageLogger::debug、QListData::remove 的调用。
// rea decompile_all
// name: FUN_00290278
// address: 0x290278
// body: available
// range: 0x290278-0x2904a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00290278(long *param_1,long param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QOffscreenSurface *this;
  QQuickWindowPrivate *this_00;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug((char *)&local_20,"windowDestroyed");
  }
  lVar4 = param_1[3];
  lVar3 = 0;
  while ((int)lVar3 < *(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8)) {
    if (**(long **)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8 + lVar3 * 8) == param_2) {
      FUN_00290778(param_1 + 3);
      operator_delete(*(void **)(param_1[3] + (*(int *)(param_1[3] + 8) + lVar3) * 8 + 0x10));
      QListData::remove((int)(param_1 + 3));
      break;
    }
    lVar3 = lVar3 + 1;
  }
  (**(code **)(*param_1 + 0x68))(param_1,param_2);
  this_00 = *(QQuickWindowPrivate **)(param_2 + 8);
  if (param_1[4] == 0) {
    this = (QOffscreenSurface *)0x0;
  }
  else {
    lVar3 = QWindow::handle();
    if (lVar3 == 0) {
      this = operator_new(0x28);
      QOffscreenSurface::QOffscreenSurface(this,(QScreen *)0x0);
      FUN_0027fff4(0);
      QOpenGLContext::format();
      QOffscreenSurface::setFormat((QSurfaceFormat *)this);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      QOffscreenSurface::create();
    }
    else {
      this = (QOffscreenSurface *)0x0;
    }
    cVar1 = QOpenGLContext::makeCurrent((QSurface *)param_1[4]);
    if (cVar1 != '\0') {
      QQuickOpenGLShaderEffectMaterial::cleanupMaterialCache();
      goto LAB_002903fc;
    }
  }
  lVar3 = FUN_00278914();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  cVar1 = '\0';
  if (cVar2 != '\0') {
    lVar3 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    cVar1 = '\0';
    QMessageLogger::debug((char *)&local_20,"cleanup without an OpenGL context");
  }
LAB_002903fc:
  QQuickWindowPrivate::cleanupNodesOnShutdown(this_00);
  if (*(int *)(param_1[3] + 0xc) == *(int *)(param_1[3] + 8)) {
    (**(code **)(**(long **)(this_00 + 0x200) + 0x70))();
    if ((long *)param_1[4] != (long *)0x0) {
      (**(code **)(*(long *)param_1[4] + 0x20))();
    }
    param_1[4] = 0;
  }
  else if ((param_1[4] != 0) && (cVar1 != '\0')) {
    QOpenGLContext::doneCurrent();
  }
  if (*(long **)(this_00 + 0x228) != (long *)0x0) {
    (**(code **)(**(long **)(this_00 + 0x228) + 0x20))();
  }
  FUN_0027fff4(this);
  return;
}

