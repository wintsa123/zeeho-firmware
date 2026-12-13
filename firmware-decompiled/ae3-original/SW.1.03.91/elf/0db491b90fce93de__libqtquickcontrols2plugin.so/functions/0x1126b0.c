// 功能：功能未能确认；可见对 QQuickTheme::QQuickTheme、QQuickStylePrivate::settings 的调用。
// rea decompile_all
// name: FUN_001126b0
// address: 0x1126b0
// body: available
// range: 0x1126b0-0x1127e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickTheme * FUN_001126b0(undefined8 param_1,QString *param_2)

{
  bool bVar1;
  QQuickTheme *this;
  char cVar2;
  QQuickTheme *this_00;
  QFont *pQVar3;
  QPalette *pQVar4;
  long *plVar5;
  QFont *this_01;
  QPalette *this_02;
  long local_10;
  void *local_8;
  
  this_00 = operator_new(8);
  QQuickTheme::QQuickTheme(this_00);
  plVar5 = *(long **)this_00;
  QQuickStylePrivate::settings(param_2);
  if (local_10 != 0) {
    pQVar3 = (QFont *)QQuickStylePrivate::readFont((QSharedPointer *)&local_10);
    this_01 = (QFont *)*plVar5;
    if ((pQVar3 != this_01) && (*plVar5 = (long)pQVar3, this_01 != (QFont *)0x0)) {
      QFont::~QFont(this_01);
      operator_delete(this_01);
    }
    QQuickTheme::setFont(this_00,0,*plVar5);
    pQVar4 = (QPalette *)QQuickStylePrivate::readPalette((QSharedPointer *)&local_10);
    this_02 = (QPalette *)plVar5[1];
    if ((pQVar4 != this_02) && (plVar5[1] = (long)pQVar4, this_02 != (QPalette *)0x0)) {
      QPalette::~QPalette(this_02);
      operator_delete(this_02);
    }
    QQuickTheme::setPalette(this_00,0,plVar5[1]);
  }
  this = QQuickThemePrivate::instance;
  if ((this_00 != QQuickThemePrivate::instance) &&
     (bVar1 = QQuickThemePrivate::instance != (QQuickTheme *)0x0,
     QQuickThemePrivate::instance = this_00, bVar1)) {
    QQuickTheme::~QQuickTheme(this);
    operator_delete(this);
  }
  if (local_8 != (void *)0x0) {
    cVar2 = FUN_001150f4((long)local_8 + 4);
    if (cVar2 == '\0') {
      (**(code **)((long)local_8 + 8))(local_8);
    }
    cVar2 = FUN_001150f4(local_8);
    if (cVar2 == '\0') {
      operator_delete(local_8);
    }
  }
  return this_00;
}

