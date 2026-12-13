// 功能：功能未能确认；可见对 QTextDocument、QTextCursor::QTextCursor 的调用。
// rea decompile_all
// name: QTextDocument::clone
// address: 0x2a653c
// body: available
// range: 0x2a653c-0x2a66a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocument::clone(QObject*) const */

QTextDocument * __thiscall QTextDocument::clone(QTextDocument *this,QObject *param_1)

{
  QTextDocument *this_00;
  QTextObject *this_01;
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  QTextCursor aQStack_18 [8];
  undefined8 local_10 [2];
  
  lVar3 = *(long *)(this + 8);
  this_00 = operator_new(0x10);
  QTextDocument(this_00,param_1);
  QTextCursor::QTextCursor(aQStack_18,this_00);
  QTextDocumentFragment::QTextDocumentFragment((QTextDocumentFragment *)local_10,this);
  QTextCursor::insertFragment(aQStack_18,(QTextDocumentFragment *)local_10);
  QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)local_10);
  QTextCursor::~QTextCursor(aQStack_18);
  this_01 = (QTextObject *)rootFrame(this_00);
  rootFrame(this);
  FUN_002a8a4c((QTextDocumentFragment *)local_10);
  QTextObject::setFormat(this_01,(QTextFormat *)local_10);
  QTextFormat::~QTextFormat((QTextFormat *)local_10);
  lVar2 = *(long *)(this_00 + 8);
  QString::operator=((QString *)(lVar2 + 0x1b8),(QString *)(lVar3 + 0x1b8));
  QString::operator=((QString *)(lVar2 + 0x1c0),(QString *)(lVar3 + 0x1c0));
  uVar4 = *(undefined8 *)(lVar3 + 0x1c8);
  uVar1 = *(undefined8 *)(lVar3 + 0x1b0);
  *(undefined8 *)(lVar2 + 0x1a8) = *(undefined8 *)(lVar3 + 0x1a8);
  *(undefined8 *)(lVar2 + 0x1b0) = uVar1;
  *(undefined8 *)(lVar2 + 0x1c8) = uVar4;
  QTextOption::operator=((QTextOption *)(lVar2 + 0x140),(QTextOption *)(lVar3 + 0x140));
  QFont::QFont((QFont *)local_10,(QFont *)(lVar3 + 0xd8));
  QTextFormatCollection::setDefaultFont((QTextFormatCollection *)(lVar2 + 0xc0),(QFont *)local_10);
  QFont::~QFont((QFont *)local_10);
  if (*(long *)(lVar2 + 0x120) != *(long *)(lVar3 + 0x120)) {
    FUN_002a9860((QTextDocumentFragment *)local_10,lVar3 + 0x120);
    uVar1 = *(undefined8 *)(lVar2 + 0x120);
    *(undefined8 *)(lVar2 + 0x120) = local_10[0];
    local_10[0] = uVar1;
    FUN_002a996c((QTextDocumentFragment *)local_10);
  }
  FUN_002a99a8(lVar2 + 0x128);
  QString::operator=((QString *)(lVar2 + 0x130),(QString *)(lVar3 + 0x130));
  FUN_002aa50c(lVar2 + 0x168,lVar3 + 0x168);
  return this_00;
}

