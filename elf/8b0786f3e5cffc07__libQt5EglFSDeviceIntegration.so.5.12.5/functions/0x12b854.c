// 功能：功能未能确认；可见对 QImage::QImage、QWindow::handle 的调用。
// rea decompile_all
// name: QEglFSScreen::grabWindow
// address: 0x12b854
// body: available
// range: 0x12b854-0x12bb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSScreen::grabWindow(unsigned long long, int, int, int, int) const */

void QEglFSScreen::grabWindow(ulonglong param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  int in_w5;
  QPixmap *in_x8;
  undefined1 auVar6 [16];
  long local_78;
  undefined1 local_70 [16];
  QImage aQStack_60 [24];
  char *local_48;
  int local_40;
  int iStack_3c;
  undefined8 local_38;
  undefined8 *puStack_30;
  int local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  lVar3 = FUN_001b0898();
  FUN_0012b1a4(&local_78,lVar3 + 0xa0);
  QImage::QImage(aQStack_60);
  (**(code **)(**(long **)(local_78 + (long)*(int *)(local_78 + 8) * 8 + 0x10) + 0x10))();
  QWindow::handle();
  cVar2 = QEglFSWindow::isRaster();
  if (cVar2 == '\0') {
    local_20._0_8_ = 2;
    local_20._8_8_ = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)local_20,
               "grabWindow: Not supported for non-composited OpenGL content. Use QQuickWindow::grabWindow() instead."
              );
  }
  else {
    FUN_001b07c8((QImage *)local_20,lVar3);
    pcVar1 = local_48;
    local_48 = local_8;
    local_8 = pcVar1;
    QImage::~QImage((QImage *)local_20);
    if ((ulong)(uint)param_2 == 0) {
      auVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
      if (param_5 < 0) {
        param_5 = ((auVar6._8_4_ - auVar6._0_4_) + 1) - param_3;
      }
      if (in_w5 < 0) {
        in_w5 = ((auVar6._12_4_ - auVar6._4_4_) + 1) - param_4;
      }
      QPixmap::fromImage((QImage *)local_20,aQStack_60,0);
      local_38 = (undefined8 *)CONCAT44(in_w5 + param_4 + -1,param_5 + param_3 + -1);
      local_40 = param_3;
      iStack_3c = param_4;
      QPixmap::copy((QRect *)local_20);
      QPixmap::~QPixmap((QPixmap *)local_20);
      goto LAB_0012bad4;
    }
    FUN_0012b1a4(&local_40,&local_78);
    lVar3 = CONCAT44(iStack_3c,local_40);
    puStack_30 = (undefined8 *)(lVar3 + 0x10 + (long)*(int *)(lVar3 + 0xc) * 8);
    local_38 = (undefined8 *)(lVar3 + 0x10 + (long)*(int *)(lVar3 + 8) * 8);
    while( true ) {
      local_28 = 1;
      if (puStack_30 == local_38) break;
      plVar5 = (long *)*local_38;
      while (local_28 != 0) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        uVar4 = QWindow::winId();
        if (uVar4 == (uint)param_2) {
          auVar6 = QWindow::geometry();
          if (param_5 < 0) {
            param_5 = ((auVar6._8_4_ - auVar6._0_4_) + 1) - param_3;
          }
          if (in_w5 < 0) {
            in_w5 = ((auVar6._12_4_ - auVar6._4_4_) + 1) - param_4;
          }
          local_70._0_4_ = param_3 + auVar6._0_4_;
          local_70._4_4_ = param_4 + auVar6._4_4_;
          local_70._12_4_ = in_w5 + local_70._4_4_ + -1;
          local_70._8_4_ = param_5 + local_70._0_4_ + -1;
          local_20 = QWindow::geometry();
          local_70 = QRect::operator&((QRect *)local_70,(QRect *)local_20);
          QPixmap::fromImage((QImage *)local_20,aQStack_60,0);
          QPixmap::copy((QRect *)local_20);
          QPixmap::~QPixmap((QPixmap *)local_20);
          FUN_0012b248(&local_40);
          goto LAB_0012bad4;
        }
        local_28 = 0;
      }
      local_38 = local_38 + 1;
    }
    FUN_0012b248(&local_40);
  }
  QPixmap::QPixmap(in_x8);
LAB_0012bad4:
  QImage::~QImage(aQStack_60);
  FUN_0012b248(&local_78);
  return;
}

