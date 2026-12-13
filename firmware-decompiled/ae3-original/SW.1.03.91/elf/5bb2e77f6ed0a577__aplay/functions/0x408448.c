// 功能：功能未能确认；可见对 strcmp、fileno 的调用。
// rea decompile_all
// name: FUN_00408448
// address: 0x408448
// body: available
// range: 0x408448-0x40858b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4084fc to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408448(char *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0;
  DAT_0041f530 = 0x7fffffffffffffff;
  DAT_0041f5b8 = 0;
  if ((param_1 == (char *)0x0) || (iVar1 = strcmp(param_1,"-"), iVar1 == 0)) {
    param_1 = "stdin";
    DAT_0041f528 = fileno(stdin);
  }
  else {
    FUN_004045c8();
    DAT_0041f528 = open64(param_1,0,0);
    if (DAT_0041f528 == -1) {
      perror(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0040a374(1);
    }
  }
  switch(DAT_0041f550) {
  case 1:
    FUN_00406914(param_1,&local_4);
    break;
  case 2:
    FUN_00407578(param_1,&local_4);
    break;
  case 3:
    FUN_00407354(param_1,&local_4);
    break;
  default:
    iVar1 = FUN_00407354(param_1,&local_4);
    if (((-1 < iVar1) || (iVar1 = FUN_00406914(param_1,&local_4), -1 < iVar1)) ||
       (iVar1 = FUN_00407578(param_1,&local_4), -1 < iVar1)) break;
  case 0:
    FUN_004083e0(param_1,&local_4);
  }
  iVar1 = 0;
  if (DAT_0041f528 != 0) {
    iVar1 = close(DAT_0041f528);
  }
  return iVar1;
}

