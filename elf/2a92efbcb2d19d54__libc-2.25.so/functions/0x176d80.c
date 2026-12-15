// 功能：功能未能确认；可见对 secure_getenv、fopen64 的调用。
// rea decompile_all
// name: mtrace
// address: 0x176d80
// body: available
// range: 0x176d80-0x176f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176eb4 to 0x133d68 __cxa_atexit (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176f04 to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mtrace(void)

{
  char *__filename;
  char *__buf;
  
  if (DAT_002495b0 != (FILE *)0x0) {
    return;
  }
  __filename = (char *)secure_getenv("MALLOC_TRACE");
  if (__filename == (char *)0x0) {
    if (mallwatch == 0) {
      return;
    }
    __buf = malloc(0x200);
    if (__buf == (char *)0x0) {
      return;
    }
    __filename = "/dev/null";
  }
  else {
    __buf = malloc(0x200);
    if (__buf == (char *)0x0) {
      return;
    }
  }
  DAT_002495b0 = fopen64(__filename,"wce");
  if (DAT_002495b0 == (FILE *)0x0) {
    free(__buf);
    return;
  }
  setvbuf(DAT_002495b0,__buf,0,0x200);
  fwrite("= Start\n",1,8,DAT_002495b0);
  DAT_002495d0 = __free_hook;
  DAT_002495c8 = __malloc_hook;
  DAT_002495d8 = __realloc_hook;
  DAT_002495c0 = __memalign_hook;
  __memalign_hook = FUN_00176818;
  __realloc_hook = FUN_00176950;
  __malloc_hook = FUN_00176b28;
  __free_hook = FUN_00176c28;
  if (DAT_002495e0 == 0) {
    DAT_002495e0 = 1;
    __cxa_atexit(&LAB_00204d78,0,&PTR_LOOP_00244980);
    return;
  }
  __free_hook = FUN_00176c28;
  __malloc_hook = FUN_00176b28;
  __realloc_hook = FUN_00176950;
  __memalign_hook = FUN_00176818;
  return;
}

