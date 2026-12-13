// 功能：QAbstractTextDocumentLayout：调整大小 InlineObject。
// rea decompile_all
// name: QAbstractTextDocumentLayout::resizeInlineObject
// address: 0x2b1274
// body: available
// range: 0x2b1274-0x2b1363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractTextDocumentLayout::resizeInlineObject(QTextInlineObject, int, QTextFormat const&) */

void QAbstractTextDocumentLayout::resizeInlineObject
               (undefined1 param_1 [16],double param_2,QAbstractTextDocumentLayout *param_3,
               undefined8 param_4,undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  double dVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_2c;
  QTextFormat aQStack_28 [16];
  long *local_18;
  undefined1 auStack_10 [16];
  
  lVar2 = *(long *)(param_3 + 8);
  local_40 = param_4;
  uStack_38 = param_5;
  QTextFormat::toCharFormat();
  local_2c = QTextFormat::intProperty(aQStack_28,0x2f00);
  FUN_002b1720(&local_18,lVar2 + 0x70);
  lVar2 = FUN_001ffe30(auStack_10);
  if (lVar2 != 0) {
    pcVar3 = *(code **)(*local_18 + 0x10);
    uVar1 = document(param_3);
    dVar4 = (double)(*pcVar3)(local_18,uVar1,param_6,param_7);
    QTextInlineObject::setWidth((QTextInlineObject *)&local_40,dVar4);
    QTextInlineObject::setAscent((QTextInlineObject *)&local_40,param_2);
    QTextInlineObject::setDescent((QTextInlineObject *)&local_40,0.0);
  }
  FUN_001f57c8(auStack_10);
  QTextFormat::~QTextFormat(aQStack_28);
  return;
}

