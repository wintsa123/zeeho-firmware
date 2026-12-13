// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_001d6d30
// address: 0x1d6d30
// body: available
// range: 0x1d6d30-0x1d6ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001d6d30(long *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  
  cVar2 = FUN_001bd1f8(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_001d6190
                       ,0x1d6398,0x18);
    cVar2 = FUN_001b88e8(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  lVar7 = *param_1;
  uVar1 = *(uint *)(lVar7 + 0x24) ^ *param_2;
  plVar4 = (long *)FUN_001d6ce0(param_1,param_2,uVar1);
  lVar3 = *plVar4;
  if (lVar3 == lVar7) {
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
      plVar4 = (long *)FUN_001d6ce0(param_1,param_2,uVar1);
    }
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar5 != (long *)0x0) {
      lVar3 = *plVar4;
      *(uint *)(plVar5 + 1) = uVar1;
      *plVar5 = lVar3;
      *(uint *)((long)plVar5 + 0xc) = *param_2;
      FUN_001d6174(plVar5 + 2,param_3);
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    if (*param_3 != 0) {
      FUN_001c0a20();
    }
    if (((*(long *)(lVar3 + 0x10) != 0) && (cVar2 = FUN_001d6324(), cVar2 == '\0')) &&
       (pvVar6 = *(void **)(lVar3 + 0x10), pvVar6 != (void *)0x0)) {
      FUN_00218bb4(pvVar6);
      operator_delete(pvVar6);
    }
    *(long *)(lVar3 + 0x10) = *param_3;
    plVar5 = (long *)*plVar4;
  }
  return plVar5;
}

