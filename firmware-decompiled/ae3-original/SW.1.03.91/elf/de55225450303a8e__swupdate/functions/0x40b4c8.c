// 功能：功能未能确认；可见对 strdup、strlen 的调用。
// rea decompile_all
// name: FUN_0040b4c8
// address: 0x40b4c8
// body: available
// range: 0x40b4c8-0x40b597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0040b4c8(char *param_1,char param_2)

{
  long lVar1;
  char *pcVar2;
  char *__s;
  size_t sVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  char local_8 [8];
  
  local_8[1] = 0;
  local_8[0] = param_2;
  __s = strdup(param_1);
  if (__s == (char *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    lVar6 = 0;
    pcVar5 = __s;
    pcVar7 = (char *)0x0;
    while( true ) {
      lVar1 = lVar6 + 1;
      if (*pcVar5 == '\0') break;
      pcVar2 = pcVar5;
      if (*pcVar5 != param_2) {
        pcVar2 = pcVar7;
        lVar1 = lVar6;
      }
      lVar6 = lVar1;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar2;
    }
    sVar3 = strlen(__s);
    if (pcVar7 < __s + (sVar3 - 1)) {
      lVar1 = lVar6 + 2;
    }
    puVar4 = malloc(lVar1 << 3);
    if (puVar4 != (undefined8 *)0x0) {
      pcVar5 = strtok(__s,local_8);
      puVar8 = puVar4;
      while (pcVar5 != (char *)0x0) {
        pcVar5 = strdup(pcVar5);
        *puVar8 = pcVar5;
        pcVar5 = strtok((char *)0x0,local_8);
        puVar8 = puVar8 + 1;
      }
      *puVar8 = 0;
    }
    free(__s);
  }
  return puVar4;
}

