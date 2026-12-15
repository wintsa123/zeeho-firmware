// 功能：功能未能确认；可见对 QQuickItemPrivate::isTransparentForPositioner、insertItem 的调用。
// rea decompile_all
// name: QQuickContainerPrivate::itemChildAdded
// address: 0x19cff0
// body: available
// range: 0x19cff0-0x19d11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19d0f0 to 0x18a200 QQuickContainerPrivate::insertItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickContainerPrivate::itemChildAdded(QQuickItem*, QQuickItem*) */

void __thiscall
QQuickContainerPrivate::itemChildAdded
          (QQuickContainerPrivate *this,QQuickItem *param_1,QQuickItem *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  
  cVar2 = QQuickItemPrivate::isTransparentForPositioner();
  if (cVar2 != '\0') {
    return;
  }
  puVar4 = (undefined8 *)FUN_0019d760(this + 0x1f0);
  puVar1 = (undefined8 *)
           (*(long *)(this + 0x1f0) + 0x10 + (long)*(int *)(*(long *)(this + 0x1f0) + 0xc) * 8);
  for (lVar5 = (long)puVar1 - (long)puVar4 >> 5; 0 < lVar5; lVar5 = lVar5 + -1) {
    if (param_2 == (QQuickItem *)*puVar4) goto LAB_0019d058;
    if (param_2 == (QQuickItem *)puVar4[1]) {
      puVar4 = puVar4 + 1;
      goto LAB_0019d058;
    }
    if (param_2 == (QQuickItem *)puVar4[2]) {
      puVar4 = puVar4 + 2;
      goto LAB_0019d058;
    }
    if (param_2 == (QQuickItem *)puVar4[3]) {
      puVar4 = puVar4 + 3;
      goto LAB_0019d058;
    }
    puVar4 = puVar4 + 4;
  }
  lVar5 = (long)puVar1 - (long)puVar4 >> 3;
  if (lVar5 == 2) {
LAB_0019d104:
    if (param_2 != (QQuickItem *)*puVar4) {
      puVar4 = puVar4 + 1;
LAB_0019d0c0:
      if (param_2 != (QQuickItem *)*puVar4) goto LAB_0019d0cc;
    }
  }
  else if (lVar5 == 3) {
    if (param_2 != (QQuickItem *)*puVar4) {
      puVar4 = puVar4 + 1;
      goto LAB_0019d104;
    }
  }
  else {
    if (lVar5 == 1) goto LAB_0019d0c0;
    puVar4 = puVar1;
  }
LAB_0019d058:
  if (puVar1 != puVar4) {
    return;
  }
LAB_0019d0cc:
  iVar3 = (**(code **)(**(long **)(this + 0x1f8) + 0x60))();
  insertItem(this,iVar3,param_2);
  return;
}

