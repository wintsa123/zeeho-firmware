// 功能：功能未能确认；可见对 QBasicDrag::moveShapedPixmapWindow、QWindow::handle 的调用。
// rea decompile_all
// name: QSimpleDrag::move
// address: 0x23108c
// body: available
// range: 0x23108c-0x2311bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSimpleDrag::move(QPoint const&, QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>) */

void __thiscall
QSimpleDrag::move(QSimpleDrag *this,int *param_1,undefined4 param_3,undefined4 param_4)

{
  QSimpleDrag *pQVar1;
  QSimpleDrag QVar2;
  undefined4 uVar3;
  QWindow *this_00;
  long lVar4;
  QWindow *pQVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  int local_20;
  int iStack_1c;
  QPlatformDropQtResponse aQStack_18 [24];
  
  local_28 = FUN_00230344(param_1);
  pQVar1 = this + 0x28;
  QBasicDrag::moveShapedPixmapWindow((QPoint *)this);
  this_00 = (QWindow *)FUN_00230258(&local_28);
  if ((this_00 == (QWindow *)0x0) || (pQVar5 = (QWindow *)FUN_001ffe30(pQVar1), this_00 != pQVar5))
  {
    lVar4 = FUN_001ffe30(pQVar1);
    if (lVar4 != 0) {
      FUN_001ffe30(pQVar1);
      FUN_002301f0();
    }
    FUN_0020e228(pQVar1,this_00);
    if (this_00 == (QWindow *)0x0) {
      this[0x4c] = (QSimpleDrag)0x0;
      uVar3 = 0;
      goto LAB_00231104;
    }
  }
  plVar6 = (long *)QWindow::handle(this_00);
  uVar7 = (**(code **)(*plVar6 + 0x30))();
  iStack_1c = param_1[1] - (int)((ulong)uVar7 >> 0x20);
  local_20 = *param_1 - (int)uVar7;
  uVar7 = QDrag::mimeData(*(QDrag **)(this + 0x50));
  uVar3 = QDrag::supportedActions(*(QDrag **)(this + 0x50));
  QWindowSystemInterface::handleDrag
            ((QWindowSystemInterface *)aQStack_18,this_00,uVar7,&local_20,uVar3,param_3,param_4);
  QVar2 = (QSimpleDrag)QPlatformDropQtResponse::isAccepted(aQStack_18);
  this[0x4c] = QVar2;
  uVar3 = QPlatformDropQtResponse::acceptedAction(aQStack_18);
LAB_00231104:
  QBasicDrag::updateCursor((QBasicDrag *)this,uVar3);
  return;
}

