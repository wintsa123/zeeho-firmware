// 功能：功能未能确认；可见对 __lzo_align_gap、exit 的调用。
// rea decompile_all
// name: FUN_00404394
// address: 0x404394
// body: available
// range: 0x404394-0x404457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4043f8 to 0x402560 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404394(long *param_1,long param_2,long param_3,long param_4)

{
  size_t __size;
  int iVar1;
  void *pvVar2;
  
  __size = param_2 + param_4 + param_3;
  if (__size == 0) {
    __size = 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = __size;
  pvVar2 = malloc(__size);
  param_1[3] = (long)pvVar2;
  if (pvVar2 == (void *)0x0) {
    fprintf(stderr,"%s: out of memory (wanted %lu bytes)\n",PTR_s__00408be2_0x19_0041a380,__size);
  }
  else {
    if ((__size < 8) || (iVar1 = __lzo_align_gap(pvVar2,8), iVar1 == 0)) {
      param_1[2] = 1;
      param_1[5] = param_2;
      *param_1 = param_1[3] + param_3;
      param_1[1] = param_2;
      return;
    }
    fprintf(stderr,"%s: C library problem: malloc() returned misaligned pointer!\n",
            PTR_s__00408be2_0x19_0041a380);
  }
                    /* WARNING: Subroutine does not return */
  exit(3);
}

