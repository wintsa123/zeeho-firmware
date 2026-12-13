// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: QOffscreenSurface::create
// address: 0x2155d8
// body: available
// range: 0x2155d8-0x21576b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOffscreenSurface::create() */

void __thiscall QOffscreenSurface::create(QOffscreenSurface *this)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  QWindow *this_00;
  long lVar5;
  QString *pQVar6;
  QArrayData *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar5 = *(long *)(this + 8);
  if ((*(long *)(lVar5 + 0x78) == 0) && (*(long *)(lVar5 + 0x80) == 0)) {
    lVar3 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0xd0))
                      (QGuiApplicationPrivate::platform_integration,this);
    *(long *)(lVar5 + 0x78) = lVar3;
    if (lVar3 == 0) {
      lVar3 = QThread::currentThread();
      lVar4 = QObject::thread();
      if (lVar3 != lVar4) {
        local_20 = (QArrayData *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,
                   "Attempting to create QWindow-based QOffscreenSurface outside the gui thread. Expect failures."
                  );
      }
      this_00 = operator_new(0x28);
      QWindow::QWindow(this_00,*(QScreen **)(lVar5 + 0x90));
      *(QWindow **)(lVar5 + 0x80) = this_00;
      uVar2 = QWindow::flags(this_00);
      QWindow::setFlags(this_00,uVar2 | 0x2000800);
      pQVar6 = *(QString **)(lVar5 + 0x80);
      local_20 = (QArrayData *)QString::fromLatin1_helper("QOffscreenSurface",0x11);
      QObject::setObjectName(pQVar6);
      cVar1 = FUN_001f3758(local_20);
      if (cVar1 == '\0') {
        QArrayData::deallocate(local_20,2,8);
      }
      FUN_00215a68(&QGuiApplicationPrivate::window_list,lVar5 + 0x80);
      QWindow::setSurfaceType(*(QWindow **)(lVar5 + 0x80),1);
      QWindow::setFormat(*(QWindow **)(lVar5 + 0x80),(QSurfaceFormat *)(lVar5 + 0x88));
      lVar3 = qt_window_private(*(QWindow **)(lVar5 + 0x80));
      *(undefined1 *)(lVar3 + 0xd0) = 0;
      *(undefined1 *)(lVar3 + 0xd1) = 0;
      QWindow::setGeometry
                (*(QWindow **)(lVar5 + 0x80),0,0,*(int *)(lVar5 + 0x98),*(int *)(lVar5 + 0x9c));
      QWindow::create(*(QWindow **)(lVar5 + 0x80));
    }
    QPlatformSurfaceEvent::QPlatformSurfaceEvent((QPlatformSurfaceEvent *)&local_20,0);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_20);
    QPlatformSurfaceEvent::~QPlatformSurfaceEvent((QPlatformSurfaceEvent *)&local_20);
  }
  return;
}

