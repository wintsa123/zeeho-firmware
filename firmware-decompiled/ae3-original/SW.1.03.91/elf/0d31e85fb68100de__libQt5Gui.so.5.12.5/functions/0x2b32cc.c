// 功能：功能未能确认；可见对 QTextFrame::iterator::currentFrame、QTextFrame::iterator::currentBlock 的调用。
// rea decompile_all
// name: FUN_002b32cc
// address: 0x2b32cc
// body: available
// range: 0x2b32cc-0x2b3393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b32cc(undefined1 param_1 [16],double param_2,iterator *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QTextLayout *this;
  double dVar4;
  QTextBlock aQStack_20 [16];
  QTextLine local_10 [16];
  
  cVar1 = FUN_002a8a8c();
  if (cVar1 == '\0') {
    lVar3 = QTextFrame::iterator::currentFrame(param_3);
    if (lVar3 == 0) {
      QTextFrame::iterator::currentBlock();
      this = (QTextLayout *)QTextBlock::layout(aQStack_20);
      iVar2 = QTextLayout::lineCount(this);
      if (iVar2 == 0) {
        QTextLayout::position(this);
        iVar2 = (int)(param_2 * 64.0);
      }
      else {
        QTextLayout::position(this);
        local_10 = (QTextLine  [16])QTextLayout::lineAt(this,0);
        dVar4 = (double)QTextLine::y(local_10);
        iVar2 = (int)((param_2 + dVar4) * 64.0);
      }
    }
    else {
      QTextFrame::iterator::currentFrame(param_3);
      lVar3 = FUN_002b3228();
      iVar2 = *(int *)(lVar3 + 0xc);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

