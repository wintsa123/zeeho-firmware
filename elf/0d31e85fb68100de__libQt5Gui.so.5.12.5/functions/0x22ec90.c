// 功能：功能未能确认；可见对 QWindow::handle、QGuiApplication::screenAt 的调用。
// rea decompile_all
// name: QHighDpiScaling::mapPositionFromGlobal
// address: 0x22ec90
// body: available
// range: 0x22ec90-0x22ed77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QHighDpiScaling::mapPositionFromGlobal(QPoint const&, QPoint const&, QWindow const*) */

undefined8 QHighDpiScaling::mapPositionFromGlobal(QPoint *param_1,QPoint *param_2,QWindow *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  double dVar5;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  uVar1 = FUN_0022ed78();
  if ((((1 < *(int *)(QGuiApplicationPrivate::screen_list + 0xc) -
             *(int *)(QGuiApplicationPrivate::screen_list + 8)) &&
       (lVar2 = QWindow::handle(param_3), lVar2 != 0)) &&
      (lVar2 = QGuiApplication::screenAt(param_1), lVar2 != 0)) &&
     (lVar3 = QWindow::screen(param_3), lVar2 != lVar3)) {
    local_18 = FUN_0022ede8(param_1,lVar2);
    plVar4 = (long *)QWindow::handle(param_3);
    uVar1 = (**(code **)(*plVar4 + 0x30))();
    local_10 = (undefined4)uVar1;
    uStack_c = (undefined4)((ulong)uVar1 >> 0x20);
    local_8 = FUN_0022ed78(&local_18,&local_10);
    dVar5 = (double)scaleAndOrigin(param_3,(QPoint *)0x0);
    uVar1 = FUN_001fa368(1.0 / dVar5,&local_8,0);
  }
  return uVar1;
}

