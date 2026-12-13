// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextBlock::position 的调用。
// rea decompile_all
// name: QTextCursor::charFormat
// address: 0x2be9c4
// body: available
// range: 0x2be9c4-0x2beb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::charFormat() const */

void QTextCursor::charFormat(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *in_x0;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  QTextCharFormat *in_x8;
  QTextBlock aQStack_20 [16];
  QTextFormat local_10 [16];
  
  lVar4 = *in_x0;
  if ((lVar4 == 0) || (*(long *)(lVar4 + 8) == 0)) {
    QTextCharFormat::QTextCharFormat(in_x8);
  }
  else {
    if (*(int *)(lVar4 + 0x24) == -1) {
      FUN_002c2198(aQStack_20);
      iVar3 = *(int *)(*in_x0 + 0x18);
      iVar2 = QTextBlock::position(aQStack_20);
      if ((iVar3 == iVar2) && (iVar3 = QTextBlock::length(aQStack_20), 1 < iVar3)) {
        iVar3 = *(int *)(*in_x0 + 0x18);
      }
      else {
        iVar3 = *(int *)(*in_x0 + 0x18) + -1;
      }
      if (iVar3 == -1) {
        puVar6 = *(uint **)(*(QTextDocumentPrivate **)(*in_x0 + 8) + 0x100);
        uVar5 = *puVar6;
        while ((uVar5 != 0 && (uVar1 = puVar6[(ulong)uVar5 * 0x12 + 1], uVar1 != 0))) {
          uVar5 = uVar1;
        }
        QTextDocumentPrivate::blockCharFormatIndex(*(QTextDocumentPrivate **)(*in_x0 + 8),uVar5);
      }
      else {
        FUN_002a0458(local_10);
      }
    }
    QTextFormatCollection::format((int)*(undefined8 *)(*in_x0 + 8) + 0xc0);
    QTextFormat::toCharFormat();
    QTextFormat::~QTextFormat(local_10);
    QTextFormat::clearProperty((QTextFormat *)aQStack_20,0);
    QTextFormat::QTextFormat((QTextFormat *)in_x8,(QTextFormat *)aQStack_20);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  }
  return;
}

