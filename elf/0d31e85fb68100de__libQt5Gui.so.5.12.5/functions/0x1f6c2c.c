// 功能：构造 ExposeEvent 对象。
// rea decompile_all
// name: QWindowSystemInterfacePrivate::ExposeEvent::ExposeEvent
// address: 0x1f6c2c
// body: available
// range: 0x1f6c2c-0x1f6cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f6c90 to 0x1edf80 QRegion::QRegion (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterfacePrivate::ExposeEvent::ExposeEvent(QWindow*, QRegion const&) */

void __thiscall
QWindowSystemInterfacePrivate::ExposeEvent::ExposeEvent
          (ExposeEvent *this,QWindow *param_1,QRegion *param_2)

{
  ExposeEvent EVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 8) = 0x12;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (ExposeEvent)0x1;
  *(undefined ***)this = &PTR_FUN_00485d78;
  FUN_001fa680(this + 0x18);
  if ((param_1 == (QWindow *)0x0) || (lVar2 = QWindow::handle(param_1), lVar2 == 0)) {
    EVar1 = (ExposeEvent)0x0;
  }
  else {
    plVar3 = (long *)QWindow::handle(param_1);
    EVar1 = (ExposeEvent)(**(code **)(*plVar3 + 0xa8))();
  }
  this[0x28] = EVar1;
  QRegion::QRegion((QRegion *)(this + 0x30),param_2);
  return;
}

