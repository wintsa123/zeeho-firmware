// 功能：QQuickContainerPrivate：移除 Item。
// rea decompile_all
// name: QQuickContainerPrivate::removeItem
// address: 0x19c528
// body: available
// range: 0x19c528-0x19c673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickContainerPrivate::removeItem(int, QQuickItem*) */

void __thiscall
QQuickContainerPrivate::removeItem(QQuickContainerPrivate *this,int param_1,QQuickItem *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QQuickContainer *this_00;
  code *pcVar5;
  
  this_00 = *(QQuickContainer **)(this + 8);
  cVar2 = (**(code **)(*(long *)this_00 + 0x1d8))(this_00,param_2);
  if (cVar2 == '\0') {
    return;
  }
  FUN_0019d7f4(this + 0x1f0);
  this[0x204] = (QQuickContainerPrivate)0x1;
  iVar3 = (**(code **)(**(long **)(this + 0x1f8) + 0x60))();
  iVar1 = *(int *)(this + 0x200);
  if (iVar1 == param_1) {
    cVar2 = '\0';
    if (iVar3 != 1 && param_1 == 0) goto LAB_0019c5d4;
    QQuickContainer::setCurrentIndex(this_00,param_1 + -1);
  }
  else if (param_1 < iVar1) {
    *(int *)(this + 0x200) = iVar1 + -1;
    goto LAB_0019c5d4;
  }
  cVar2 = '\0';
LAB_0019c5d4:
  QQuickItemPrivate::removeItemChangeListener
            (*(undefined8 *)(param_2 + 8),this + 0x140,*(undefined4 *)(this + 0x208));
  QQuickItem::setParentItem(param_2);
  QQmlObjectModel::remove((int)*(undefined8 *)(this + 0x1f8),param_1);
  (**(code **)(*(long *)this_00 + 0x1f0))(this_00,param_1,param_2);
  for (; param_1 < iVar3 + -1; param_1 = param_1 + 1) {
    pcVar5 = *(code **)(*(long *)this_00 + 0x1e8);
    uVar4 = itemAt((int)this);
    (*pcVar5)(this_00,param_1,uVar4);
  }
  if (cVar2 != '\0') {
    QQuickContainer::currentIndexChanged(this_00);
  }
  this[0x204] = (QQuickContainerPrivate)0x0;
  return;
}

