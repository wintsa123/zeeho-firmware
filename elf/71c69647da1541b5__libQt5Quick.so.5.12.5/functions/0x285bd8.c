// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00285bd8
// address: 0x285bd8
// body: available
// range: 0x285bd8-0x285d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_00285bd8(long *param_1,ulong *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  QHashData *pQVar5;
  long *plVar6;
  ulong uVar7;
  QHashData *pQVar8;
  undefined8 *local_8;
  
  cVar2 = FUN_00229bf8(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_00285450
                       ,0x2852fc,0x20);
    cVar2 = FUN_00217750(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  pQVar8 = (QHashData *)*param_1;
  uVar1 = *(uint *)(pQVar8 + 0x24) ^ (uint)*param_2 ^ (uint)(*param_2 >> 0x1f);
  plVar4 = (long *)FUN_00285b88(param_1,param_2,uVar1);
  pQVar5 = (QHashData *)*plVar4;
  if (pQVar5 == pQVar8) {
    cVar2 = QHashData::willGrow(pQVar5);
    if (cVar2 != '\0') {
      plVar4 = (long *)FUN_00285b88(param_1,param_2,uVar1);
    }
    local_8 = &QArrayData::shared_null;
    plVar6 = (long *)QHashData::allocateNode((int)*param_1);
    pQVar5 = (QHashData *)(plVar6 + 3);
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar4;
      uVar7 = *param_2;
      *(uint *)(plVar6 + 1) = uVar1;
      plVar6[2] = uVar7;
      FUN_00285388(pQVar5,&local_8);
    }
    *plVar4 = (long)plVar6;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_00277e40(&local_8);
  }
  else {
    pQVar5 = pQVar5 + 0x18;
  }
  return pQVar5;
}

