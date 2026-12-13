// 功能：功能未能确认；可见对 zip_error_set、memcpy 的调用。
// rea decompile_all
// name: FUN_00109860
// address: 0x109860
// body: available
// range: 0x109860-0x109963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00109860(long param_1,undefined8 param_2,size_t param_3,byte param_4,undefined8 param_5)

{
  int iVar1;
  char *__dest;
  void *__src;
  char *pcVar2;
  
  if ((param_3 == 0 & (param_4 ^ 1)) == 0) {
    __dest = malloc(param_3 + param_4);
    if (__dest == (char *)0x0) {
      zip_error_set(param_5,0xe,0);
      return (char *)0x0;
    }
    if (param_1 == 0) {
      iVar1 = FUN_001097e8(param_2,__dest,param_3,param_5);
      if (-1 < iVar1) goto LAB_00109918;
    }
    else {
      __src = (void *)FUN_001041f8(param_1,param_3);
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,param_3);
LAB_00109918:
        if (param_4 == 0) {
          return __dest;
        }
        __dest[param_3] = '\0';
        for (pcVar2 = __dest; pcVar2 < __dest + param_3; pcVar2 = pcVar2 + 1) {
          if (*pcVar2 == '\0') {
            *pcVar2 = ' ';
          }
        }
        return __dest;
      }
      zip_error_set(param_5,0xe,0);
    }
    free(__dest);
  }
  return (char *)0x0;
}

