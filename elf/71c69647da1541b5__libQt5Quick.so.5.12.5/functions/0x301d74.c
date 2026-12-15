// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00301d74
// address: 0x301d74
// body: available
// range: 0x301d74-0x301ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00301d74(long *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *local_8;
  
  cVar1 = FUN_00229bf8(*param_1 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_00301ee8
                       ,0x300e18,0x30);
    cVar1 = FUN_00217750(*param_1 + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  uVar2 = FUN_002fd878(param_2);
  lVar6 = *param_1;
  uVar2 = uVar2 ^ *(uint *)(lVar6 + 0x24);
  plVar4 = (long *)FUN_00301b60(param_1,param_2,uVar2);
  lVar3 = *plVar4;
  if (lVar3 == lVar6) {
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
      plVar4 = (long *)FUN_00301b60(param_1,param_2,uVar2);
    }
    local_8 = &QListData::shared_null;
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    plVar7 = plVar5 + 5;
    if (plVar5 != (long *)0x0) {
      *plVar5 = *plVar4;
      lVar3 = param_2[1];
      plVar5[2] = *param_2;
      plVar5[3] = lVar3;
      *(uint *)(plVar5 + 1) = uVar2;
      plVar5[4] = param_2[2];
      FUN_00301cec(plVar7,&local_8);
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_00300ddc(&local_8);
  }
  else {
    plVar7 = (long *)(lVar3 + 0x28);
  }
  return plVar7;
}

