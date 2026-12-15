// 功能：构造 QQuickDrawer 对象。
// rea decompile_all
// name: QQuickDrawer::QQuickDrawer
// address: 0x1a8010
// body: available
// range: 0x1a8010-0x1a80f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a80f4 to 0x181360 QQuickPopup::setClosePolicy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDrawer::QQuickDrawer(QObject*) */

void __thiscall QQuickDrawer::QQuickDrawer(QQuickDrawer *this,QObject *param_1)

{
  int iVar1;
  QQuickPopupPrivate *pQVar2;
  long lVar3;
  
  pQVar2 = operator_new(0x1c8);
  FUN_001b7c68();
  *(undefined ***)pQVar2 = &PTR_FUN_002152f8;
  *(undefined ***)(pQVar2 + 0x70) = &PTR_LAB_00215390;
  *(undefined4 *)(pQVar2 + 0x168) = 2;
  *(undefined8 *)(pQVar2 + 0x170) = 0;
  *(undefined8 *)(pQVar2 + 0x178) = 0;
  *(undefined8 *)(pQVar2 + 0x180) = 0;
  *(undefined8 *)(pQVar2 + 0x188) = 0;
  *(undefined8 *)(pQVar2 + 400) = 0;
  *(undefined8 *)(pQVar2 + 0x198) = 0;
  *(undefined8 *)(pQVar2 + 0x1a0) = 0;
  *(undefined8 *)(pQVar2 + 0x1a8) = 0;
  *(undefined8 *)(pQVar2 + 0x1b0) = 0;
  *(undefined8 *)(pQVar2 + 0x1b8) = 0x8000000000000000;
  *(undefined8 *)(pQVar2 + 0x1c0) = 0x8000000000000000;
  QQuickPopup::QQuickPopup((QQuickPopup *)this,pQVar2,param_1);
  lVar3 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0021bcb0;
  *(undefined ***)(this + 0x10) = &PTR_LAB_0021be20;
  QGuiApplication::styleHints();
  iVar1 = QStyleHints::startDragDistance();
  *(double *)(lVar3 + 0x180) = (double)iVar1;
  FUN_001a7f60(lVar3,2);
  QQuickPopup::setFocus((QQuickPopup *)this,true);
  QQuickPopup::setModal((QQuickPopup *)this,true);
  QQuickPopup::setFiltersChildMouseEvents(SUB81(this,0));
  QQuickPopup::setClosePolicy((QQuickPopup *)this,0x14);
  return;
}

