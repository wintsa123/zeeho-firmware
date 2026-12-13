// 功能：功能未能确认；可见对 fputc、perror 的调用。
// rea decompile_all
// name: FUN_00407450
// address: 0x407450
// body: available
// range: 0x407450-0x4074ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407468 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00407450(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_24;
  uint uStack_20;
  uint local_1c;
  uint uStack_18;
  uint local_14;
  uint uStack_10;
  uint local_c;
  uint uStack_8;
  
  if (*(int *)(param_1 + 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  fprintf(stdout,"Ring parameters for %s:\n",(char *)*param_1);
  iVar1 = FUN_00402b30(param_1);
  if (iVar1 == 0) {
    fprintf(stdout,"Pre-set maximums:\nRX:\t\t%u\nRX Mini:\t%u\nRX Jumbo:\t%u\nTX:\t\t%u\n",local_24
            ,uStack_20,local_1c,uStack_18);
    fprintf(stdout,"Current hardware settings:\nRX:\t\t%u\nRX Mini:\t%u\nRX Jumbo:\t%u\nTX:\t\t%u\n"
            ,local_14,uStack_10,local_c,uStack_8);
    fputc(10,stdout);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x4c;
    perror("Cannot get device ring settings");
  }
  return uVar2;
}

