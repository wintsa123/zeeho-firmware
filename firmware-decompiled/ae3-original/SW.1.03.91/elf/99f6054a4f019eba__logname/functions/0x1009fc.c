// 功能：功能未能确认；可见对 no_options、getlogin 的调用。
// rea decompile_all
// name: logname_builtin
// address: 0x1009fc
// body: available
// range: 0x1009fc-0x100a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6a4183d72be1c77a242c91ae02c19ca34b8a6b292257cc02032e291e76d94704
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 logname_builtin(void)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar1 = no_options();
  if (iVar1 == 0) {
    uVar4 = 0;
    pcVar2 = getlogin();
    if (pcVar2 == (char *)0x0) {
      piVar3 = __errno_location();
      uVar4 = 1;
      pcVar2 = strerror(*piVar3);
      builtin_error("cannot find username: %s",pcVar2);
    }
    else {
      puts(pcVar2);
    }
  }
  else {
    uVar4 = 0x102;
  }
  return uVar4;
}

