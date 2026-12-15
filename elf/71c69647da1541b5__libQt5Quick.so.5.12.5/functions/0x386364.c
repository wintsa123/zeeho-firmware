// 功能：功能未能确认；可见对 pseudospriteProgress 的调用。
// rea decompile_all
// name: QQuickSpriteEngine::spriteY
// address: 0x386364
// body: available
// range: 0x386364-0x386447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpriteEngine::spriteY(int) const */

int __thiscall QQuickSpriteEngine::spriteY(QQuickSpriteEngine *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  long lVar5;
  
  if (this[0x69] == (QQuickSpriteEngine)0x0) {
    return 0;
  }
  piVar3 = (int *)FUN_003888f0(this + 0x18);
  iVar1 = *piVar3;
  plVar4 = (long *)FUN_00229cc4(this + 0x60,iVar1);
  lVar5 = *plVar4;
  if (*(int *)(lVar5 + 0x2c) == 0) {
LAB_003863b0:
    iVar1 = *(int *)(lVar5 + 0x34);
  }
  else {
    if (*(char *)(lVar5 + 0x78) == '\0') {
      piVar3 = (int *)FUN_003888f0(this + 0x28,param_1);
      if (*piVar3 == 0) goto LAB_003863b0;
      iVar2 = pseudospriteProgress(this,param_1,iVar1,(int *)0x0);
    }
    else {
      piVar3 = (int *)FUN_003888f0(this + 0x30,param_1);
      iVar2 = *piVar3;
    }
    plVar4 = (long *)FUN_00229cc4(this + 0x60,iVar1);
    lVar5 = *plVar4;
    if (*(char *)(lVar5 + 0x48) != '\0') {
      iVar2 = (*(int *)(lVar5 + 0x2c) + -1) - iVar2;
    }
    iVar1 = *(int *)(lVar5 + 0x34) + iVar2 * *(int *)(lVar5 + 0x4c);
  }
  return iVar1;
}

