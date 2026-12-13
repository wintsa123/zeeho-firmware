// 功能：功能未能确认；可见对 QWindow::isTopLevel、QGuiApplication::quitOnLastWindowClosed 的调用。
// rea decompile_all
// name: QWindowPrivate::maybeQuitOnLastWindowClosed
// address: 0x2127ec
// body: available
// range: 0x2127ec-0x2128ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::maybeQuitOnLastWindowClosed() */

void __thiscall QWindowPrivate::maybeQuitOnLastWindowClosed(QWindowPrivate *this)

{
  char cVar1;
  int iVar2;
  QGuiApplication *this_00;
  long lVar3;
  QWindow *pQVar4;
  long lVar5;
  uint uVar6;
  Data *local_8;
  
  if (QCoreApplication::self != 0) {
    pQVar4 = *(QWindow **)(this + 8);
    cVar1 = QWindow::isTopLevel(pQVar4);
    if (cVar1 != '\0') {
      this_00 = (QGuiApplication *)QGuiApplication::quitOnLastWindowClosed();
      uVar6 = (uint)this_00 & 0xff;
      if (((ulong)this_00 & 0xff) != 0) {
        this_00 = (QGuiApplication *)QWindow::parent(pQVar4);
        uVar6 = (uint)(this_00 == (QGuiApplication *)0x0);
      }
      QGuiApplication::topLevelWindows(this_00);
      for (lVar5 = 0; iVar2 = FUN_001fa21c(&local_8), (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
        pQVar4 = *(QWindow **)(local_8 + (*(int *)(local_8 + 8) + lVar5) * 8 + 0x10);
        cVar1 = QWindow::isVisible(pQVar4);
        if (((cVar1 != '\0') && (lVar3 = QWindow::transientParent(pQVar4), lVar3 == 0)) &&
           (iVar2 = QWindow::type(pQVar4), iVar2 != 0xd)) goto LAB_002128a8;
      }
      QGuiApplicationPrivate::emitLastWindowClosed();
      if (uVar6 != 0) {
        QCoreApplicationPrivate::maybeQuit();
      }
LAB_002128a8:
      cVar1 = FUN_001f3758(local_8);
      if (cVar1 == '\0') {
        QListData::dispose(local_8);
      }
    }
  }
  return;
}

