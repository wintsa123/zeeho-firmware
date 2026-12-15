// 功能：功能未能确认；可见对 strcmp、strdup 的调用。
// rea decompile_all
// name: FUN_00416360
// address: 0x416360
// body: available
// range: 0x416360-0x416483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00416360(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  pcVar4 = DAT_0051d058;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if ((DAT_0051d058 == (char *)0x0) || (iVar1 = strcmp(DAT_0051d058,param_1), iVar1 != 0)) {
    free(pcVar4);
    DAT_0051d058 = strdup(param_1);
  }
  iVar1 = open64(param_1,0x441,0x1a0);
  if (iVar1 < 0) {
    FUN_004161dc(5,"%s: Failed to open output file descriptor, using standard output",
                 "wpa_debug_open_file");
  }
  else {
    iVar2 = fcntl(iVar1,2,1);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_004161dc(2,"%s: Failed to set FD_CLOEXEC - continue without: %s","wpa_debug_open_file",
                   pcVar4);
    }
    DAT_0051d048 = fdopen(iVar1,"a");
    if (DAT_0051d048 != (FILE *)0x0) {
      setvbuf(DAT_0051d048,(char *)0x0,1,0);
      return 0;
    }
    FUN_004161dc(5,"wpa_debug_open_file: Failed to open output file, using standard output");
    close(iVar1);
  }
  return 0xffffffff;
}

