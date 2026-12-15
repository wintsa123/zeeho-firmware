// 功能：QTextDocumentLayout：调整大小 InlineObject。
// rea decompile_all
// name: QTextDocumentLayout::resizeInlineObject
// address: 0x2b5004
// body: available
// range: 0x2b5004-0x2b51c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::resizeInlineObject(QTextInlineObject, int, QTextFormat const&) */

void QTextDocumentLayout::resizeInlineObject
               (undefined1 param_1 [16],double param_2,long param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  QFontMetrics aQStack_40 [8];
  QTextFormat aQStack_38 [16];
  undefined4 local_28 [4];
  long *local_18;
  undefined1 auStack_10 [16];
  
  lVar4 = *(long *)(param_3 + 8);
  local_50 = param_4;
  uStack_48 = param_5;
  QTextFormat::toCharFormat();
  local_28[0] = QTextFormat::intProperty(aQStack_38,0x2f00);
  FUN_002b1720(&local_18,lVar4 + 0x70,(QTextFormat *)local_28);
  lVar2 = FUN_001ffe30(auStack_10);
  if (lVar2 != 0) {
    dVar5 = (double)(**(code **)(*local_18 + 0x10))
                              (local_18,*(undefined8 *)(lVar4 + 0x80),param_6,param_7);
    QTextDocument::objectForFormat(*(QTextDocument **)(lVar4 + 0x80),aQStack_38);
    lVar2 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
    if (lVar2 != 0) {
      FUN_002a8a4c((QTextFormat *)local_28);
      iVar1 = FUN_002bc088((QTextFormat *)local_28);
      QTextFormat::~QTextFormat((QTextFormat *)local_28);
      lVar2 = FUN_002b3228(lVar2);
      iVar3 = (int)(dVar5 * 64.0);
      *(undefined1 *)(lVar2 + 0x58) = 0;
      *(int *)(lVar2 + 0x10) = iVar3;
      *(int *)(lVar2 + 0x14) = (int)(param_2 * 64.0);
      *(int *)(lVar2 + 0x44) = iVar3;
      *(int *)(lVar2 + 0x48) = iVar3;
      if (iVar1 != 0) {
        param_2 = 0.0;
        dVar5 = 0.0;
      }
    }
    QTextInlineObject::setWidth((QTextInlineObject *)&local_50,dVar5);
    iVar1 = QTextFormat::intProperty(aQStack_38,0x2021);
    if (iVar1 == 3) {
      QTextCharFormat::font();
      QFontMetrics::QFontMetrics(aQStack_40,(QFont *)local_28);
      QFont::~QFont((QFont *)local_28);
      iVar1 = QFontMetrics::xHeight(aQStack_40);
      QTextInlineObject::setAscent
                ((QTextInlineObject *)&local_50,(param_2 + (double)iVar1 * 0.5) * 0.5);
      QTextInlineObject::setDescent
                ((QTextInlineObject *)&local_50,(param_2 - (double)iVar1 * 0.5) * 0.5);
      QFontMetrics::~QFontMetrics(aQStack_40);
    }
    else {
      QTextInlineObject::setDescent((QTextInlineObject *)&local_50,0.0);
      QTextInlineObject::setAscent((QTextInlineObject *)&local_50,param_2);
    }
  }
  FUN_001f57c8(auStack_10);
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}

