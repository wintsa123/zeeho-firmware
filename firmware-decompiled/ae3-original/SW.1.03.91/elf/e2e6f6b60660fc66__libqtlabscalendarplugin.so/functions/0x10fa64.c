// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0010fa64
// address: 0x10fa64
// body: available
// range: 0x10fa64-0x10fbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010fa64(long *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *local_8;
  
  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 0x10)) {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_0010f9e4
                       ,0x10fa0c,0x18);
    cVar2 = FUN_0010dfa4(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  lVar3 = *param_1;
  uVar1 = *(uint *)(lVar3 + 0x24) ^ *param_2;
  plVar4 = (long *)FUN_0010fa14(param_1,param_2,uVar1);
  plVar5 = (long *)*plVar4;
  if (plVar5 == (long *)lVar3) {
    if (*(int *)(plVar5 + 4) <= *(int *)((long)plVar5 + 0x14)) {
      QHashData::rehash((int)plVar5);
      plVar4 = (long *)FUN_0010fa14(param_1,param_2,uVar1);
    }
    local_8 = &QArrayData::shared_null;
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar5 != (long *)0x0) {
      lVar3 = *plVar4;
      *(uint *)(plVar5 + 1) = uVar1;
      *plVar5 = lVar3;
      *(uint *)((long)plVar5 + 0xc) = *param_2;
      plVar5[2] = (long)local_8;
      FUN_0010f9b4();
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_0010dfe0(&local_8);
  }
  return plVar5 + 2;
}

