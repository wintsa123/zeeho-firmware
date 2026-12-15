// 功能：功能未能确认；可见对 getenv、strdup 的调用。
// rea decompile_all
// name: stdlog_init
// address: 0x100fa8
// body: available
// range: 0x100fa8-0x101043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fe9810ba67f86570d540f89cb1beb4ea51d2c05ebc610d0f2f3a76fe7570349
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int stdlog_init(int param_1)

{
  int *piVar1;
  char *__s;
  
  if ((DAT_001130d0 == 0) && (-1 < param_1)) {
    DAT_001130c8 = param_1;
    __s = getenv("LIBLOGGING_STDLOG_DFLT_LOG_CHANNEL");
    if (__s == (char *)0x0) {
      __s = "syslog:";
    }
    DAT_001130c0 = strdup(__s);
    if (DAT_001130c0 != (char *)0x0) {
      DAT_001130d0 = stdlog_open("liblogging-stdlog",param_1,0x17,0);
      return -(uint)(DAT_001130d0 == 0);
    }
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  return -1;
}

