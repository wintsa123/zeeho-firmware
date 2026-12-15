// 功能：功能未能确认；可见对 QTextFormatCollection::indexForFormat、QTextBlock::length 的调用。
// rea decompile_all
// name: QTextEngine::formatIndex
// address: 0x2896bc
// body: available
// range: 0x2896bc-0x2897bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28971c to 0x1e5460 QTextFormatCollection::indexForFormat (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::formatIndex(QScriptItem const*) const */

ulong __thiscall QTextEngine::formatIndex(QTextEngine *this,QScriptItem *param_1)

{
  int iVar1;
  QTextFormatCollection *this_00;
  ulong uVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  
  piVar3 = *(int **)(this + 0xb8);
  if ((piVar3 != (int *)0x0) && (lVar5 = *(long *)(piVar3 + 6), *(int *)(lVar5 + 4) != 0)) {
    this_00 = (QTextFormatCollection *)FUN_002906a0();
    uVar2 = QTextFormatCollection::indexForFormat
                      (this_00,(QTextFormat *)
                               (lVar5 + *(long *)(lVar5 + 0x10) +
                                        (long)(int)((long)param_1 -
                                                    (**(long **)(this + 0x98) +
                                                    *(long *)(**(long **)(this + 0x98) + 0x10)) >> 5
                                                   ) * 0x10));
    return uVar2;
  }
  lVar5 = *(long *)(this + 0x48);
  if (lVar5 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)param_1;
    if ((piVar3 != (int *)0x0) && (*piVar3 <= iVar4)) {
      if (iVar4 < *piVar3 + *(int *)(*(long *)(piVar3 + 2) + 4)) {
        iVar1 = QTextBlock::length((QTextBlock *)(this + 0x48));
        iVar4 = **(int **)(this + 0xb8);
        if (iVar1 < **(int **)(this + 0xb8)) {
          iVar4 = iVar1;
        }
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = iVar4 - *(int *)(*(long *)(piVar3 + 2) + 4);
      }
    }
    iVar1 = QTextBlock::position((QTextBlock *)(this + 0x48));
    uVar2 = FUN_00290820(lVar5 + 0xf8,iVar1 + iVar4,0);
    uVar2 = (ulong)*(uint *)(*(long *)(lVar5 + 0xf8) + (uVar2 & 0xffffffff) * 0x20 + 0x1c);
  }
  return uVar2;
}

