// 功能：功能未能确认；可见对 rootFrame、QTextFrame::childFrames 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::frameAt
// address: 0x2abc80
// body: available
// range: 0x2abc80-0x2abd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::frameAt(int) const */

QTextFrame * __thiscall QTextDocumentPrivate::frameAt(QTextDocumentPrivate *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QTextFrame *pQVar4;
  QTextFrame *this_00;
  int iVar5;
  long local_8;
  
  pQVar4 = (QTextFrame *)rootFrame(this);
  do {
    QTextFrame::childFrames();
    iVar5 = 0;
    iVar3 = (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 8)) + -1;
    while (iVar5 <= iVar3) {
      iVar1 = (iVar5 + iVar3) / 2;
      this_00 = *(QTextFrame **)(local_8 + ((long)*(int *)(local_8 + 8) + (long)iVar1) * 8 + 0x10);
      iVar2 = QTextFrame::lastPosition(this_00);
      if (iVar2 < param_1) {
        iVar5 = iVar1 + 1;
      }
      else {
        iVar3 = QTextFrame::firstPosition(this_00);
        if (iVar3 <= param_1) goto LAB_002abd30;
        iVar3 = iVar1 + -1;
      }
    }
    this_00 = (QTextFrame *)0x0;
LAB_002abd30:
    FUN_002a02a4(&local_8);
    if (this_00 == (QTextFrame *)0x0) {
      return pQVar4;
    }
    pQVar4 = this_00;
  } while( true );
}

