// 功能：QTextDocumentPrivate：清除 UndoRedoStacks。
// rea decompile_all
// name: QTextDocumentPrivate::clearUndoRedoStacks
// address: 0x2ab474
// body: available
// range: 0x2ab474-0x2ab6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ab578 to 0x1e43e0 QTextDocumentPrivate::emitUndoAvailable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ab604 to 0x1e8490 QTextDocumentPrivate::emitRedoAvailable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::clearUndoRedoStacks(QTextDocument::Stacks, bool) */

void __thiscall
QTextDocumentPrivate::clearUndoRedoStacks(QTextDocumentPrivate *this,int param_2,char param_3)

{
  QTextDocumentPrivate *pQVar1;
  void *__dest;
  int iVar2;
  ushort *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  iVar6 = *(int *)(this + 0x94);
  if (iVar6 == 0 || param_2 != 1) {
    iVar2 = *(int *)(*(long *)(this + 0x88) + 4);
    if (iVar6 == iVar2 || param_2 != 2) {
      if ((param_2 == 3) && (iVar2 != 0)) {
        pQVar1 = this + 0x88;
        for (iVar7 = 0; iVar7 < *(int *)(*(long *)pQVar1 + 4); iVar7 = iVar7 + 1) {
          puVar3 = (ushort *)FUN_002aebf0(pQVar1,iVar7);
          if (((*puVar3 >> 8 & 1) != 0) && (*(long **)(puVar3 + 8) != (long *)0x0)) {
            (**(code **)(**(long **)(puVar3 + 8) + 8))();
          }
        }
        *(undefined4 *)(this + 0x94) = 0;
        FUN_002af100(pQVar1,0);
        if (iVar6 != 0 && param_3 != '\0') {
          emitUndoAvailable(this,false);
        }
        if (iVar6 != iVar2 && param_3 != '\0') goto LAB_002ab5ec;
      }
    }
    else {
      pQVar1 = this + 0x88;
      for (; iVar6 < *(int *)(*(long *)pQVar1 + 4); iVar6 = iVar6 + 1) {
        puVar3 = (ushort *)FUN_002aebf0(pQVar1,iVar6);
        if (((*puVar3 >> 8 & 1) != 0) && (*(long **)(puVar3 + 8) != (long *)0x0)) {
          (**(code **)(**(long **)(puVar3 + 8) + 8))();
        }
      }
      FUN_002af100(pQVar1,*(undefined4 *)(this + 0x94));
      if (param_3 != '\0') {
LAB_002ab5ec:
        emitRedoAvailable(this,false);
        return;
      }
    }
  }
  else {
    pQVar1 = this + 0x88;
    for (iVar6 = 0; iVar6 < *(int *)(this + 0x94); iVar6 = iVar6 + 1) {
      puVar3 = (ushort *)FUN_002aebf0(pQVar1,iVar6);
      if (((*puVar3 >> 8 & 1) != 0) && (*(long **)(puVar3 + 8) != (long *)0x0)) {
        (**(code **)(**(long **)(puVar3 + 8) + 8))();
      }
    }
    lVar4 = *(long *)pQVar1;
    lVar5 = *(long *)(lVar4 + 0x10);
    lVar8 = lVar5 + (long)*(int *)(this + 0x94) * 0x20;
    if ((lVar4 + lVar8 != lVar4 + lVar5) && ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0)) {
      lVar8 = lVar8 - lVar5;
      FUN_002b0560(pQVar1);
      lVar4 = *(long *)pQVar1;
      lVar5 = lVar8 >> 5;
      __dest = (void *)(lVar4 + *(long *)(lVar4 + 0x10));
      memmove(__dest,(void *)((long)__dest + lVar8),(*(int *)(lVar4 + 4) - lVar5) * 0x20);
      *(int *)(*(long *)pQVar1 + 4) = *(int *)(*(long *)pQVar1 + 4) - (int)lVar5;
    }
    *(undefined4 *)(this + 0x94) = 0;
    if (param_3 != '\0') {
      emitUndoAvailable(this,false);
      return;
    }
  }
  return;
}

