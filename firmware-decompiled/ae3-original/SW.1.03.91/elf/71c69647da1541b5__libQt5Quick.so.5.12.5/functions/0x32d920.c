// 功能：功能未能确认；可见对 QQmlEngine::QQmlEngine、QQmlEngine::rootContext 的调用。
// rea decompile_all
// name: QQuickViewPrivate::init
// address: 0x32d920
// body: available
// range: 0x32d920-0x32d9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32d9d4 to 0x20b0f0 QV4::QObjectWrapper::wrap (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickViewPrivate::init(QQmlEngine*) */

void QQuickViewPrivate::init(QQmlEngine *param_1)

{
  QQmlEngine *pQVar1;
  QQmlEngine *this;
  QQmlContext *pQVar2;
  long lVar3;
  QQmlIncubationController *pQVar4;
  QObject *this_00;
  QObject *pQVar5;
  
  pQVar1 = param_1 + 0x2d8;
  this_00 = *(QObject **)(param_1 + 8);
  FUN_002534e4(pQVar1);
  if (((*(long *)(param_1 + 0x2d8) == 0) || (*(int *)(*(long *)(param_1 + 0x2d8) + 4) == 0)) ||
     (*(long *)(param_1 + 0x2e0) == 0)) {
    this = operator_new(0x18);
    QQmlEngine::QQmlEngine(this,this_00);
    FUN_002534e4(pQVar1,this);
  }
  pQVar5 = *(QObject **)(param_1 + 0x158);
  FUN_002375c8(pQVar1);
  pQVar2 = (QQmlContext *)QQmlEngine::rootContext();
  QQmlEngine::setContextForObject(pQVar5,pQVar2);
  FUN_002375c8(pQVar1);
  lVar3 = QQmlEngine::incubationController();
  if (lVar3 == 0) {
    pQVar4 = (QQmlIncubationController *)FUN_002375c8(pQVar1);
    QQuickWindow::incubationController((QQuickWindow *)this_00);
    QQmlEngine::setIncubationController(pQVar4);
  }
  lVar3 = FUN_002375c8(pQVar1);
  QV4::QObjectWrapper::wrap(*(ExecutionEngine **)(lVar3 + 0x10),*(QObject **)(param_1 + 0x158));
  return;
}

