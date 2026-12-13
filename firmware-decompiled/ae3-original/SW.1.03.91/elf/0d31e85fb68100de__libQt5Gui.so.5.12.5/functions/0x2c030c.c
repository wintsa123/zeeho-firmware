// 功能：功能未能确认；可见对 QTextFrameFormat::QTextFrameFormat、QVariant::QVariant 的调用。
// rea decompile_all
// name: QTextCursor::insertImage
// address: 0x2c030c
// body: available
// range: 0x2c030c-0x2c048b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::insertImage(QTextImageFormat const&, QTextFrameFormat::Position) */

void __thiscall QTextCursor::insertImage(QTextCursor *this,QTextFormat *param_1,int param_3)

{
  int iVar1;
  int iVar2;
  QTextObject *this_00;
  QTextDocumentPrivate *this_01;
  QString aQStack_28 [8];
  QTextFrameFormat aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_002c22dc();
  if (*(long *)(*(long *)this + 8) != 0) {
    QTextFrameFormat::QTextFrameFormat(aQStack_20);
    ::QVariant::QVariant(aQStack_10,param_3);
    QTextFormat::setProperty((QTextFormat *)aQStack_20,0x800,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
    FUN_002c22dc(this);
    this_00 = (QTextObject *)
              QTextDocumentPrivate::createObject
                        (*(QTextDocumentPrivate **)(*(long *)this + 8),(QTextFormat *)aQStack_20,-1)
    ;
    QTextFormat::QTextFormat((QTextFormat *)aQStack_10,param_1);
    iVar1 = QTextObject::objectIndex(this_00);
    QTextFormat::setObjectIndex((QTextFormat *)aQStack_10,iVar1);
    FUN_002c22dc(this);
    FUN_002ae75c(*(undefined8 *)(*(long *)this + 8));
    FUN_002c22dc(this);
    QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
    FUN_002c22dc(this);
    iVar2 = QTextFormatCollection::indexForFormat
                      ((QTextFormatCollection *)(*(long *)(*(long *)this + 8) + 0xc0),
                       (QTextFormat *)aQStack_10);
    FUN_002c22dc(this);
    this_01 = *(QTextDocumentPrivate **)(*(long *)this + 8);
    FUN_002c22dc(this);
    iVar1 = *(int *)(*(long *)this + 0x18);
    QString::QString(aQStack_28,0xfffffffc);
    QTextDocumentPrivate::insert(this_01,iVar1,aQStack_28,iVar2);
    FUN_001f37ac(aQStack_28);
    FUN_002c22dc(this);
    QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(*(long *)this + 8));
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  }
  return;
}

