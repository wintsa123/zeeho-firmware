// 功能：功能未能确认；可见对 qt_window_private、QWindow::geometry 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processExposeEvent
// address: 0x20cf9c
// body: available
// range: 0x20cf9c-0x20d08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processExposeEvent(QWindowSystemInterfacePrivate::ExposeEvent*) */

void QGuiApplicationPrivate::processExposeEvent(ExposeEvent *param_1)

{
  bool bVar1;
  long lVar2;
  QWindow *this;
  long lVar3;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [16];
  QResizeEvent aQStack_28 [40];
  
  lVar2 = FUN_001ffe30(param_1 + 0x18);
  if ((lVar2 != 0) && (this = (QWindow *)FUN_001ffe30(param_1 + 0x18), this != (QWindow *)0x0)) {
    lVar2 = qt_window_private(this);
    if (*(char *)(lVar2 + 0xc9) == '\0') {
      if (*(char *)(lVar2 + 200) != '\0') {
        local_38 = QWindow::geometry(this);
        local_48 = FUN_001ffa24(local_38);
        local_40 = FUN_001ffa24(lVar2 + 0xb0);
        QResizeEvent::QResizeEvent(aQStack_28,(QSize *)&local_48,(QSize *)&local_40);
        QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)aQStack_28);
        *(undefined1 *)(lVar2 + 200) = 0;
        QResizeEvent::~QResizeEvent(aQStack_28);
      }
      *(undefined1 *)(lVar2 + 0xc9) = 1;
    }
    bVar1 = false;
    if (param_1[0x28] != (ExposeEvent)0x0) {
      lVar3 = QWindow::screen(this);
      bVar1 = lVar3 != 0;
    }
    *(bool *)(lVar2 + 0x8a) = bVar1;
    QExposeEvent::QExposeEvent((QExposeEvent *)aQStack_28,(QRegion *)(param_1 + 0x30));
    QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)aQStack_28);
    QExposeEvent::~QExposeEvent((QExposeEvent *)aQStack_28);
  }
  return;
}

