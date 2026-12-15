// 功能：功能未能确认；可见对 QMessageLogger::warning、QWindow::QWindow 的调用。
// rea decompile_all
// name: FUN_00213008
// address: 0x213008
// body: available
// range: 0x213008-0x2130a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QWindow * FUN_00213008(long *param_1)

{
  char cVar1;
  QWindow *this;
  QWindowPrivate *this_00;
  long lVar2;
  ulonglong unaff_x20;
  long unaff_x29;
  
  cVar1 = (**(code **)(*param_1 + 0x10))(param_1,9);
  if (cVar1 == '\0') {
    *(undefined8 *)(unaff_x29 + 0x20) = 2;
    *(undefined8 *)(unaff_x29 + 0x28) = 0;
    *(undefined8 *)(unaff_x29 + 0x30) = 0;
    *(char **)(unaff_x29 + 0x38) = "default";
    QMessageLogger::warning
              ((char *)(unaff_x29 + 0x20),
               "QWindow::fromWinId(): platform plugin does not support foreign windows.");
  }
  else {
    this = operator_new(0x28);
    QWindow::QWindow(this,(QScreen *)0x0);
    this_00 = (QWindowPrivate *)qt_window_private(this);
    QWindowPrivate::create(this_00,false,unaff_x20);
    lVar2 = QWindow::handle(this);
    if (lVar2 != 0) {
      return this;
    }
    (**(code **)(*(long *)this + 0x20))(this);
  }
  return (QWindow *)0x0;
}

