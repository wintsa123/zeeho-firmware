// 功能：功能未能确认；可见对 QWindow::screen、QGuiApplication::primaryScreen 的调用。
// rea decompile_all
// name: QPaintDeviceWindow::metric
// address: 0x22ca5c
// body: available
// range: 0x22ca5c-0x22cc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22cba8 to 0x1fa1e0 FUN_001fa1e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cc10 to 0x1df500 QPaintDevice::metric (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintDeviceWindow::metric(QPaintDevice::PaintDeviceMetric) const */

ulong QPaintDeviceWindow::metric
                (undefined1 param_1 [16],double param_2,QWindow *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QScreen *this;
  long lVar3;
  int extraout_var;
  int extraout_var_00;
  int extraout_var_01;
  ulong uVar4;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_var_02;
  int extraout_var_03;
  int extraout_var_04;
  double dVar5;
  
  this = (QScreen *)QWindow::screen(param_3);
  if (this == (QScreen *)0x0) {
    lVar3 = QGuiApplication::primaryScreen();
    this = (QScreen *)0x0;
    if (lVar3 != 0) {
      this = (QScreen *)QGuiApplication::primaryScreen();
    }
  }
  switch(param_4) {
  case 1:
    iVar1 = QWindow::geometry(param_3);
    iVar2 = extraout_w1;
    goto LAB_0022cac4;
  case 2:
    QWindow::geometry(param_3);
    iVar1 = extraout_var;
    iVar2 = extraout_var_02;
LAB_0022cac4:
    return (ulong)((iVar2 - iVar1) + 1);
  case 3:
    if (this == (QScreen *)0x0) break;
    iVar1 = QWindow::geometry(param_3);
    dVar5 = (double)QScreen::physicalSize(this);
    iVar2 = QScreen::geometry(this);
    dVar5 = ((double)((extraout_w1_00 - iVar1) + 1) * dVar5) /
            (double)((extraout_w1_01 - iVar2) + 1);
    goto LAB_0022cb1c;
  case 4:
    if (this != (QScreen *)0x0) {
      QWindow::geometry(param_3);
      QScreen::physicalSize(this);
      QScreen::geometry(this);
      return (ulong)(uint)(int)(((double)((extraout_var_03 - extraout_var_00) + 1) * param_2) /
                               (double)((extraout_var_04 - extraout_var_01) + 1));
    }
    break;
  case 7:
    if (this != (QScreen *)0x0) {
      QScreen::logicalDotsPerInchX(this);
LAB_0022cb98:
      uVar4 = FUN_001fa1e0();
      return uVar4;
    }
    break;
  case 8:
    if (this != (QScreen *)0x0) {
      QScreen::logicalDotsPerInchY();
      goto LAB_0022cb98;
    }
    break;
  case 9:
    if (this != (QScreen *)0x0) {
      QScreen::physicalDotsPerInchX(this);
      goto LAB_0022cb98;
    }
    break;
  case 10:
    if (this != (QScreen *)0x0) {
      QScreen::physicalDotsPerInchY();
      goto LAB_0022cb98;
    }
    break;
  case 0xb:
    dVar5 = (double)QWindow::devicePixelRatio(param_3);
LAB_0022cb1c:
    return (ulong)(uint)(int)dVar5;
  case 0xc:
    dVar5 = (double)QWindow::devicePixelRatio(param_3);
    return (ulong)(uint)(int)(dVar5 * 65536.0);
  }
  uVar4 = QPaintDevice::metric((QPaintDevice *)(param_3 + 0x28),param_4);
  return uVar4;
}

