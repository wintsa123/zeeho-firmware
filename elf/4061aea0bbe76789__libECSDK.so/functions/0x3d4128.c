// 功能：功能未能确认；可见对 fwrite、abort 的调用。
// rea decompile_all
// name: __gnu_cxx::__verbose_terminate_handler
// address: 0x3d4128
// body: available
// range: 0x3d4128-0x3d424f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d4214 to 0x1e8c00 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3d424c to 0x1e8c00 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003d4218) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __gnu_cxx::__verbose_terminate_handler() */

void __gnu_cxx::__verbose_terminate_handler(void)

{
  long lVar1;
  char *__s;
  FILE *__stream;
  char *__s_00;
  
  if (DAT_005562c8 != '\0') {
    fwrite("terminate called recursively\n",1,0x1d,_stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_005562c8 = 1;
  lVar1 = __cxa_current_exception_type();
  if (lVar1 == 0) {
    fwrite("terminate called without an active exception\n",1,0x2d,_stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s_00 = *(char **)(lVar1 + 8);
  if (*__s_00 == '*') {
    __s_00 = __s_00 + 1;
  }
  __s = (char *)__cxa_demangle(__s_00,0,0);
  fwrite("terminate called after throwing an instance of \'",1,0x30,_stderr);
  fputs(__s_00,_stderr);
  do {
    fwrite(&DAT_00430298,1,2,_stderr);
                    /* try { // try from 003d41dc to 003d41df has its CatchHandler @ 003d4250 */
    __cxa_rethrow();
    fputs(__s,__stream);
  } while( true );
}

