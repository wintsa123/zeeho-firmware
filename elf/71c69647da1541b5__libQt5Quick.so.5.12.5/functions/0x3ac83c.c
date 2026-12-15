// 功能：功能未能确认；可见对 QQuickPointerHandler::setExclusiveGrab、QQuickEventPoint::exclusiveGrabber 的调用。
// rea decompile_all
// name: FUN_003ac83c
// address: 0x3ac83c
// body: available
// range: 0x3ac83c-0x3ac947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ac83c(QQuickPointerHandler *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QQuickPointerHandler *pQVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  QQuickEventPoint *this;
  
  if (*(int *)(*param_2 + 4) == 0) {
    return 0;
  }
  FUN_003acdd8(param_2);
  puVar8 = (undefined8 *)(*param_2 + *(long *)(*param_2 + 0x10));
  FUN_003acdd8(param_2);
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 4);
  lVar5 = *(long *)(lVar3 + 0x10);
  while( true ) {
    if ((undefined8 *)(lVar3 + lVar5 + (long)iVar1 * 8) == puVar8) {
      FUN_003acdd8(param_2);
      lVar5 = *param_2;
      lVar7 = *(long *)(lVar5 + 0x10);
      FUN_003acdd8(param_2);
      lVar3 = *param_2;
      iVar1 = *(int *)(lVar3 + 4);
      lVar6 = *(long *)(lVar3 + 0x10);
      for (puVar8 = (undefined8 *)(lVar5 + lVar7);
          puVar8 != (undefined8 *)(lVar3 + lVar6 + (long)iVar1 * 8); puVar8 = puVar8 + 1) {
        QQuickPointerHandler::setExclusiveGrab(param_1,(QQuickEventPoint *)*puVar8,true);
      }
      return 1;
    }
    this = (QQuickEventPoint *)*puVar8;
    pQVar4 = (QQuickPointerHandler *)QQuickEventPoint::exclusiveGrabber(this);
    if ((param_1 != pQVar4) &&
       (cVar2 = (**(code **)(*(long *)param_1 + 0xa0))(param_1,this), cVar2 == '\0')) break;
    puVar8 = puVar8 + 1;
  }
  return 0;
}

