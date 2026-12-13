// 功能：QEglFSWindow：设置 Geometry。
// rea decompile_all
// name: QEglFSWindow::setGeometry
// address: 0x12af68
// body: available
// range: 0x12af68-0x12b07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSWindow::setGeometry(QRect const&) */

void __thiscall QEglFSWindow::setGeometry(QEglFSWindow *this,QRect *param_1)

{
  long *plVar1;
  QWindow *pQVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_38;
  undefined8 local_30;
  QRegion aQStack_28 [8];
  undefined1 local_20 [16];
  undefined1 auStack_10 [16];
  
  local_20._0_8_ = *(undefined8 *)param_1;
  local_20._8_8_ = *(undefined8 *)(param_1 + 8);
  auVar4 = *(undefined1 (*) [16])param_1;
  if ((*(uint *)(this + 0x58) >> 1 & 1) != 0) {
    plVar1 = (long *)(**(code **)(*(long *)this + 0x18))();
    auVar4 = (**(code **)(*plVar1 + 0x20))();
  }
  local_20 = auVar4;
  QPlatformWindow::setGeometry((QRect *)this);
  pQVar2 = (QWindow *)QPlatformWindow::window();
  QWindowSystemInterface::handleGeometryChange<QWindowSystemInterface::DefaultDelivery>
            (pQVar2,(QRect *)local_20);
  pQVar2 = (QWindow *)QPlatformWindow::window();
  lVar3 = qt_window_private(pQVar2);
  if ((((local_20._0_4_ != *(int *)(lVar3 + 0xb0)) || (local_20._8_4_ != *(int *)(lVar3 + 0xb8))) ||
      (local_20._4_4_ != *(int *)(lVar3 + 0xb4))) || (*(int *)(lVar3 + 0xbc) != local_20._12_4_)) {
    pQVar2 = (QWindow *)QPlatformWindow::window();
    local_38 = 0;
    local_30 = FUN_0012b17c((QRect *)local_20);
    FUN_0012b140(auStack_10,&local_38);
    QRegion::QRegion(aQStack_28,auStack_10,0);
    QWindowSystemInterface::handleExposeEvent<QWindowSystemInterface::DefaultDelivery>
              (pQVar2,aQStack_28);
    QRegion::~QRegion(aQStack_28);
  }
  return;
}

