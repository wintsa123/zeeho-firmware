// 功能：功能未能确认；可见对 QQuickItem::isEnabled、QQuickItem::mouseMoveEvent 的调用。
// rea decompile_all
// name: FUN_0033ee80
// address: 0x33ee80
// body: available
// range: 0x33ee80-0x33ef3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33eec4 to 0x208960 QQuickItem::mouseMoveEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33ef2c to 0x33e774 FUN_0033e774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ee80(QQuickItem *param_1,QMouseEvent *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = QQuickItem::isEnabled(param_1);
  if (((cVar2 == '\0') || (param_1[0x79] == (QQuickItem)0x0)) || (*(int *)(param_2 + 0x50) != 1)) {
    QQuickItem::mouseMoveEvent(param_1,param_2);
    return;
  }
  param_1[0x78] = (QQuickItem)0x0;
  QQuickItem::setKeepMouseGrab(param_1,false);
  param_2[0x12] = (QMouseEvent)((byte)param_2[0x12] | 4);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  iVar3 = QMouseEvent::source();
  if (((iVar3 == 0) && (*(int *)(param_1 + 0x48) + -1 <= *(int *)(*(long *)(param_1 + 0x28) + 4)))
     && (*(int *)(*(long *)(param_1 + 0x28) + 4) < *(int *)(param_1 + 0x4c))) {
    FUN_0033e774(param_1,param_2);
    return;
  }
  return;
}

