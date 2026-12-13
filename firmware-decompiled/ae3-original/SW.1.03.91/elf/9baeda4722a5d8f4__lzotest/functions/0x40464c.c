// 功能：功能未能确认；可见对 exit 的调用。
// rea decompile_all
// name: FUN_0040464c
// address: 0x40464c
// body: available
// range: 0x40464c-0x404713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4046ac to 0x402560 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4046d4 to 0x402560 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040464c(int param_1)

{
  int iVar1;
  long lVar2;
  
  if (param_1 < 1) {
    return;
  }
  lVar2 = FUN_00403bc0();
  if (lVar2 == 0) {
    fprintf(stdout,"%s: invalid method %d\n",PTR_s__00408be2_0x19_0041a380,param_1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  lVar2 = 0;
  do {
    if (DAT_0041a3f0 <= (int)lVar2) {
      if (0xff < DAT_0041a3f0) {
        fprintf(stderr,"%s: too many methods\n",PTR_s__00408be2_0x19_0041a380);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      iVar1 = DAT_0041a3f0 + 1;
      lVar2 = (long)DAT_0041a3f0;
      DAT_0041a3f0 = iVar1;
      (&DAT_0041a3f4)[lVar2] = param_1;
      (&DAT_0041a3f4)[iVar1] = 0;
      return;
    }
    lVar2 = lVar2 + 1;
  } while ((&DAT_0041a3f0)[lVar2] != param_1);
  return;
}

