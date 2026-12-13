// 功能：QTextTableCell：设置 格式。
// rea decompile_all
// name: QTextTableCell::setFormat
// address: 0x2c4630
// body: available
// range: 0x2c4630-0x2c470b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTableCell::setFormat(QTextCharFormat const&) */

void __thiscall QTextTableCell::setFormat(QTextTableCell *this,QTextCharFormat *param_1)

{
  undefined4 uVar1;
  QTextDocumentPrivate *pQVar2;
  long lVar3;
  QTextFormat aQStack_30 [16];
  QTextDocumentPrivate *local_20;
  undefined4 local_18;
  QTextFormat aQStack_10 [16];
  
  QTextFormat::QTextFormat(aQStack_30,(QTextFormat *)param_1);
  QTextFormat::clearProperty(aQStack_30,0);
  FUN_0029dc84(aQStack_30,3);
  pQVar2 = (QTextDocumentPrivate *)QTextObject::docHandle(*(QTextObject **)this);
  local_20 = pQVar2 + 0xf8;
  local_18 = *(undefined4 *)(this + 8);
  lVar3 = FUN_002a0444(&local_20);
  FUN_00290488(aQStack_10,pQVar2 + 0xc0,*(undefined4 *)(lVar3 + 0x1c));
  uVar1 = FUN_002c6e70(aQStack_10);
  FUN_002c6eb0(aQStack_30,uVar1);
  uVar1 = FUN_002c6e90(aQStack_10);
  FUN_002c6f04(aQStack_30,uVar1);
  uVar1 = FUN_002c702c(&local_20);
  QTextDocumentPrivate::setCharFormat(pQVar2,uVar1,1,aQStack_30,2);
  QTextFormat::~QTextFormat(aQStack_10);
  QTextFormat::~QTextFormat(aQStack_30);
  return;
}

