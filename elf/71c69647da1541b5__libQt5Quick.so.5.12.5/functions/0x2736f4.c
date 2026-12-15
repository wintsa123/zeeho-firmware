// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_002736f4
// address: 0x2736f4
// body: available
// range: 0x2736f4-0x2737c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2737a0 to 0x20dec0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002736f4(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  void *pvVar6;
  
  if (param_2 == 0) {
LAB_0027374c:
    param_2 = 0;
  }
  else {
    piVar1 = (int *)(param_2 + 4);
    do {
      iVar2 = *piVar1;
      if (iVar2 < 1) goto LAB_0027374c;
      do {
        iVar3 = *piVar1;
        if (iVar3 != iVar2) break;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    } while (iVar3 != iVar2);
    FUN_0023700c(param_2);
  }
  pvVar6 = (void *)param_1[1];
  *param_1 = param_3;
  param_1[1] = param_2;
  if ((param_2 == 0) || (*(int *)(param_2 + 4) == 0)) {
    *param_1 = 0;
  }
  if (pvVar6 != (void *)0x0) {
    cVar5 = FUN_002487a4((long)pvVar6 + 4);
    if (cVar5 == '\0') {
      (**(code **)((long)pvVar6 + 8))(pvVar6);
    }
    cVar5 = FUN_002487a4(pvVar6);
    if (cVar5 == '\0') {
      operator_delete(pvVar6);
      return;
    }
  }
  return;
}

