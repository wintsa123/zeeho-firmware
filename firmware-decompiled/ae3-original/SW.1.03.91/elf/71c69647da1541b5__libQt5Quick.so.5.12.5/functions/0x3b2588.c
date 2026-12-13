// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_003b2588
// address: 0x3b2588
// body: available
// range: 0x3b2588-0x3b2703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003b2588(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  QHashData *this;
  undefined4 local_4;
  
  cVar2 = FUN_00229bf8(*param_1 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_003b2704,0x3b2064,0x20);
    cVar2 = FUN_00217750(*param_1 + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar3;
  }
  plVar4 = (long *)FUN_003b2248(param_1,param_2,&local_4);
  this = (QHashData *)*plVar4;
  if (this == (QHashData *)*param_1) {
    cVar2 = QHashData::willGrow(this);
    if (cVar2 != '\0') {
      plVar4 = (long *)FUN_003b21c0(param_1,param_2,local_4);
    }
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar5 != (long *)0x0) {
      *plVar5 = *plVar4;
      lVar3 = *param_2;
      *(undefined4 *)(plVar5 + 1) = local_4;
      plVar5[2] = lVar3;
      FUN_0021a4f0();
      FUN_003b2510(plVar5 + 3,param_3);
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    plVar5 = *(long **)(this + 0x18);
    param_3 = (long *)*param_3;
    if (param_3 != plVar5) {
      if (param_3 != (long *)0x0) {
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
      *(long **)(this + 0x18) = param_3;
      if ((plVar5 != (long *)0x0) &&
         (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    plVar5 = (long *)*plVar4;
  }
  return plVar5;
}

