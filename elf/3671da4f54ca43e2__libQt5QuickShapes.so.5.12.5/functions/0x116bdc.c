// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00116bdc
// address: 0x116bdc
// body: available
// range: 0x116bdc-0x116d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00116bdc(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  
  cVar2 = FUN_0011603c(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_00116488,0x115ff8,0x28);
    cVar2 = FUN_00115fbc(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar4;
  }
  iVar7 = *(int *)(*param_1 + 0x24) + (int)param_2[1];
  iVar3 = 0;
  do {
    if (*(int *)(*param_2 + 4) <= iVar3) break;
    iVar1 = iVar3 + 1;
    FUN_00116530(param_2,iVar3);
    iVar3 = QColor::rgba();
    iVar7 = iVar7 + iVar3;
    iVar3 = iVar1;
  } while (iVar1 != 3);
  plVar5 = (long *)FUN_00116ad4(param_1,param_2,iVar7);
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)*param_1) {
    if (*(int *)(plVar6 + 4) <= *(int *)((long)plVar6 + 0x14)) {
      QHashData::rehash((int)plVar6);
      plVar5 = (long *)FUN_00116ad4(param_1,param_2,iVar7);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar5;
      *(int *)(plVar6 + 1) = iVar7;
      FUN_0011638c(plVar6 + 2,param_2);
      *(int *)(plVar6 + 3) = (int)param_2[1];
      plVar6[4] = 0;
    }
    *plVar5 = (long)plVar6;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  return plVar6 + 4;
}

