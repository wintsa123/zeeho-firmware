// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、QTextFormat::clearProperty 的调用。
// rea decompile_all
// name: QTextCursor::insertText
// address: 0x2bf420
// body: available
// range: 0x2bf420-0x2bf72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::insertText(QString const&, QTextCharFormat const&) */

void __thiscall QTextCursor::insertText(QTextCursor *this,QString *param_1,QTextCharFormat *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QTextDocumentPrivate *pQVar10;
  QTextFormat aQStack_20 [16];
  QTextBlockFormat aQStack_10 [16];
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_002c22dc();
  if (*(long *)(*(long *)this + 8) != 0) {
    QTextFormat::QTextFormat(aQStack_20,(QTextFormat *)param_2);
    QTextFormat::clearProperty(aQStack_20,0);
    FUN_002c22dc(this);
    iVar9 = *(int *)(*(long *)this + 0x1c);
    FUN_002c22dc(this);
    bVar3 = iVar9 != *(int *)(*(long *)this + 0x18);
    if (bVar3) {
      FUN_002c22dc(this);
      FUN_002ae75c(*(undefined8 *)(*(long *)this + 8));
      FUN_002c22dc(this);
      QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
    }
    if (*(int *)(*(long *)param_1 + 4) != 0) {
      FUN_002c22dc(this);
      iVar9 = 0;
      iVar6 = QTextFormatCollection::indexForFormat
                        ((QTextFormatCollection *)(*(long *)(*(long *)this + 8) + 0xc0),aQStack_20);
      blockFormat();
      FUN_002c22dc(this);
      iVar1 = *(int *)(*(long *)(*(long *)(*(long *)this + 8) + 0x78) + 4);
      FUN_002c22dc(this);
      QString::append((QString *)(*(long *)(*(long *)this + 8) + 0x78));
      FUN_002c22dc(this);
      iVar2 = *(int *)(*(long *)(*(long *)(*(long *)this + 8) + 0x78) + 4);
      iVar7 = 0;
      while (iVar7 < *(int *)(*(long *)param_1 + 4)) {
        sVar4 = FUN_00201720(param_1,iVar7);
        if (sVar4 == 0xd) {
          iVar8 = iVar7 + 1;
          if ((iVar8 < *(int *)(*(long *)param_1 + 4)) &&
             (sVar5 = FUN_00201720(param_1,iVar8), sVar5 == 10)) {
            sVar4 = FUN_00201720(param_1,iVar8);
            goto LAB_002bf5cc;
          }
          iVar8 = iVar7;
LAB_002bf5e0:
          if (((ushort)(sVar4 + 0x230U) < 2) || (sVar4 == 0xd)) goto LAB_002bf5f8;
        }
        else {
          iVar8 = iVar7;
LAB_002bf5cc:
          if ((sVar4 != 10) && (sVar4 != 0x2029)) goto LAB_002bf5e0;
LAB_002bf5f8:
          if (!bVar3) {
            FUN_002c22dc(this);
            FUN_002ae75c(*(undefined8 *)(*(long *)this + 8));
          }
          if (iVar9 < iVar7) {
            FUN_002c22dc(this);
            pQVar10 = *(QTextDocumentPrivate **)(*(long *)this + 8);
            FUN_002c22dc(this);
            QTextDocumentPrivate::insert
                      (pQVar10,*(int *)(*(long *)this + 0x18),iVar9 + iVar1,iVar7 - iVar9,iVar6);
          }
          FUN_002c22dc(this);
          iVar9 = iVar8 + 1;
          bVar3 = true;
          QTextCursorPrivate::insertBlock
                    (*(QTextCursorPrivate **)this,aQStack_10,(QTextCharFormat *)aQStack_20);
        }
        iVar7 = iVar8 + 1;
      }
      if (iVar9 + iVar1 < iVar2) {
        FUN_002c22dc(this);
        pQVar10 = *(QTextDocumentPrivate **)(*(long *)this + 8);
        FUN_002c22dc(this);
        QTextDocumentPrivate::insert
                  (pQVar10,*(int *)(*(long *)this + 0x18),iVar9 + iVar1,(iVar2 - iVar1) - iVar9,
                   iVar6);
      }
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
    }
    if (bVar3) {
      FUN_002c22dc(this);
      QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(*(long *)this + 8));
    }
    FUN_002c22dc(this);
    QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
    QTextFormat::~QTextFormat(aQStack_20);
  }
  return;
}

