// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0022f5cc
// address: 0x22f5cc
// body: available
// range: 0x22f5cc-0x22f737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_0022f5cc(long *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  QHashData *pQVar5;
  long *plVar6;
  QHashData *pQVar7;
  undefined4 *local_8;
  
  cVar2 = FUN_0019a450(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_0022ec44,
                       (_func_void_Node_ptr *)&LAB_0022ec3c,0x18,8);
    cVar2 = FUN_001945f4(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_0022ec3c);
    }
    *param_1 = lVar3;
  }
  pQVar7 = (QHashData *)*param_1;
  uVar1 = *(uint *)(pQVar7 + 0x24) ^ *param_2;
  plVar4 = (long *)FUN_0022f57c(param_1,param_2,uVar1);
  pQVar5 = (QHashData *)*plVar4;
  if (pQVar5 == pQVar7) {
    if (*(int *)(pQVar5 + 0x20) <= *(int *)(pQVar5 + 0x14)) {
      QHashData::rehash(pQVar5,*(short *)(pQVar5 + 0x1e) + 1);
      plVar4 = (long *)FUN_0022f57c(param_1,param_2,uVar1);
    }
    local_8 = &QListData::shared_null;
                    /* try { // try from 0022f6c4 to 0022f72b has its CatchHandler @ 0022f738 */
    plVar6 = (long *)QHashData::allocateNode((QHashData *)*param_1,8);
    pQVar5 = (QHashData *)(plVar6 + 2);
    if (plVar6 != (long *)0x0) {
      lVar3 = *plVar4;
      *(uint *)(plVar6 + 1) = uVar1;
      *plVar6 = lVar3;
      *(uint *)((long)plVar6 + 0xc) = *param_2;
      FUN_001f31ac(pQVar5,&local_8);
    }
    *plVar4 = (long)plVar6;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_0019e79c(&local_8);
  }
  else {
    pQVar5 = pQVar5 + 0x10;
  }
  return pQVar5;
}

