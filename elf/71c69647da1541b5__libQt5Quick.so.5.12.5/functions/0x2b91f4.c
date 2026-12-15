// 功能：功能未能确认；可见对 refWindow、dirty 的调用。
// rea decompile_all
// name: QQuickItemPrivate::refWindow
// address: 0x2b91f4
// body: available
// range: 0x2b91f4-0x2b9323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::refWindow(QQuickWindow*) */

void __thiscall QQuickItemPrivate::refWindow(QQuickItemPrivate *this,QQuickWindow *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined8 local_28;
  QQuickWindow *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_28 = *(undefined8 *)(this + 8);
  iVar4 = *(int *)(this + 200);
  *(int *)(this + 200) = iVar4 + 1;
  if (iVar4 + 1 < 2) {
    *(QQuickWindow **)(this + 0xc0) = param_1;
    if (((byte)this[0xa2] >> 6 & 1) != 0) {
      FUN_002bef60(*(long *)(param_1 + 8) + 0x1d8,&local_28);
    }
    if (*(long *)(this + 0xd0) == 0) {
      FUN_002bf974(&local_20,*(long *)(*(long *)(this + 0xc0) + 8) + 0x160,&local_28);
    }
    for (iVar4 = 0; iVar1 = FUN_00229c8c(this + 0xd8), iVar4 < iVar1; iVar4 = iVar4 + 1) {
      plVar2 = (long *)FUN_00229cc4(this + 0xd8,iVar4);
      refWindow(*(QQuickItemPrivate **)(*plVar2 + 8),param_1);
    }
    dirty(this,0x2000);
    if (((*(ulong *)(this + 0x70) & 0xfffffffffffffffc) != 0) &&
       (lVar3 = *(long *)((*(ulong *)(this + 0x70) & 0xfffffffffffffffc) + 0x28), lVar3 != 0)) {
      FUN_00344730(lVar3,param_1);
    }
    local_20 = param_1;
    itemChange(this,2);
  }
  else if (*(QQuickWindow **)(this + 0xc0) != param_1) {
    local_20 = (QQuickWindow *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QQuickItem: Cannot use same item on different windows at the same time.");
  }
  return;
}

