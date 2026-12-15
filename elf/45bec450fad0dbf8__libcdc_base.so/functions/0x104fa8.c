// 功能：功能未能确认；可见对 builtin_strncpy、iniparser_load 的调用。
// rea decompile_all
// name: CdcIniParserInit
// address: 0x104fa8
// body: available
// range: 0x104fa8-0x1050f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CdcIniParserInit(void)

{
  int iVar1;
  char ini_name [265];
  
  if (GLOBAL_LOG_LEVEL < LOG_LEVEL_DEBUG) {
    printf("%s: %s <%s:%u>: CdcIniParserInit\n",PTR_s_VERBOSE_00118298,"cedarc","CdcIniParserInit",
           0x1e);
  }
  builtin_strncpy(ini_name,"/etc/cedarc.conf",0x11);
  memset(ini_name + 0x11,0,0xf8);
  g_ini = iniparser_load(ini_name);
  if (g_ini == (dictionary *)0x0) {
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: cannot parse file: %s\n\n",PTR_s_DEBUG_001182a0,"cedarc",
             "CdcIniParserInit",0x24,ini_name);
    }
    iVar1 = -1;
  }
  else {
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: load conf file %s ok!\n\n",PTR_s_DEBUG_001182a0,"cedarc",
             "CdcIniParserInit",0x29,ini_name);
    }
    iVar1 = 0;
  }
  return iVar1;
}

