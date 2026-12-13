// 功能：QBasicDrag：更新 Cursor。
// rea decompile_all
// name: QBasicDrag::updateCursor
// address: 0x230ce8
// body: available
// range: 0x230ce8-0x230e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBasicDrag::updateCursor(Qt::DropAction) */

void __thiscall QBasicDrag::updateCursor(QBasicDrag *this,int param_2)

{
  char cVar1;
  int iVar2;
  QCursor *this_00;
  long lVar3;
  long lVar4;
  int iVar5;
  QPixmap aQStack_40 [32];
  QCursor aQStack_20 [32];
  
  if (this[0x4c] == (QBasicDrag)0x0) {
    iVar5 = 0xe;
  }
  else if (param_2 == 1) {
    iVar5 = 0x13;
  }
  else {
    iVar5 = (param_2 == 4) + 0x14;
  }
  QDrag::dragCursor(aQStack_40,*(undefined8 *)(this + 0x50),param_2);
  if (this[0x38] == (QBasicDrag)0x0) {
    cVar1 = QPixmap::isNull(aQStack_40);
    if (cVar1 == '\0') {
      QCursor::QCursor(aQStack_20,aQStack_40,-1,-1);
    }
    else {
      QCursor::QCursor(aQStack_20,iVar5);
    }
    QGuiApplication::setOverrideCursor(aQStack_20);
    this[0x38] = (QBasicDrag)0x1;
  }
  else {
    this_00 = (QCursor *)QGuiApplication::overrideCursor();
    if (this_00 == (QCursor *)0x0) {
      cVar1 = QPixmap::isNull(aQStack_40);
      if (cVar1 == '\0') {
        QCursor::QCursor(aQStack_20,aQStack_40,-1,-1);
      }
      else {
        QCursor::QCursor(aQStack_20,iVar5);
      }
      QGuiApplication::changeOverrideCursor(aQStack_20);
    }
    else {
      cVar1 = QPixmap::isNull(aQStack_40);
      if (cVar1 == '\0') {
        QCursor::pixmap();
        lVar3 = QPixmap::cacheKey((QPixmap *)aQStack_20);
        lVar4 = QPixmap::cacheKey(aQStack_40);
        QPixmap::~QPixmap((QPixmap *)aQStack_20);
        if (lVar3 == lVar4) goto LAB_00230d7c;
        QCursor::QCursor(aQStack_20,aQStack_40,-1,-1);
      }
      else {
        iVar2 = QCursor::shape(this_00);
        if (iVar2 == iVar5) goto LAB_00230d7c;
        QCursor::QCursor(aQStack_20,iVar5);
      }
      QGuiApplication::changeOverrideCursor(aQStack_20);
    }
  }
  QCursor::~QCursor(aQStack_20);
LAB_00230d7c:
  QPlatformDrag::updateAction((QPlatformDrag *)this,param_2);
  QPixmap::~QPixmap(aQStack_40);
  return;
}

