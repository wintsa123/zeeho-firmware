// 功能：功能未能确认；可见对 QMessageLogger::warning、QScreen::handle 的调用。
// rea decompile_all
// name: QGuiApplication::restoreOverrideCursor
// address: 0x20808c
// body: available
// range: 0x20808c-0x208287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplication::restoreOverrideCursor() */

void QGuiApplication::restoreOverrideCursor(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  QScreen *this;
  QWindow *this_00;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (QCoreApplication::self == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Must construct a QGuiApplication first.");
  }
  else {
    lVar7 = *(long *)(QCoreApplication::self + 8) + 0xc0;
    cVar1 = FUN_0020da00(lVar7);
    if (cVar1 == '\0') {
      FUN_0020ed20(lVar7);
      lVar7 = *(long *)(QCoreApplication::self + 8) + 0xc0;
      iVar2 = FUN_001fa21c(lVar7);
      if (iVar2 < 1) {
        if ((QPlatformCursor::m_capabilities & 1) != 0) {
          puVar4 = (undefined8 *)FUN_001f3330(&QGuiApplicationPrivate::screen_list);
          puVar5 = (undefined8 *)FUN_001f3344(&QGuiApplicationPrivate::screen_list);
          for (; puVar5 != puVar4; puVar4 = puVar4 + 1) {
            plVar6 = (long *)QScreen::handle((QScreen *)*puVar4);
            plVar6 = (long *)(**(code **)(*plVar6 + 0xa8))();
            if (plVar6 != (long *)0x0) {
              (**(code **)(*plVar6 + 0x78))();
            }
          }
        }
        for (iVar2 = 0; iVar3 = FUN_001fa21c(&QGuiApplicationPrivate::window_list), iVar2 < iVar3;
            iVar2 = iVar2 + 1) {
          puVar4 = (undefined8 *)FUN_0020da18(&QGuiApplicationPrivate::window_list,iVar2);
          this_00 = (QWindow *)*puVar4;
          lVar7 = QWindow::handle(this_00);
          if ((lVar7 != 0) && (iVar3 = QWindow::type(this_00), iVar3 != 0x11)) {
            lVar7 = qt_window_private(this_00);
            if (*(char *)(lVar7 + 0x138) == '\0') {
              this = (QScreen *)QWindow::screen(this_00);
              if (this != (QScreen *)0x0) {
                plVar6 = (long *)QScreen::handle(this);
                plVar6 = (long *)(**(code **)(*plVar6 + 0xa8))();
                if (plVar6 != (long *)0x0) {
                  (**(code **)(*plVar6 + 0x68))(plVar6,0,this_00);
                }
              }
            }
            else {
              QWindow::cursor();
              FUN_00205340(this_00,(QCursor *)&local_20);
              QCursor::~QCursor((QCursor *)&local_20);
            }
          }
        }
      }
      else {
        puVar4 = (undefined8 *)FUN_0020da18(lVar7,0);
        QCursor::QCursor((QCursor *)&local_20,(QCursor *)*puVar4);
        if ((QPlatformCursor::m_capabilities & 1) == 0) {
          FUN_00205ad4((QCursor *)&local_20);
        }
        else {
          FUN_00205c80((QCursor *)&local_20);
        }
        QCursor::~QCursor((QCursor *)&local_20);
      }
    }
  }
  return;
}

