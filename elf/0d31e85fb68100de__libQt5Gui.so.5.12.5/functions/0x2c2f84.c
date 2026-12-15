// 功能：功能未能确认；可见对 QTextDocument::QTextDocument、QTextDocument::setUndoRedoEnabled 的调用。
// rea decompile_all
// name: FUN_002c2f84
// address: 0x2c2f84
// body: available
// range: 0x2c2f84-0x2c309f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2f84(undefined4 *param_1,QTextCursor *param_2)

{
  int iVar1;
  char cVar2;
  QTextDocument *this;
  long lVar3;
  QTextDocumentPrivate *pQVar4;
  QTextCursor aQStack_58 [8];
  QTextCharFormat aQStack_50 [16];
  undefined1 auStack_40 [64];
  
  *param_1 = 1;
  this = operator_new(0x10);
  QTextDocument::QTextDocument(this,(QObject *)0x0);
  *(QTextDocument **)(param_1 + 2) = this;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
  QTextDocument::setUndoRedoEnabled(this,false);
  cVar2 = QTextCursor::hasSelection(param_2);
  if (cVar2 != '\0') {
    lVar3 = QTextDocument::docHandle(*(QTextDocument **)(param_1 + 2));
    iVar1 = *(int *)(lVar3 + 0xa4);
    *(int *)(lVar3 + 0xa4) = iVar1 + 1;
    if (iVar1 == 0) {
      *(int *)(lVar3 + 0x98) = *(int *)(lVar3 + 0x98) + 1;
    }
    QTextCursor::QTextCursor(aQStack_58,*(QTextDocument **)(param_1 + 2));
    QTextCharFormat::QTextCharFormat(aQStack_50);
    FUN_002c26a0(auStack_40,param_2,aQStack_58,0,aQStack_50);
    FUN_002c2c0c(auStack_40);
    FUN_002c337c(auStack_40);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
    pQVar4 = (QTextDocumentPrivate *)QTextDocument::docHandle(*(QTextDocument **)(param_1 + 2));
    QTextDocumentPrivate::endEditBlock(pQVar4);
    if (*(long *)param_2 != 0) {
      pQVar4 = (QTextDocumentPrivate *)QTextDocument::docHandle(*(QTextDocument **)(param_1 + 2));
      QTextDocumentPrivate::mergeCachedResources
                (pQVar4,*(QTextDocumentPrivate **)(*(long *)param_2 + 8));
    }
    QTextCursor::~QTextCursor(aQStack_58);
  }
  return;
}

