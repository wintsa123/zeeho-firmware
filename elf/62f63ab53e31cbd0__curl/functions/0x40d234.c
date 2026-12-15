// 功能：功能未能确认；可见对 strstr、strrchr 的调用。
// rea decompile_all
// name: FUN_0040d234
// address: 0x40d234
// body: available
// range: 0x40d234-0x40d33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040d234(undefined8 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  
  pcVar1 = strstr(param_2,"://");
  pcVar2 = pcVar1 + 3;
  if (pcVar1 == (char *)0x0) {
    pcVar2 = param_2;
  }
  pcVar2 = strrchr(pcVar2,0x2f);
  if (pcVar2 != (char *)0x0) {
    if (pcVar2[1] != '\0') {
      return param_2;
    }
    pcVar2 = pcVar2 + 1;
  }
  pcVar3 = strrchr(param_3,0x2f);
  pcVar1 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    pcVar1 = param_3;
  }
  pcVar1 = strrchr(pcVar1,0x5c);
  if (pcVar1 == (char *)0x0) {
    if (pcVar3 != (char *)0x0) {
      param_3 = pcVar3 + 1;
    }
  }
  else {
    param_3 = pcVar1 + 1;
  }
  lVar4 = curl_easy_escape(param_1,param_3,0);
  if (lVar4 == 0) {
    pcVar2 = (char *)0x0;
    free(param_2);
  }
  else {
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "%s/%s";
    }
    else {
      pcVar2 = "%s%s";
    }
    pcVar2 = (char *)curl_maprintf(pcVar2,param_2,lVar4);
    curl_free(lVar4);
    free(param_2);
  }
  return pcVar2;
}

