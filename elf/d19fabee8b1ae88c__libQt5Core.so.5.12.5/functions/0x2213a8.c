// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_002213a8
// address: 0x2213a8
// body: available
// range: 0x2213a8-0x221507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002213a8(long *param_1,long *param_2,undefined4 *param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  QHashData *this;
  long *plVar4;
  undefined4 local_4;
  
  cVar1 = FUN_0019a450(*param_1 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_00220f1c,
                       (_func_void_Node_ptr *)&LAB_00220f6c,0x28,8);
    cVar1 = FUN_001945f4(*param_1 + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_00220f6c);
    }
    *param_1 = lVar2;
  }
  plVar3 = (long *)FUN_002212d4(param_1,param_2,&local_4);
  this = (QHashData *)*plVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
      QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
      plVar3 = (long *)FUN_0022122c(param_1,param_2,local_4);
    }
    plVar4 = (long *)QHashData::allocateNode((QHashData *)*param_1,8);
    if (plVar4 != (long *)0x0) {
      *plVar4 = *plVar3;
      lVar2 = *param_2;
      *(undefined4 *)(plVar4 + 1) = local_4;
      plVar4[2] = lVar2;
      FUN_001945ac();
      *(undefined4 *)(plVar4 + 3) = *param_3;
      plVar4[4] = *(long *)(param_3 + 2);
      FUN_001945ac();
    }
    *plVar3 = (long)plVar4;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    *(undefined4 *)(this + 0x18) = *param_3;
    QByteArray::operator=((QByteArray *)(this + 0x20),(QByteArray *)(param_3 + 2));
    plVar4 = (long *)*plVar3;
  }
  return plVar4;
}

