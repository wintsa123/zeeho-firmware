// 功能：QTextDocumentPrivate：设置 Layout。
// rea decompile_all
// name: QTextDocumentPrivate::setLayout
// address: 0x2aae74
// body: available
// range: 0x2aae74-0x2aaf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::setLayout(QAbstractTextDocumentLayout*) */

void __thiscall
QTextDocumentPrivate::setLayout(QTextDocumentPrivate *this,QAbstractTextDocumentLayout *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  QAbstractTextDocumentLayout *pQVar4;
  QTextDocument *this_00;
  long *local_10;
  uint local_8;
  
  pQVar4 = *(QAbstractTextDocumentLayout **)(this + 0xf0);
  if (pQVar4 != param_1) {
    this_00 = *(QTextDocument **)(this + 8);
    if (pQVar4 != (QAbstractTextDocumentLayout *)0x0) {
      (**(code **)(*(long *)pQVar4 + 0x20))(pQVar4);
    }
    *(QAbstractTextDocumentLayout **)(this + 0xf0) = param_1;
    if (pQVar4 != (QAbstractTextDocumentLayout *)0x0) {
      FUN_002aeb30(&local_10,this + 0x100);
      while (local_8 != 0) {
        FUN_002ae70c(*local_10 + (ulong)local_8 * 0x48);
        FUN_002aedec(&local_10);
      }
    }
    QTextDocument::documentLayoutChanged(this_00);
    this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] | 2);
    iVar1 = FUN_002aec3c(this + 0xf8,0);
    QTextDocument::contentsChange(this_00,0,0,iVar1);
    this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] & 0xfd);
    plVar3 = *(long **)(this + 0xf0);
    if (plVar3 != (long *)0x0) {
      uVar2 = FUN_002aec3c(this + 0xf8,0);
      (**(code **)(*plVar3 + 0x90))(plVar3,0,0,uVar2);
    }
  }
  return;
}

