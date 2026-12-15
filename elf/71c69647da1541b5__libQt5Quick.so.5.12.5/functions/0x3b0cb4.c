// 功能：功能未能确认；可见对 QQuickEventPoint::pointerEvent、QBasicTimer::stop 的调用。
// rea decompile_all
// name: FUN_003b0cb4
// address: 0x3b0cb4
// body: available
// range: 0x3b0cb4-0x3b0e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b0cb4(QQuickPointerHandler *param_1,QQuickEventPoint *param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  
  plVar5 = (long *)QQuickEventPoint::pointerEvent(param_2);
  lVar6 = (**(code **)(*plVar5 + 0x90))();
  if (lVar6 == 0) {
    plVar5 = (long *)QQuickEventPoint::pointerEvent(param_2);
    lVar6 = (**(code **)(*plVar5 + 0x98))();
    if (lVar6 == 0) {
      plVar5 = (long *)QQuickEventPoint::pointerEvent(param_2);
      lVar6 = (**(code **)(*plVar5 + 0xa0))();
      if (lVar6 == 0) {
        return 0;
      }
    }
  }
  dVar8 = *(double *)(param_2 + 0x28);
  dVar7 = *(double *)(param_2 + 0x38);
  bVar2 = QQuickWindowPrivate::dragOverThreshold<QQuickEventPoint>
                    (*(double *)(param_2 + 0x20) - *(double *)(param_2 + 0x30),0,param_2,0xffffffff)
  ;
  if (bVar2) {
LAB_003b0d24:
    QBasicTimer::stop();
    QElapsedTimer::invalidate();
    bVar2 = true;
  }
  else {
    bVar3 = QQuickWindowPrivate::dragOverThreshold<QQuickEventPoint>
                      (dVar8 - dVar7,1,param_2,0xffffffff);
    bVar2 = false;
    if (bVar3) goto LAB_003b0d24;
  }
  iVar1 = *(int *)(param_2 + 0x88);
  if (iVar1 == 2) {
    iVar1 = *(int *)(param_1 + 0xec);
    if (iVar1 == 1) goto LAB_003b0d54;
    if (iVar1 == 0) {
      if (bVar2) goto LAB_003b0dbc;
      cVar4 = QQuickPointerHandler::parentContains(param_1,param_2);
    }
    else {
      if (iVar1 != 2) goto LAB_003b0dbc;
      cVar4 = *(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x58);
    }
  }
  else {
    if ((iVar1 != 8) && (iVar1 != 1)) goto LAB_003b0dbc;
LAB_003b0d54:
    cVar4 = QQuickPointerHandler::parentContains(param_1,param_2);
  }
  if (cVar4 != '\0') {
    return 1;
  }
LAB_003b0dbc:
  if ((*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x58)) && (*(int *)(param_2 + 0x88) != 4)) {
    FUN_003b07b4(param_1,0,1,param_2);
  }
  return 0;
}

