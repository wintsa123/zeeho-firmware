// 功能：析构 QScreen 对象。
// rea decompile_all
// name: QScreen::~QScreen
// address: 0x226218
// body: available
// range: 0x226218-0x22643b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QScreen::~QScreen() */

void __thiscall QScreen::~QScreen(QScreen *this)

{
  Data *pDVar1;
  bool bVar2;
  char cVar3;
  QScreen *this_00;
  long *plVar4;
  long lVar5;
  Data *pDVar6;
  QGuiApplication *this_01;
  QScreen *pQVar7;
  long lVar8;
  QWindow *this_02;
  Data *local_8;
  
  *(undefined ***)this = &PTR_metaObject_0048c600;
  if (QCoreApplication::self == (QGuiApplication *)0x0) goto LAB_0022641c;
  QGuiApplication::screenRemoved(QCoreApplication::self,this);
  cVar3 = QCoreApplication::closingDown();
  if ((cVar3 != '\0') || (this_00 = (QScreen *)QGuiApplication::primaryScreen(), this == this_00))
  goto LAB_0022641c;
  this_01 = (QGuiApplication *)0x0;
  bVar2 = false;
  if (this_00 != (QScreen *)0x0) {
    plVar4 = (long *)handle(this_00);
    (**(code **)(*plVar4 + 0x80))(&local_8);
    lVar5 = handle(this);
    pDVar6 = (Data *)FUN_001f3330(&local_8);
    pDVar1 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
    for (lVar8 = (long)pDVar1 - (long)pDVar6 >> 5; 0 < lVar8; lVar8 = lVar8 + -1) {
      if (lVar5 == *(long *)pDVar6) goto LAB_002262e4;
      if (lVar5 == *(long *)(pDVar6 + 8)) {
        pDVar6 = pDVar6 + 8;
        goto LAB_002262e4;
      }
      if (lVar5 == *(long *)(pDVar6 + 0x10)) {
        pDVar6 = pDVar6 + 0x10;
        goto LAB_002262e4;
      }
      if (lVar5 == *(long *)(pDVar6 + 0x18)) {
        pDVar6 = pDVar6 + 0x18;
        goto LAB_002262e4;
      }
      pDVar6 = pDVar6 + 0x20;
    }
    lVar8 = (long)pDVar1 - (long)pDVar6 >> 3;
    if (lVar8 == 2) {
LAB_002263e8:
      if (lVar5 == *(long *)pDVar6) goto LAB_002262e4;
      pDVar6 = pDVar6 + 8;
LAB_00226344:
      if (lVar5 == *(long *)pDVar6) goto LAB_002262e4;
    }
    else {
      if (lVar8 == 3) {
        if (lVar5 != *(long *)pDVar6) {
          pDVar6 = pDVar6 + 8;
          goto LAB_002263e8;
        }
      }
      else {
        if (lVar8 == 1) goto LAB_00226344;
        pDVar6 = pDVar1;
      }
LAB_002262e4:
      bVar2 = pDVar1 != pDVar6;
    }
    this_01 = (QGuiApplication *)FUN_001ffad4(&local_8);
  }
  QGuiApplication::allWindows(this_01);
  pDVar6 = (Data *)FUN_001f3330(&local_8);
  pDVar1 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
  for (; pDVar6 != pDVar1; pDVar6 = pDVar6 + 8) {
    this_02 = *(QWindow **)pDVar6;
    cVar3 = QWindow::isTopLevel(this_02);
    if ((cVar3 != '\0') && (pQVar7 = (QScreen *)QWindow::screen(this_02), this == pQVar7)) {
      QWindow::isVisible(this_02);
      QWindow::setScreen(this_02,this_00);
      if (bVar2) {
        QWindow::setVisible(SUB81(this_02,0));
      }
    }
  }
  cVar3 = FUN_001f3758(local_8);
  if (cVar3 == '\0') {
    QListData::dispose(local_8);
  }
LAB_0022641c:
  QObject::~QObject((QObject *)this);
  return;
}

