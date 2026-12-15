// 功能：功能未能确认；可见对 QBasicDrag::drop、QWindow::handle 的调用。
// rea decompile_all
// name: QSimpleDrag::drop
// address: 0x230658
// body: available
// range: 0x230658-0x230747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSimpleDrag::drop(QPoint const&, QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>) */

void __thiscall
QSimpleDrag::drop(QSimpleDrag *this,int *param_1,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  QWindow *this_00;
  long *plVar3;
  undefined8 uVar4;
  undefined8 local_18;
  int local_10;
  int iStack_c;
  undefined8 local_8;
  
  local_18 = FUN_00230344(param_1);
  QBasicDrag::drop(this,param_1,param_3,param_4);
  this_00 = (QWindow *)FUN_00230258(&local_18);
  if (this_00 != (QWindow *)0x0) {
    plVar3 = (long *)QWindow::handle(this_00);
    uVar4 = (**(code **)(*plVar3 + 0x30))();
    iStack_c = param_1[1] - (int)((ulong)uVar4 >> 0x20);
    local_10 = *param_1 - (int)uVar4;
    uVar4 = QDrag::mimeData(*(QDrag **)(this + 0x50));
    uVar2 = QDrag::supportedActions(*(QDrag **)(this + 0x50));
    local_8 = QWindowSystemInterface::handleDrop(this_00,uVar4,&local_10,uVar2,param_3,param_4);
    cVar1 = QPlatformDropQtResponse::isAccepted((QPlatformDropQtResponse *)&local_8);
    if (cVar1 == '\0') {
      *(undefined4 *)(this + 0x48) = 0;
    }
    else {
      uVar2 = QPlatformDropQtResponse::acceptedAction((QPlatformDropQtResponse *)&local_8);
      *(undefined4 *)(this + 0x48) = uVar2;
    }
  }
  return;
}

