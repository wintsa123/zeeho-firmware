// 功能：功能未能确认；可见对 QHashData::free_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0067f910
// address: 0x67f910
// body: available
// range: 0x67f910-0x67fb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x67fa20 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x67fa88 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0067fa8c) */
/* WARNING: Removing unreachable block (ram,0x0067fa9c) */

void FUN_0067f910(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  _func_void_Node_ptr *p_Var7;
  QArrayData *pQVar8;
  int iVar9;
  long *plVar10;
  
  plVar10 = (long *)param_1[0xe];
  *param_1 = &PTR_LAB_0100a0f8;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar9 = *piVar3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  p_Var7 = (_func_void_Node_ptr *)param_1[0xb];
  pcVar2 = p_Var7 + 0x10;
  *param_1 = &PTR_LAB_0100a448;
  if (*(int *)pcVar2 == 0) {
LAB_0067fa28:
    QHashData::free_helper(p_Var7);
    pQVar8 = (QArrayData *)param_1[9];
    iVar9 = *(int *)pQVar8;
    if (iVar9 != 0) goto LAB_0067f9a8;
LAB_0067fa40:
    QArrayData::deallocate(pQVar8,2,8);
    pQVar8 = (QArrayData *)param_1[8];
    iVar9 = *(int *)pQVar8;
    if (iVar9 == 0) goto LAB_0067fa58;
LAB_0067f9d0:
    if (iVar9 != -1) {
      do {
        iVar9 = *(int *)pQVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar5) {
          *(int *)pQVar8 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 + -1 == 0) {
        pQVar8 = (QArrayData *)param_1[8];
        goto LAB_0067fa58;
      }
    }
    pQVar8 = (QArrayData *)param_1[6];
    iVar9 = *(int *)pQVar8;
  }
  else {
    if (*(int *)pcVar2 != -1) {
      do {
        iVar9 = *(int *)pcVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pcVar2,0x10);
        if (bVar5) {
          *(int *)pcVar2 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 + -1 == 0) {
        p_Var7 = (_func_void_Node_ptr *)param_1[0xb];
        goto LAB_0067fa28;
      }
    }
    pQVar8 = (QArrayData *)param_1[9];
    iVar9 = *(int *)pQVar8;
    if (iVar9 == 0) goto LAB_0067fa40;
LAB_0067f9a8:
    if (iVar9 != -1) {
      do {
        iVar9 = *(int *)pQVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar5) {
          *(int *)pQVar8 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 + -1 == 0) {
        pQVar8 = (QArrayData *)param_1[9];
        goto LAB_0067fa40;
      }
    }
    pQVar8 = (QArrayData *)param_1[8];
    iVar9 = *(int *)pQVar8;
    if (iVar9 != 0) goto LAB_0067f9d0;
LAB_0067fa58:
    QArrayData::deallocate(pQVar8,2,8);
    pQVar8 = (QArrayData *)param_1[6];
    iVar9 = *(int *)pQVar8;
  }
  if (iVar9 == 0) {
LAB_0067fa70:
    QArrayData::deallocate(pQVar8,2,8);
    FUN_005ed248(param_1);
    return;
  }
  if (iVar9 != -1) {
    do {
      iVar9 = *(int *)pQVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
      if (bVar5) {
        *(int *)pQVar8 = iVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar9 + -1 == 0) {
      pQVar8 = (QArrayData *)param_1[6];
      goto LAB_0067fa70;
    }
  }
  FUN_005ed248(param_1);
  return;
}

