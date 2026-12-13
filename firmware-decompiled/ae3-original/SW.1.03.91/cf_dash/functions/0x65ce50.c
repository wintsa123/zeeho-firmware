// 功能：功能未能确认；可见对 QHashData::free_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0065ce50
// address: 0x65ce50
// body: available
// range: 0x65ce50-0x65cfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x65cf20 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x65cf88 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0065ce50(undefined8 *param_1)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  _func_void_Node_ptr *p_Var4;
  QArrayData *pQVar5;
  int iVar6;
  
  p_Var4 = (_func_void_Node_ptr *)param_1[0xb];
  *param_1 = &PTR_LAB_0100a448;
  pcVar1 = p_Var4 + 0x10;
  if (*(int *)pcVar1 == 0) {
LAB_0065cf28:
    QHashData::free_helper(p_Var4);
    pQVar5 = (QArrayData *)param_1[9];
    iVar6 = *(int *)pQVar5;
    if (iVar6 != 0) goto LAB_0065cea8;
LAB_0065cf40:
    QArrayData::deallocate(pQVar5,2,8);
    pQVar5 = (QArrayData *)param_1[8];
    iVar6 = *(int *)pQVar5;
    if (iVar6 == 0) goto LAB_0065cf58;
LAB_0065ced0:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar5 = (QArrayData *)param_1[8];
        goto LAB_0065cf58;
      }
    }
    pQVar5 = (QArrayData *)param_1[6];
    iVar6 = *(int *)pQVar5;
  }
  else {
    if (*(int *)pcVar1 != -1) {
      do {
        iVar6 = *(int *)pcVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar3) {
          *(int *)pcVar1 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        p_Var4 = (_func_void_Node_ptr *)param_1[0xb];
        goto LAB_0065cf28;
      }
    }
    pQVar5 = (QArrayData *)param_1[9];
    iVar6 = *(int *)pQVar5;
    if (iVar6 == 0) goto LAB_0065cf40;
LAB_0065cea8:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar5 = (QArrayData *)param_1[9];
        goto LAB_0065cf40;
      }
    }
    pQVar5 = (QArrayData *)param_1[8];
    iVar6 = *(int *)pQVar5;
    if (iVar6 != 0) goto LAB_0065ced0;
LAB_0065cf58:
    QArrayData::deallocate(pQVar5,2,8);
    pQVar5 = (QArrayData *)param_1[6];
    iVar6 = *(int *)pQVar5;
  }
  if (iVar6 == 0) {
LAB_0065cf70:
    QArrayData::deallocate(pQVar5,2,8);
    FUN_005ed248(param_1);
    return;
  }
  if (iVar6 != -1) {
    do {
      iVar6 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 + -1 == 0) {
      pQVar5 = (QArrayData *)param_1[6];
      goto LAB_0065cf70;
    }
  }
  FUN_005ed248(param_1);
  return;
}

