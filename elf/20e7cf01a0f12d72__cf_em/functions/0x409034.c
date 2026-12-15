// 功能：功能未能确认；可见对 strncmp、strdup 的调用。
// rea decompile_all
// name: FUN_00409034
// address: 0x409034
// body: available
// range: 0x409034-0x409153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00409034(char *param_1)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    puVar2 = (undefined *)0x0;
  }
  else {
    iVar1 = strncmp(param_1,"sh -c ",6);
    if (iVar1 == 0) {
      pcVar3 = strdup(param_1 + 6);
      if (pcVar3 != (char *)0x0) {
        pcVar4 = strchr(pcVar3,0x20);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        strncpy(&DAT_004af498,pcVar3,0x3ff);
        free(pcVar3);
      }
    }
    else {
      pcVar3 = strchr(param_1,0x20);
      if (pcVar3 == (char *)0x0) {
        strncpy(&DAT_004af498,param_1,0x3ff);
      }
      else {
        strncpy(&DAT_004af498,param_1,(long)pcVar3 - (long)param_1);
        (&DAT_004af498)[(long)pcVar3 - (long)param_1] = 0;
      }
    }
    puVar2 = &DAT_004af498;
  }
  return puVar2;
}

