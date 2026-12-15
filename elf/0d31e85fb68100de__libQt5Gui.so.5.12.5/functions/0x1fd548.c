// 功能：QWindowSystemInterface：处理 TouchEvent。
// rea decompile_all
// name: QWindowSystemInterface::handleTouchEvent<QWindowSystemInterface::AsynchronousDelivery>
// address: 0x1fd548
// body: available
// range: 0x1fd548-0x1fd5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   QWindowSystemInterface::handleTouchEvent<QWindowSystemInterface::AsynchronousDelivery>(QWindow*,
   unsigned long, QTouchDevice*, QList<QWindowSystemInterface::TouchPoint> const&,
   QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleTouchEvent<QWindowSystemInterface::AsynchronousDelivery>
               (QList *param_1,undefined8 param_2,long *param_3,
               QWindowSystemInterfacePrivate *param_4,Type *param_5)

{
  char cVar1;
  int iVar2;
  WindowSystemEvent *pWVar3;
  ulong uVar4;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  uVar4 = (ulong)param_5 & 0xffffffff;
  iVar2 = FUN_001fa21c(param_4);
  if ((iVar2 != 0) && (cVar1 = FUN_00229238(param_3), cVar1 != '\0')) {
    QWindowSystemInterfacePrivate::fromNativeTouchPoints
              (param_4,param_1,(QWindow *)(ulong)*(byte *)(*param_3 + 0x14),(uchar)&local_c,param_5)
    ;
    pWVar3 = operator_new(0x50);
    FUN_001fadb4(pWVar3,param_1,param_2,local_c,param_3,auStack_8,uVar4);
    QWindowSystemInterfacePrivate::
    handleWindowSystemEvent<QWindowSystemInterface::AsynchronousDelivery>(pWVar3);
    FUN_001fa644(auStack_8);
  }
  return;
}

