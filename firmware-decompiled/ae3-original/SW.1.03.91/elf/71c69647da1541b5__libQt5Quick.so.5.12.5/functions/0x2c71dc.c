// 功能：功能未能确认；可见对 QQuickWindow::beforeSynchronizing、runAndClearJobs 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::syncSceneGraph
// address: 0x2c71dc
// body: available
// range: 0x2c71dc-0x2c72c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c72c4 to 0x20b950 QQuickWindowPrivate::runAndClearJobs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::syncSceneGraph() */

void __thiscall QQuickWindowPrivate::syncSceneGraph(QQuickWindowPrivate *this)

{
  QSGRootNode *this_00;
  QSGNode *pQVar1;
  QSGAbstractRenderer *this_01;
  QQuickWindow *this_02;
  
  this_02 = *(QQuickWindow **)(this + 8);
  FUN_002540ec(*(undefined8 *)(this + 0x228));
  QQuickWindow::beforeSynchronizing(this_02);
  runAndClearJobs(this,(QList *)(this + 0x290));
  if (*(long *)(this + 0x208) == 0) {
    FUN_002c5794(*(undefined8 *)(this + 0x158));
    this_00 = operator_new(0x58);
    QSGRootNode::QSGRootNode(this_00);
    pQVar1 = (QSGNode *)FUN_00252ed8(*(undefined8 *)(*(long *)(this + 0x158) + 8));
    QSGNode::appendChildNode((QSGNode *)this_00,pQVar1);
    this_01 = (QSGAbstractRenderer *)(**(code **)(**(long **)(this + 0x200) + 0x98))();
    *(QSGAbstractRenderer **)(this + 0x208) = this_01;
    QSGAbstractRenderer::setRootNode(this_01,this_00);
  }
  updateDirtyNodes(this);
  FUN_00253b40(*(undefined8 *)(this + 0x228));
  QSGAbstractRenderer::setClearColor
            (*(QSGAbstractRenderer **)(this + 0x208),(QColor *)(this + 0x248));
  QSGAbstractRenderer::setClearMode
            (*(QSGAbstractRenderer **)(this + 0x208),((byte)this[600] & 1) + 6);
  (**(code **)(**(long **)(this + 0x208) + 0x70))(*(long **)(this + 0x208),this + 0x210);
  QQuickWindow::afterSynchronizing(this_02);
  runAndClearJobs(this,(QList *)(this + 0x298));
  return;
}

