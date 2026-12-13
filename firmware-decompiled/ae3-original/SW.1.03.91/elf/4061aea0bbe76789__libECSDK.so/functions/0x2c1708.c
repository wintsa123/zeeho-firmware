// 功能：功能未能确认；可见对 strncmp、strtol 的调用。
// rea decompile_all
// name: local_name_to_fd
// address: 0x2c1708
// body: available
// range: 0x2c1708-0x2c181f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c178c to 0x1eabb0 socket_local_server (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c17c0 to 0x1ef1d0 socket_inaddr_any_server (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c17d8 to 0x1eabb0 socket_local_server (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c17f0 to 0x1eabb0 socket_local_server (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c17fc to 0x1ec080 socket_loopback_server (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* local_name_to_fd(char const*) */

undefined8 local_name_to_fd(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  iVar1 = strncmp("tcp:",param_1,4);
  if (iVar1 == 0) {
    lVar3 = strtol(param_1 + 4,(char **)0x0,10);
    if (gListenAll < 1) {
      uVar2 = socket_loopback_server(lVar3,1);
      return uVar2;
    }
    uVar2 = socket_inaddr_any_server();
    return uVar2;
  }
  iVar1 = strncmp(param_1,"local:",6);
  if (iVar1 == 0) {
    uVar2 = socket_local_server(param_1 + 6,0,1);
    return uVar2;
  }
  iVar1 = strncmp(param_1,"localabstract:",0xe);
  if (iVar1 == 0) {
    uVar2 = socket_local_server(param_1 + 0xe,0,1);
    return uVar2;
  }
  iVar1 = strncmp(param_1,"localfilesystem:",0x10);
  if (iVar1 == 0) {
    uVar2 = socket_local_server(param_1 + 0x10,2,1);
    return uVar2;
  }
  printf("unknown local portname \'%s\'",param_1);
  return 0xffffffff;
}

