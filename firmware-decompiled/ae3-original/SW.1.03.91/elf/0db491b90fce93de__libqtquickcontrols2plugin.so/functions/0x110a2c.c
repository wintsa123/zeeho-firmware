// 功能：功能未能确认；可见对 QQuickAnimatedNode::QQuickAnimatedNode、QColor::invalidate 的调用。
// rea decompile_all
// name: FUN_00110a2c
// address: 0x110a2c
// body: available
// range: 0x110a2c-0x110b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110a2c(QQuickAnimatedNode *param_1,QQuickItem *param_2)

{
  code *pcVar1;
  int iVar2;
  QSGTransformNode *this;
  long lVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  
  QQuickAnimatedNode::QQuickAnimatedNode(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_00155958;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_001559d8;
  iVar6 = 10;
  QColor::invalidate();
  QColor::invalidate();
  iVar2 = (int)param_1;
  QQuickAnimatedNode::setLoopCount(iVar2);
  QQuickAnimatedNode::setDuration(iVar2);
  QQuickAnimatedNode::setCurrentTime(iVar2);
  while( true ) {
    this = operator_new(0xd8);
    QSGTransformNode::QSGTransformNode(this);
    QSGNode::appendChildNode((QSGNode *)(param_1 + 0x10));
    lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(param_2 + 8) + 0xc0) + 8) + 0x200);
    lVar4 = *(long *)(lVar3 + 0x10);
    if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) break;
    plVar5 = (long *)(**(code **)(**(long **)(lVar3 + 0x18) + 0x78))();
    (**(code **)(*plVar5 + 0x60))(plVar5,1);
    QSGNode::appendChildNode((QSGNode *)this);
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x110b3c);
  (*pcVar1)();
}

