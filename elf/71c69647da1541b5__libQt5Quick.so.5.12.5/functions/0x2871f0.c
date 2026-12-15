// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_002871f0
// address: 0x2871f0
// body: available
// range: 0x2871f0-0x287373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002871f0(long *param_1,ulong *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  cVar2 = FUN_00229bf8(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_00287374,0x286e18,0x28);
    cVar2 = FUN_00217750(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  lVar7 = *param_1;
  uVar1 = *(uint *)(lVar7 + 0x24) ^ (uint)*param_2 ^ (uint)(*param_2 >> 0x1f);
  plVar4 = (long *)FUN_002871a0(param_1,param_2,uVar1);
  lVar3 = *plVar4;
  if (lVar3 == lVar7) {
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
      plVar4 = (long *)FUN_002871a0(param_1,param_2,uVar1);
    }
    local_10 = &QArrayData::shared_null;
    puStack_8 = &QArrayData::shared_null;
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    plVar8 = plVar5 + 3;
    if (plVar5 != (long *)0x0) {
      *plVar5 = *plVar4;
      uVar6 = *param_2;
      *(uint *)(plVar5 + 1) = uVar1;
      plVar5[2] = uVar6;
      FUN_00285388(plVar8,&local_10);
      FUN_00286e40(plVar5 + 4,&puStack_8);
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_00280adc(&puStack_8);
    FUN_00277e40(&local_10);
  }
  else {
    plVar8 = (long *)(lVar3 + 0x18);
  }
  return plVar8;
}

