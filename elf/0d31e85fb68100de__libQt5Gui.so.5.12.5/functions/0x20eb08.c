// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0020eb08
// address: 0x20eb08
// body: available
// range: 0x20eb08-0x20ec73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0020eb08(long *param_1,ulong *param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  QHashData *this;
  long *plVar6;
  QHashData *pQVar7;
  
  cVar3 = FUN_001f4c20(*param_1 + 0x10);
  if (cVar3 != '\0') {
    lVar4 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_0020dda0
                       ,0x20e0b8,0x48);
    cVar3 = FUN_001f3758(*param_1 + 0x10);
    if (cVar3 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar4;
  }
  pQVar7 = (QHashData *)*param_1;
  uVar1 = *(uint *)(pQVar7 + 0x24) ^ (uint)*param_2 ^ (uint)(*param_2 >> 0x1f);
  plVar5 = (long *)FUN_0020eab8(param_1,param_2,uVar1);
  this = (QHashData *)*plVar5;
  if (this == pQVar7) {
    cVar3 = QHashData::willGrow(this);
    if (cVar3 != '\0') {
      plVar5 = (long *)FUN_0020eab8(param_1,param_2,uVar1);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar5;
      plVar6[2] = *param_2;
      lVar4 = param_3[1];
      plVar6[3] = *param_3;
      plVar6[4] = lVar4;
      lVar4 = param_3[2];
      lVar2 = param_3[3];
      *(uint *)(plVar6 + 1) = uVar1;
      plVar6[5] = lVar4;
      plVar6[6] = lVar2;
      FUN_0020dd88(plVar6 + 7,param_3 + 4);
    }
    *plVar5 = (long)plVar6;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    lVar4 = param_3[1];
    *(long *)(this + 0x18) = *param_3;
    *(long *)(this + 0x20) = lVar4;
    lVar4 = param_3[3];
    *(long *)(this + 0x28) = param_3[2];
    *(long *)(this + 0x30) = lVar4;
    FUN_0020e0c0(this + 0x38,param_3 + 4);
    plVar6 = (long *)*plVar5;
  }
  return plVar6;
}

