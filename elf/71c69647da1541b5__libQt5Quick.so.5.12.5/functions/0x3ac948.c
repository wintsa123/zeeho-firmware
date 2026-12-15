// 功能：功能未能确认；可见对 QQuickPointerHandler::active、QQuickPointerHandler::setActive 的调用。
// rea decompile_all
// name: FUN_003ac948
// address: 0x3ac948
// body: available
// range: 0x3ac948-0x3acaff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003ac948(QQuickPointerHandler *param_1,long *param_2)

{
  QQuickPointerHandler *pQVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  QArrayData *local_8;
  
  cVar4 = FUN_003ae320();
  if ((cVar4 == '\0') || (lVar6 = (**(code **)(*param_2 + 0xa8))(param_2), lVar6 != 0)) {
    return '\0';
  }
  FUN_003ac668(&local_8,param_1,param_2);
  pQVar1 = param_1 + 0x20;
  if (*(int *)(local_8 + 4) == *(int *)(*(long *)(param_1 + 0x20) + 4)) {
    cVar5 = FUN_003ac060(param_1,param_2);
    if (cVar5 != '\0') goto LAB_003acac8;
  }
  else {
    FUN_003acbac(pQVar1,0);
    cVar5 = QQuickPointerHandler::active(param_1);
    if (cVar5 != '\0') {
      QQuickPointerHandler::setActive(param_1,false);
      QQuickHandlerPoint::reset((QQuickHandlerPoint *)(param_1 + 0x28));
      FUN_003bcee4(param_1);
    }
  }
  iVar3 = *(int *)(local_8 + 4);
  if (*(int *)(param_1 + 0xb8) <= iVar3) {
    iVar2 = *(int *)(param_1 + 0xb8);
    if (-1 < *(int *)(param_1 + 0xbc)) {
      iVar2 = *(int *)(param_1 + 0xbc);
    }
    if (iVar3 <= iVar2) {
      FUN_003acbac(pQVar1,iVar3);
      for (lVar6 = 0; (int)lVar6 < iVar3; lVar6 = lVar6 + 1) {
        FUN_003ab6b8(pQVar1);
        QQuickHandlerPoint::reset
                  ((QQuickHandlerPoint *)
                   (*(long *)pQVar1 + lVar6 * 0x90 + *(long *)(*(long *)pQVar1 + 0x10)),
                   *(QQuickEventPoint **)(local_8 + *(long *)(local_8 + 0x10) + lVar6 * 8));
        FUN_003ab6b8(pQVar1);
        lVar7 = *(long *)pQVar1;
        lVar8 = *(long *)(lVar7 + 0x10);
        QQuickPointerHandler::parentItem(param_1);
        QQuickHandlerPoint::localize((QQuickItem *)(lVar7 + lVar6 * 0x90 + lVar8));
      }
      goto LAB_003acac8;
    }
  }
  cVar4 = '\0';
  FUN_003acbac(pQVar1,0);
LAB_003acac8:
  cVar5 = FUN_00217750(local_8);
  if (cVar5 == '\0') {
    QArrayData::deallocate(local_8,8,8);
  }
  return cVar4;
}

