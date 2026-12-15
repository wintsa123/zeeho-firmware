// 功能：功能未能确认；可见对 strlen、mpg123_resize_string 的调用。
// rea decompile_all
// name: FUN_00408b38
// address: 0x408b38
// body: available
// range: 0x408b38-0x408c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00408b38(char *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  
  sVar3 = strlen(param_1);
  if (sVar3 < 0x5555555555555555) {
    iVar2 = mpg123_resize_string(param_2,sVar3 + 0x1f);
    if (iVar2 != 0) {
      pcVar4 = strchr(param_1,0x20);
      if (pcVar4 == (char *)0x0) {
        mpg123_set_string(param_2,param_1);
      }
      else {
        mpg123_set_string(param_2,&DAT_00413408);
        do {
          iVar2 = mpg123_add_substring(param_2,param_1,0,(long)pcVar4 - (long)param_1);
          if (iVar2 == 0) {
            return false;
          }
          iVar2 = mpg123_add_string(param_2,&DAT_0040fdbe);
          if (iVar2 == 0) {
            return false;
          }
          param_1 = pcVar4 + 1;
          pcVar4 = strchr(param_1,0x20);
        } while (pcVar4 != (char *)0x0);
        iVar2 = mpg123_add_string(param_2,param_1);
        if (iVar2 == 0) {
          return false;
        }
      }
      pcVar4 = (char *)*param_2;
      iVar2 = strncmp("http://",pcVar4,7);
      lVar1 = 0;
      if (iVar2 == 0) {
        lVar1 = 7;
      }
      pcVar4 = strchr(pcVar4 + lVar1,0x2f);
      if (pcVar4 == (char *)0x0) {
        iVar2 = mpg123_add_string(param_2,"/");
        return iVar2 != 0;
      }
      return true;
    }
  }
  else {
    fprintf(stderr,"[src/httpget.c:%i] error: URL too long. Skipping...\n",0x163);
  }
  return false;
}

