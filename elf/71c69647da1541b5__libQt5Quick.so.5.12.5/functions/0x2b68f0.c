// 功能：功能未能确认；可见对 recursiveRefFromEffectItem、QQuickItem::polish 的调用。
// rea decompile_all
// name: QQuickItemPrivate::recursiveRefFromEffectItem
// address: 0x2b68f0
// body: available
// range: 0x2b68f0-0x2b69bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b69a0 to 0x20f350 QQuickItem::polish (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::recursiveRefFromEffectItem(int) */

void __thiscall QQuickItemPrivate::recursiveRefFromEffectItem(QQuickItemPrivate *this,int param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  QQuickItem *this_00;
  
  if (param_1 == 0) {
    return;
  }
  this_00 = *(QQuickItem **)(this + 8);
  lVar2 = FUN_002be340(this + 0x70);
  *(int *)(lVar2 + 0x78) = *(int *)(lVar2 + 0x78) + param_1;
  for (iVar4 = 0; iVar1 = FUN_00229c8c(this + 0xd8), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    plVar3 = (long *)FUN_00229cc4(this + 0xd8,iVar4);
    recursiveRefFromEffectItem(*(QQuickItemPrivate **)(*plVar3 + 8),param_1);
  }
  if (((((byte)this[0xa2] >> 3 & 1) == 0) && (0 < param_1)) &&
     (lVar2 = FUN_002be340(this + 0x70), *(int *)(lVar2 + 0x78) == 1)) {
    QQuickItem::polish(this_00);
    return;
  }
  return;
}

