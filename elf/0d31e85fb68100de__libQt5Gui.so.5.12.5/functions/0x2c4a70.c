// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、QTextDocumentPrivate::createObject 的调用。
// rea decompile_all
// name: FUN_002c4a70
// address: 0x2c4a70
// body: available
// range: 0x2c4a70-0x2c4c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QTextObject *
FUN_002c4a70(QTextDocumentPrivate *param_1,int param_2,int param_3,int param_4,QTextFormat *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QTextObject *this;
  long lVar4;
  QTextFormat aQStack_30 [16];
  QTextCharFormat aQStack_20 [16];
  undefined4 local_10 [4];
  
  QTextFormat::QTextFormat(aQStack_30,param_5);
  FUN_002c6f78(aQStack_30,param_4);
  QTextDocumentPrivate::createObject(param_1,aQStack_30,-1);
  this = (QTextObject *)QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
  FUN_002ae75c(param_1);
  QTextCharFormat::QTextCharFormat(aQStack_20);
  iVar1 = QTextObject::objectIndex(this);
  QTextFormat::setObjectIndex((QTextFormat *)aQStack_20,iVar1);
  FUN_0029dc84(aQStack_20,3);
  uVar2 = QTextFormatCollection::indexForFormat
                    ((QTextFormatCollection *)(param_1 + 0xc0),(QTextFormat *)aQStack_20);
  QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)local_10);
  uVar3 = QTextFormatCollection::indexForFormat
                    ((QTextFormatCollection *)(param_1 + 0xc0),(QTextFormat *)local_10);
  QTextFormat::~QTextFormat((QTextFormat *)local_10);
  lVar4 = *(long *)(this + 8);
  *(undefined1 *)(lVar4 + 0xc1) = 1;
  local_10[0] = QTextDocumentPrivate::insertBlock(param_1,0xfffffdd0,param_2,uVar3,uVar2,1);
  *(undefined4 *)(lVar4 + 0x7c) = local_10[0];
  FUN_0027ad64(lVar4 + 0xa0,(QTextBlockFormat *)local_10);
  iVar1 = param_2;
  while( true ) {
    iVar1 = iVar1 + 1;
    if (param_4 * param_3 <= iVar1 - param_2) break;
    local_10[0] = QTextDocumentPrivate::insertBlock(param_1,0xfffffdd0,iVar1,uVar3,uVar2,1);
    FUN_0027ad64(lVar4 + 0xa0,(QTextBlockFormat *)local_10);
  }
  uVar2 = QTextDocumentPrivate::insertBlock(param_1,0xfffffdd1,iVar1,uVar3,uVar2,1);
  *(undefined4 *)(lVar4 + 0x80) = uVar2;
  *(undefined1 *)(lVar4 + 0xc1) = 0;
  *(undefined1 *)(lVar4 + 0xc0) = 1;
  QTextDocumentPrivate::endEditBlock(param_1);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  QTextFormat::~QTextFormat(aQStack_30);
  return this;
}

