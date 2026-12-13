// 功能：功能未能确认；可见对 gettimeofday、localtime 的调用。
// rea decompile_all
// name: FUN_0040b6cc
// address: 0x40b6cc
// body: available
// range: 0x40b6cc-0x40b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040b6cc(void)

{
  char *__s;
  tm *__tp;
  char *pcVar1;
  size_t sVar2;
  undefined2 local_18;
  char local_16;
  timeval tStack_10;
  
  __s = malloc(0x80);
  if (__s != (char *)0x0) {
    gettimeofday(&tStack_10,(__timezone_ptr_t)0x0);
    __tp = localtime(&tStack_10.tv_sec);
    strftime(__s,0x80,"%Y-%m-%dT%T.***%z",__tp);
    snprintf((char *)&local_18,4,"%03d",tStack_10.tv_usec / 1000 & 0xffffffff);
    pcVar1 = strchr(__s,0x2a);
    *(undefined2 *)pcVar1 = local_18;
    pcVar1[2] = local_16;
    sVar2 = strlen(__s);
    __s[sVar2 - 2] = '\0';
  }
  return __s;
}

