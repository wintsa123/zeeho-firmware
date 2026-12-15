// 功能：功能未能确认；可见对 __errno_location、strtoul 的调用。
// rea decompile_all
// name: FUN_00441988
// address: 0x441988
// body: available
// range: 0x441988-0x441a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00441988(undefined8 *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  ulong uVar4;
  char *__nptr;
  char *local_8;
  
  if (param_1[1] == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  __nptr = (char *)*param_1;
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoul(__nptr,&local_8,10);
  if (__nptr == local_8) {
                    /* try { // try from 00441a60 to 00441a63 has its CatchHandler @ 00441a40 */
    std::__throw_invalid_argument("stoul");
                    /* WARNING: Does not return */
    pcVar2 = (code *)UndefinedInstructionException(0,0x441a64);
    (*pcVar2)();
  }
  if (*piVar3 == 0x22) {
                    /* try { // try from 00441a3c to 00441a3f has its CatchHandler @ 00441a40 */
    std::__throw_out_of_range("stoul");
                    /* catch() { ... } // from try @ 00441a3c with catch @ 00441a40
                       catch() { ... } // from try @ 00441a60 with catch @ 00441a40 */
    if (*piVar3 == 0) {
      *piVar3 = iVar1;
    }
    __cxa_begin_catch();
    __cxa_end_catch();
  }
  else {
    if (*piVar3 == 0) {
      *piVar3 = iVar1;
    }
    if (param_1[1] == (long)local_8 - (long)__nptr && uVar4 < 0x100000000) {
      *param_2 = (int)uVar4;
      return 1;
    }
  }
  return 0;
}

