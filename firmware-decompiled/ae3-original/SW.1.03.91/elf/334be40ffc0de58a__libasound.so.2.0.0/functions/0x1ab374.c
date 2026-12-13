// 功能：功能未能确认；可见对 tplg_elem_new、strcpy 的调用。
// rea decompile_all
// name: tplg_elem_new_route
// address: 0x1ab374
// body: available
// range: 0x1ab374-0x1ab3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * tplg_elem_new_route(long param_1)

{
  char *__dest;
  void *pvVar1;
  long *plVar2;
  
  __dest = (char *)tplg_elem_new();
  if (__dest != (char *)0x0) {
    plVar2 = *(long **)(param_1 + 0x108);
    *plVar2 = (long)(__dest + 0x58);
    *(long **)(__dest + 0x60) = plVar2;
    *(long *)(__dest + 0x58) = param_1 + 0x100;
    *(char **)(param_1 + 0x108) = __dest + 0x58;
    strcpy(__dest,"line");
    __dest[0x30] = '\n';
    __dest[0x31] = '\0';
    __dest[0x32] = '\0';
    __dest[0x33] = '\0';
    __dest[0x34] = -0x7c;
    __dest[0x35] = '\0';
    __dest[0x36] = '\0';
    __dest[0x37] = '\0';
    pvVar1 = calloc(1,0x84);
    if (pvVar1 == (void *)0x0) {
      tplg_elem_free(__dest);
      __dest = (char *)0x0;
    }
    else {
      *(void **)(__dest + 0x40) = pvVar1;
    }
  }
  return __dest;
}

