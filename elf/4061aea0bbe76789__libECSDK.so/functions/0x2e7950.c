// 功能：功能未能确认；可见对 strchr、snprintf 的调用。
// rea decompile_all
// name: connect_emulator
// address: 0x2e7950
// body: available
// range: 0x2e7950-0x2e7acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e79f0 to 0x1e6480 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7a24 to 0x1e6480 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7a48 to 0x1e6480 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7a90 to 0x1e6480 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7acc to 0x1e6480 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* connect_emulator(char*, char*, int) */

int connect_emulator(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  size_t param1;
  
  param1 = (size_t)param_3;
  pcVar3 = strchr(param_1,0x2c);
  if (pcVar3 == (char *)0x0) {
    iVar1 = snprintf(param_2,param1,"unable to parse \'%s\' as <console port>,<adb port>",param_1);
    return iVar1;
  }
  *pcVar3 = '\0';
  uVar4 = strtol(param_1,(char **)0x0,0);
  uVar5 = strtol(pcVar3 + 1,(char **)0x0,0);
  iVar1 = (int)uVar5;
  if ((int)uVar4 < 1 || iVar1 < 1) {
    *pcVar3 = ',';
    iVar1 = snprintf(param_2,param1,"Invalid port numbers: Expected positive numbers, got \'%s\'",
                     param_1);
    return iVar1;
  }
  lVar6 = find_emulator_transport_by_adb_port(iVar1);
  if (lVar6 != 0) {
    iVar1 = snprintf(param_2,param1,"Emulator on port %d already registered.",iVar1);
    return iVar1;
  }
  iVar2 = get_available_local_transport_index();
  if (iVar2 < 0) {
    iVar1 = snprintf(param_2,param1,"Cannot accept more emulators.");
    return iVar1;
  }
  iVar1 = local_connect_arbitrary_ports((int)uVar4,iVar1);
  if (iVar1 == 0) {
    pcVar3 = "Connected to emulator on ports %d,%d";
  }
  else {
    pcVar3 = "Could not connect to emulator on ports %d,%d";
  }
  iVar1 = snprintf(param_2,param1,pcVar3,uVar4 & 0xffffffff,uVar5 & 0xffffffff);
  return iVar1;
}

