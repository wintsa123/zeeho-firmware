// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_00110cc4
// address: 0x110cc4
// body: available
// range: 0x110cc4-0x110de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110de4 to 0x10ecc8 FUN_0010ecc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00110cc4(long param_1,undefined8 param_2,long param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  long *plVar3;
  
  pFVar1 = _stderr;
  if (param_3 == 0) {
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_0010ecc8("zeroize wiper");
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  else {
    plVar3 = *(long **)(param_1 + 0xd8);
    if ((((plVar3 != (long *)0x0) && (*plVar3 != 0)) && (-1 < *(int *)((long)plVar3 + 0x14))) &&
       ((ulong)(long)*(int *)((long)plVar3 + 0x14) < *(ulong *)(*plVar3 + 0x28))) {
      *(undefined8 *)(param_1 + 0x38) = param_2;
      *(long *)(param_1 + 0x40) = param_3;
      *(long **)(param_1 + 0x48) = plVar3;
      pFVar1 = _stderr;
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0010ecc8("wiper set to %s::%s off=%lu size=%lu",*(undefined8 *)(*plVar3 + 8),
                     **(undefined8 **)
                       (*(long *)(*plVar3 + 0x20) + (long)*(int *)((long)plVar3 + 0x14) * 8),
                     *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
        return;
      }
    }
  }
  return;
}

