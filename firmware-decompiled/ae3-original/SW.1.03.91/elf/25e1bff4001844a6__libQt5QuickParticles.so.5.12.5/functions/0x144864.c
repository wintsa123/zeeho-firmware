// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00144864
// address: 0x144864
// body: available
// range: 0x144864-0x14493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144864(long *param_1,undefined4 *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined4 local_4;
  
  FUN_0014469c();
  plVar1 = (long *)FUN_0014476c(param_1,param_2,&local_4);
  lVar2 = *plVar1;
  if (lVar2 == *param_1) {
    if (*(int *)(lVar2 + 0x20) <= *(int *)(lVar2 + 0x14)) {
      QHashData::rehash((int)lVar2);
      plVar1 = (long *)FUN_0014471c(param_1,param_2,local_4);
    }
    plVar3 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar3 != (long *)0x0) {
      lVar2 = *plVar1;
      *(undefined4 *)(plVar3 + 1) = local_4;
      *plVar3 = lVar2;
      *(undefined4 *)((long)plVar3 + 0xc) = *param_2;
      plVar3[2] = *param_3;
    }
    *plVar1 = (long)plVar3;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    *(long *)(lVar2 + 0x10) = *param_3;
  }
  return;
}

