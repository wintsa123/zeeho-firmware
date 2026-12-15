// 功能：调用 Ate::screenColorChanged 处理状态变化。
// rea decompile_all
// name: FUN_006b8d08
// address: 0x6b8d08
// body: available
// range: 0x6b8d08-0x6b8dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6b8d18 to 0x6b8cf0 Ate::isAteChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6b8d70 to 0x6b8cd8 Ate::screenColorChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6b8de8 to 0x42e4a0 <EXTERNAL>::QArrayData::deallocate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b8d08(Ate *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  Ate *pAVar5;
  undefined8 *puVar6;
  int *piVar7;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      Ate::screenColorChanged(param_1);
      return;
    }
    if (param_3 == 1) {
      Ate::isAteChanged(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar6 = (undefined8 *)param_4[1];
    if ((code *)*puVar6 == Ate::screenColorChanged) {
      if (puVar6[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (((code *)*puVar6 == Ate::isAteChanged) && (puVar6[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
  }
  else if (param_2 == 1) {
    pAVar5 = (Ate *)*param_4;
    if (param_3 == 0) {
      piVar7 = *(int **)(param_1 + 0x30);
      if (1 < *piVar7 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = *piVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar4 = *(QArrayData **)pAVar5;
      *(int **)pAVar5 = piVar7;
      if (*(int *)pQVar4 == 0) {
LAB_006b8de0:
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
        if (iVar1 + -1 == 0) goto LAB_006b8de0;
      }
    }
    else if (param_3 == 1) {
      *pAVar5 = param_1[0x38];
      return;
    }
  }
  return;
}

