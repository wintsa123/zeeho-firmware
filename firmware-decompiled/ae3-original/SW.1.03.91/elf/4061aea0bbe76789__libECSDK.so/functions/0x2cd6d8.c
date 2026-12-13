// 功能：移除 local_socket。
// rea decompile_all
// name: remove_local_socket
// address: 0x2cd6d8
// body: available
// range: 0x2cd6d8-0x2cd827 inclusive
// range: 0x2cd848-0x2cd85b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2cd7a8 to 0x1ec740 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2cd858 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002cd7ac) */
/* remove_local_socket(char const*, char const*) */

int remove_local_socket(char *param_1,char *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  char *__s2;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004f0d80);
  puVar1 = DAT_00550928;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  while ((undefined8 **)puVar1 != &DAT_00550928) {
    __s2 = (char *)puVar1[0x13];
    if (((*__s2 == '*') || (iVar2 = strcmp(param_1,(char *)puVar1[0x12]), iVar2 != 0)) ||
       (iVar2 = strcmp(param_2,__s2), iVar2 != 0)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar2;
                    /* try { // try from 002cd808 to 002cd81f has its CatchHandler @ 002cd828 */
      ecLog(2,2,&DAT_003e7610,"remove_local_socket:id=%d,%s-%s",*(undefined4 *)(puVar1 + 2),param_1,
            param_2);
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar2;
      FUN_002cd2d8(puVar1);
      puVar1 = DAT_00550928;
    }
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004f0d80);
  return iVar2;
}

