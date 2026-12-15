// 功能：功能未能确认；可见对 QImage::isNull、QImage::cacheKey 的调用。
// rea decompile_all
// name: QTextCursor::insertImage
// address: 0x2c048c
// body: available
// range: 0x2c048c-0x2c05cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::insertImage(QImage const&, QString const&) */

void __thiscall QTextCursor::insertImage(QTextCursor *this,QImage *param_1,QString *param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  QTextDocument *this_00;
  undefined8 local_30;
  QUrl aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar2 = QImage::isNull(param_1);
  if (cVar2 == '\0') {
    local_30 = *(undefined8 *)param_2;
    FUN_001f36c8();
    if (*(int *)(*(long *)param_2 + 4) == 0) {
      lVar3 = QImage::cacheKey(param_1);
      QString::number(lVar3,10);
      uVar1 = local_30;
      local_30 = local_20;
      local_20 = uVar1;
      FUN_001f37ac((QVariant *)&local_20);
    }
    FUN_002c22dc(this);
    this_00 = *(QTextDocument **)(*(long *)(*(long *)this + 8) + 8);
    QUrl::QUrl(aQStack_28,&local_30,0);
    QImage::operator_cast_to_QVariant(param_1);
    QTextDocument::addResource(this_00,2,aQStack_28,(QVariant *)&local_20);
    ::QVariant::~QVariant((QVariant *)&local_20);
    QUrl::~QUrl(aQStack_28);
    QTextImageFormat::QTextImageFormat((QTextImageFormat *)&local_20);
    FUN_002c1f0c((QVariant *)&local_20,&local_30);
    insertImage(this,(QTextImageFormat *)&local_20);
    QTextFormat::~QTextFormat((QTextFormat *)&local_20);
    FUN_001f37ac(&local_30);
  }
  else {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QTextCursor::insertImage: attempt to add an invalid image");
  }
  return;
}

