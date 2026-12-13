// 功能：QQuickItemViewTransitionableItem：启动 Transition。
// rea decompile_all
// name: QQuickItemViewTransitionableItem::startTransition
// address: 0x359534
// body: available
// range: 0x359534-0x359667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemViewTransitionableItem::startTransition(QQuickItemViewTransitioner*, int) */

void __thiscall
QQuickItemViewTransitionableItem::startTransition
          (QQuickItemViewTransitionableItem *this,QQuickItemViewTransitioner *param_1,int param_2)

{
  QQuickTransitionManager *this_00;
  void *pvVar1;
  undefined1 *puVar2;
  ulong local_20 [3];
  char *local_8;
  
  if (*(int *)(this + 0x50) == 0) {
    return;
  }
  if (((byte)this[0x54] >> 4 & 1) == 0) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)local_20,"QQuickViewItem::prepareTransition() not called!");
    return;
  }
  this_00 = *(QQuickTransitionManager **)(this + 0x48);
  if (this_00 == (QQuickTransitionManager *)0x0) {
LAB_003595f4:
    if (*(long **)(this + 0x48) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x48) + 8))();
    }
    pvVar1 = operator_new(0x40);
    FUN_0035802c();
    *(void **)(this + 0x48) = pvVar1;
  }
  else if ((*(int *)(this + 0x50) != *(int *)(this_00 + 0x38)) ||
          (this_00[0x3c] != (QQuickTransitionManager)((byte)this[0x54] & 1))) {
    puVar2 = *(undefined1 **)(this + 8);
    *(ulong **)(this + 8) = local_20;
    local_20[0] = local_20[0] & 0xffffffffffffff00;
    QQuickTransitionManager::cancel(this_00);
    if ((char)local_20[0] != '\0') goto LAB_003595e0;
    *(undefined1 **)(this + 8) = puVar2;
    goto LAB_003595f4;
  }
  puVar2 = *(undefined1 **)(this + 8);
  *(ulong **)(this + 8) = local_20;
  local_20[0] = local_20[0] & 0xffffffffffffff00;
  FUN_0035920c(*(undefined8 *)(this + 0x48),this,param_2,param_1,*(undefined4 *)(this + 0x50),
               this + 0x10,(byte)this[0x54] & 1);
  if ((char)local_20[0] == '\0') {
    *(undefined1 **)(this + 8) = puVar2;
    clearCurrentScheduledTransition(this);
    return;
  }
LAB_003595e0:
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
  }
  return;
}

