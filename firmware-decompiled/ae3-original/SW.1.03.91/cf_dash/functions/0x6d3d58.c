// 功能：功能未能确认；可见对 ConfirmDialogReminder::checkConfirmDialogReminder、ConfirmDialogReminder::cancelConfirmDialogReminder 的调用。
// rea decompile_all
// name: FUN_006d3d58
// address: 0x6d3d58
// body: available
// range: 0x6d3d58-0x6d3e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6d3d94 to 0x6a79d8 FUN_006a79d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d3de8 to 0x6d3d28 ConfirmDialogReminder::checkConfirmDialogReminder (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d3dec to 0x6d3d10 ConfirmDialogReminder::signalShowInfoUpdated (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d3df0 to 0x6d3d40 ConfirmDialogReminder::cancelConfirmDialogReminder (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6d3e44 to 0x42e4a0 <EXTERNAL>::QArrayData::deallocate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006d3e60) */

void FUN_006d3d58(ConfirmDialogReminder *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      ConfirmDialogReminder::checkConfirmDialogReminder(param_1);
      return;
    }
    if (param_3 == 2) {
      ConfirmDialogReminder::cancelConfirmDialogReminder(param_1);
      return;
    }
    if (param_3 == 0) {
      ConfirmDialogReminder::signalShowInfoUpdated(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar7 = (undefined8 *)param_4[1];
    puVar8 = (undefined4 *)*param_4;
    pcVar5 = (code *)*puVar7;
    if (pcVar5 == ConfirmDialogReminder::signalShowInfoUpdated) {
      if (puVar7[1] == 0) {
        *puVar8 = 0;
        return;
      }
    }
    else if (pcVar5 == ConfirmDialogReminder::checkConfirmDialogReminder) {
      if (puVar7[1] == 0) {
        *puVar8 = 1;
        return;
      }
      return;
    }
    if ((pcVar5 == ConfirmDialogReminder::cancelConfirmDialogReminder) && (puVar7[1] == 0)) {
      *puVar8 = 2;
      return;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      param_4 = (undefined8 *)*param_4;
      piVar6 = *(int **)(param_1 + 0x28);
      if (1 < *piVar6 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = *piVar6 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar4 = (QArrayData *)*param_4;
      *param_4 = piVar6;
      if (*(int *)pQVar4 == 0) {
LAB_006d3e3c:
        QArrayData::deallocate(pQVar4,2,8);
        return;
      }
      if (*(int *)pQVar4 != -1) {
        do {
          iVar1 = *(int *)pQVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
          if (bVar3) {
            *(int *)pQVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006d3e3c;
      }
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    FUN_006a79d8(param_1,*param_4);
    return;
  }
  return;
}

