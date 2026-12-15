// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_0012b454
// address: 0x12b454
// body: available
// range: 0x12b454-0x12b547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b454(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  QHashData *this;
  long *plVar4;
  long lVar5;
  undefined4 local_4;
  
  FUN_0012b304();
  plVar3 = (long *)FUN_0012b410(param_1,param_2,&local_4);
  this = (QHashData *)*plVar3;
  if (this == (QHashData *)*param_1) {
    cVar2 = QHashData::willGrow(this);
    if (cVar2 != '\0') {
      plVar3 = (long *)FUN_0012b388(param_1,param_2,local_4);
    }
    plVar4 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar4 != (long *)0x0) {
      lVar1 = param_2[1];
      lVar5 = *plVar3;
      plVar4[2] = *param_2;
      plVar4[3] = lVar1;
      *plVar4 = lVar5;
      plVar4[4] = param_2[2];
      *(undefined4 *)(plVar4 + 1) = local_4;
      lVar1 = param_3[1];
      plVar4[5] = *param_3;
      plVar4[6] = lVar1;
      lVar1 = param_3[3];
      plVar4[7] = param_3[2];
      plVar4[8] = lVar1;
      lVar1 = param_3[5];
      plVar4[9] = param_3[4];
      plVar4[10] = lVar1;
    }
    *plVar3 = (long)plVar4;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    lVar1 = param_3[1];
    *(long *)(this + 0x28) = *param_3;
    *(long *)(this + 0x30) = lVar1;
    lVar1 = param_3[3];
    *(long *)(this + 0x38) = param_3[2];
    *(long *)(this + 0x40) = lVar1;
    lVar1 = param_3[5];
    *(long *)(this + 0x48) = param_3[4];
    *(long *)(this + 0x50) = lVar1;
  }
  return;
}

