// 功能：功能未能确认；可见对 snd_mixer_elem_get_private、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00153230
// address: 0x153230
// body: available
// range: 0x153230-0x1532f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x153294 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1532b0 to 0x135e10 snd_mixer_elem_remove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1532c8 to 0x134460 snd_mixer_elem_info (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00153230(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = snd_mixer_elem_get_private(param_2);
  lVar3 = 0;
  while( true ) {
    if (*(long *)(lVar2 + lVar3 * 0x28 + 0x18) == param_1) break;
    lVar3 = lVar3 + 1;
    if (lVar3 == 0xe) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("k <= CTL_LAST","simple_none.c",0x680,"simple_event_remove");
    }
  }
  *(undefined8 *)(lVar2 + (long)(int)lVar3 * 0x28 + 0x18) = 0;
  iVar1 = snd_mixer_elem_detach(param_2,param_1);
  if (iVar1 < 0) {
    return;
  }
  iVar1 = snd_mixer_elem_empty(param_2);
  if (iVar1 == 0) {
    FUN_001517f0(param_2);
    snd_mixer_elem_info(param_2);
    return;
  }
  snd_mixer_elem_remove(param_2);
  return;
}

