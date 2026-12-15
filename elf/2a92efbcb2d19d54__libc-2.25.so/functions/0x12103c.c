// 功能：功能未能确认；可见对 tfind、strcmp 的调用。
// rea decompile_all
// name: FUN_0012103c
// address: 0x12103c
// body: available
// range: 0x12103c-0x12103f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0012103c(char *param_1,char *param_2)

{
  int iVar1;
  long *plVar2;
  int iStack_14;
  char *apcStack_10 [2];
  
  if (DAT_0024c038 == 0) {
    if (DAT_00248730 == 0) {
      FUN_00121e38();
      DAT_00248730 = DAT_00248730 | 2;
    }
  }
  else {
    (*(code *)(DAT_0024bfc0 ^ ___pointer_chk_guard))(&DAT_00248730,FUN_00121e38);
  }
  iVar1 = FUN_00127968(param_1,param_2,&iStack_14);
  if (iVar1 == 0) {
    return iStack_14;
  }
  apcStack_10[0] = param_1;
  plVar2 = tfind(apcStack_10,(void **)&DAT_0024bc80,(__compar_fn_t)&LAB_001206a8);
  if (plVar2 != (long *)0x0) {
    if (*(char **)(*plVar2 + 8) != (char *)0x0) {
      param_1 = *(char **)(*plVar2 + 8);
    }
  }
  apcStack_10[0] = param_2;
  plVar2 = tfind(apcStack_10,(void **)&DAT_0024bc80,(__compar_fn_t)&LAB_001206a8);
  if (plVar2 != (long *)0x0) {
    if (*(char **)(*plVar2 + 8) != (char *)0x0) {
      param_2 = *(char **)(*plVar2 + 8);
    }
  }
  iVar1 = strcmp(param_1,param_2);
  return iVar1;
}

