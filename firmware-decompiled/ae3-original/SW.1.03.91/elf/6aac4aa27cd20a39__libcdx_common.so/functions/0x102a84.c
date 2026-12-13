// 功能：功能未能确认；可见对 builtin_strncpy、iniparser_load 的调用。
// rea decompile_all
// name: IniParserInit
// address: 0x102a84
// body: available
// range: 0x102a84-0x102c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IniParserInit(void)

{
  int iVar1;
  char vendor_init_name [24];
  char ini_name [265];
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: IniParserInit\n",_fopen,"awplayer","IniParserInit",0x18);
  }
  builtin_strncpy(ini_name,"/etc/cedarx.conf",0x11);
  memset(ini_name + 0x11,0,0xf8);
  builtin_strncpy(vendor_init_name,"/vendor/etc/cedarx.conf",0x18);
  g_ini = iniparser_load(ini_name);
  if ((g_ini == (dictionary *)0x0) &&
     (g_ini = iniparser_load(vendor_init_name), g_ini == (dictionary *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcannot parse file: %s\n\x1b[0m\n",_malloc,"awplayer",
             "IniParserInit",0x23,ini_name);
    }
    return -1;
  }
  if ((g_ini != (dictionary *)0x0) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: load conf file %s ok!\n\n",_fopen,"awplayer","IniParserInit",0x2a,
           ini_name);
  }
  iVar1 = GetConfigParamterInt("log_level",5);
  log_set_level(iVar1);
  return 0;
}

