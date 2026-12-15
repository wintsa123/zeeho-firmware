// 功能：功能未能确认；可见对 QQuickEventPoint::pointerEvent、QQuickPointerHandler::setPassiveGrab 的调用。
// rea decompile_all
// name: FUN_003afcbc
// address: 0x3afcbc
// body: available
// range: 0x3afcbc-0x3afd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3afd04 to 0x3be2b8 FUN_003be2b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003afcbc(QQuickPointerHandler *param_1,QQuickEventPoint *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  
  if (*(int *)(param_2 + 0x88) == 1) {
    plVar3 = (long *)QQuickEventPoint::pointerEvent(param_2);
    lVar4 = (**(code **)(*plVar3 + 0x98))();
    if (lVar4 == 0) {
      lVar4 = QQuickEventPoint::pointerEvent(param_2);
      uVar1 = *(uint *)(lVar4 + 0x24);
      uVar2 = FUN_003ae298(param_1);
      if ((uVar2 & uVar1) == 0) goto LAB_003afce8;
    }
    QQuickPointerHandler::setPassiveGrab(param_1,param_2,true);
    bVar5 = true;
  }
  else {
    if (*(int *)(param_2 + 0x88) != 8) goto LAB_003afce8;
    plVar3 = (long *)QQuickEventPoint::pointerEvent(param_2);
    lVar4 = (**(code **)(*plVar3 + 0x98))();
    if (lVar4 == 0) {
      lVar4 = QQuickEventPoint::pointerEvent(param_2);
      uVar1 = *(uint *)(lVar4 + 0x24);
      uVar2 = FUN_003ae298(param_1);
      if ((uVar2 & uVar1) != 0) goto LAB_003afce8;
    }
    bVar5 = false;
  }
  QQuickPointerHandler::setActive(param_1,bVar5);
LAB_003afce8:
  QQuickEventPoint::setAccepted(param_2,false);
  FUN_003be2b8(param_1);
  return;
}

