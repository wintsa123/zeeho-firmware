// 功能：功能未能确认；可见对 QQuickItemView::currentIndex、QQuickItem::keyReleaseEvent 的调用。
// rea decompile_all
// name: FUN_0034d7ec
// address: 0x34d7ec
// body: available
// range: 0x34d7ec-0x34d913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34d8b0 to 0x207660 QQuickItem::keyReleaseEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034d7ec(QQuickItemView *param_1,QKeyEvent *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  lVar4 = FUN_002375c8(lVar6 + 0x550);
  if (lVar4 == 0) goto LAB_0034d890;
  plVar5 = (long *)FUN_002375c8(lVar6 + 0x550);
  iVar2 = (**(code **)(*plVar5 + 0x60))();
  if (iVar2 == 0) goto LAB_0034d890;
  bVar1 = *(byte *)(lVar6 + 0x718) >> 3;
  if ((*(byte *)(lVar6 + 0x400) >> 5 & 1) == 0) {
    if ((bVar1 & 1) == 0) goto LAB_0034d890;
LAB_0034d88c:
    if ((*(byte *)(lVar6 + 0x718) >> 2 & 1) == 0) goto LAB_0034d890;
  }
  else if ((bVar1 & 1) != 0) goto LAB_0034d88c;
  *(undefined4 *)(lVar6 + 0x58c) = 1;
  iVar2 = QQuickItemView::currentIndex(param_1);
  switch(*(undefined4 *)(param_2 + 0x28)) {
  case 0x1000012:
    FUN_0034ac14(param_1);
    break;
  case 0x1000013:
    FUN_0034a974(param_1);
    break;
  case 0x1000014:
    FUN_0034ad5c(param_1);
    break;
  case 0x1000015:
    FUN_0034aac4(param_1);
  }
  iVar3 = QQuickItemView::currentIndex(param_1);
  if ((iVar3 != iVar2) || ((*(byte *)(lVar6 + 0x718) >> 1 & 1) != 0)) {
    param_2[0x12] = (QKeyEvent)((byte)param_2[0x12] | 4);
    return;
  }
LAB_0034d890:
  param_2[0x12] = (QKeyEvent)((byte)param_2[0x12] & 0xfb);
  QQuickItem::keyReleaseEvent((QQuickItem *)param_1,param_2);
  return;
}

