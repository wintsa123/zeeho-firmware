// 功能：功能未能确认；可见对 fflush、openlog 的调用。
// rea decompile_all
// name: mDNSPlatformWriteLogMsg
// address: 0x295b38
// body: available
// range: 0x295b38-0x295c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x295b8c to 0x1e9450 <EXTERNAL>::fflush (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x295bc8 to 0x1e9340 <EXTERNAL>::syslog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x295c34 to 0x1e9340 <EXTERNAL>::syslog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mDNSPlatformWriteLogMsg(char *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  ulong extraout_x0;
  ulong extraout_x0_00;
  int __pri;
  
  if (mDNS_DebugMode != 0 || param_3 < 4) {
    fprintf(_stderr,"[ECSDK][MDNS]%s\n",param_2);
    uVar1 = fflush(_stderr);
    return (ulong)uVar1;
  }
  __pri = 7;
  if (param_3 != 4) {
    __pri = 3;
    fprintf(_stderr,"[ECSDK][MDNS]Unknown loglevel %d, assuming LOG_ERR\n",param_3);
    fflush(_stderr);
  }
  if (DAT_0053d150 == 0) {
    openlog(param_1,2,0x18);
    DAT_0053d150 = DAT_0053d150 + 1;
    syslog(__pri,"[ECSDK][MDNS]%s",param_2);
    return extraout_x0_00;
  }
  syslog(__pri,"[ECSDK][MDNS]%s",param_2);
  return extraout_x0;
}

