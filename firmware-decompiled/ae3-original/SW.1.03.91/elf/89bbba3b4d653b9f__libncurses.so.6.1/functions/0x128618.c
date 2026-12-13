// 功能：功能未能确认；可见对 getenv、_nc_getenv_num 的调用。
// rea decompile_all
// name: _nc_locale_breaks_acs
// address: 0x128618
// body: available
// range: 0x128618-0x128743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128650 to 0x112d50 _nc_getenv_num (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_locale_breaks_acs(long param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  
  pcVar1 = getenv("NCURSES_NO_UTF8_ACS");
  if (pcVar1 != (char *)0x0) {
    uVar2 = _nc_getenv_num("NCURSES_NO_UTF8_ACS");
    return uVar2;
  }
  uVar2 = tigetnum(&DAT_00134212);
  if (-1 < (int)uVar2) {
    return uVar2;
  }
  pcVar1 = getenv("TERM");
  if (pcVar1 != (char *)0x0) {
    pcVar3 = strstr(pcVar1,"linux");
    if (pcVar3 != (char *)0x0) {
      return 1;
    }
    pcVar1 = strstr(pcVar1,"screen");
    if ((((pcVar1 != (char *)0x0) && (pcVar1 = getenv("TERMCAP"), pcVar1 != (char *)0x0)) &&
        (pcVar3 = strstr(pcVar1,"screen"), pcVar3 != (char *)0x0)) &&
       (pcVar1 = strstr(pcVar1,"hhII00"), pcVar1 != (char *)0x0)) {
      lVar4 = *(long *)(param_1 + 0x20);
      pcVar1 = *(char **)(lVar4 + 200);
      if (pcVar1 != (char *)0x0) {
        pcVar3 = strchr(pcVar1,0xe);
        if (pcVar3 != (char *)0x0) {
          return 1;
        }
        pcVar1 = strchr(pcVar1,0xf);
        if (pcVar1 != (char *)0x0) {
          return 1;
        }
      }
      pcVar1 = *(char **)(lVar4 + 0x418);
      if (pcVar1 != (char *)0x0) {
        pcVar3 = strchr(pcVar1,0xe);
        if (pcVar3 != (char *)0x0) {
          return 1;
        }
        pcVar1 = strchr(pcVar1,0xf);
        if (pcVar1 != (char *)0x0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

