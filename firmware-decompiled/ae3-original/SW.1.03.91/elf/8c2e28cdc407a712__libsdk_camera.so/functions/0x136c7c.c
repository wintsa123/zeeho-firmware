// 功能：功能未能确认；可见对 strtok、strlen 的调用。
// rea decompile_all
// name: CCameraConfig::getValue
// address: 0x136c7c
// body: available
// range: 0x136c7c-0x136d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void getValue(CCameraConfig * this, char * line, char * value) */

void __thiscall CCameraConfig::getValue(CCameraConfig *this,char *line,char *value)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  char *value_local;
  char *line_local;
  CCameraConfig *this_local;
  char *seps;
  int offset;
  char *pval;
  char *ptemp;
  
  ptemp = line;
  do {
    if (*ptemp == '\0') break;
    pcVar1 = ptemp + 1;
    cVar2 = *ptemp;
    ptemp = pcVar1;
  } while (cVar2 != '=');
  offset = 0;
  pval = strtok(ptemp," \n\r\t");
  while (pval != (char *)0x0) {
    sVar3 = strlen(pval);
    strncpy(value + offset,pval,sVar3);
    sVar3 = strlen(pval);
    offset = (int)sVar3 + offset;
    pval = strtok((char *)0x0," \n\r\t");
  }
  value[offset] = '\0';
  return;
}

