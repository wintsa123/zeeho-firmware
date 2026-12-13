// 功能：功能未能确认；可见对 connect、__errno_location 的调用。
// rea decompile_all
// name: FUN_0041f67c
// address: 0x41f67c
// body: available
// range: 0x41f67c-0x41f7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041f67c(int param_1,sockaddr *param_2,socklen_t param_3,int param_4,char *param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *__format;
  int local_10 [2];
  pollfd local_8;
  
  local_10[0] = connect(param_1,param_2,param_3);
  if (local_10[0] == 0) {
    return 1;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  if (*piVar2 == 0x73) {
    local_8.events = 5;
    local_8.fd = param_1;
    local_10[0] = poll(&local_8,1,param_4);
    if (local_10[0] == 0) {
      pcVar3 = "Connection timed out";
LAB_0041f6f8:
      strcpy(param_5,pcVar3);
      return 0;
    }
    if (local_10[0] == -1) {
      pcVar3 = strerror(*piVar2);
      __format = "Poll failed: %s";
      goto LAB_0041f720;
    }
    if ((local_8.events & 5U) == 0) {
      pcVar3 = "Not ready for I/O";
      goto LAB_0041f6f8;
    }
    local_10[1] = 4;
    iVar1 = getsockopt(param_1,1,4,local_10,(socklen_t *)(local_10 + 1));
    if (iVar1 < 0) {
      pcVar3 = strerror(*piVar2);
      __format = "Read of error details failed: %s";
      goto LAB_0041f720;
    }
    iVar1 = local_10[0];
    if (local_10[0] == 0) {
      return 1;
    }
  }
  pcVar3 = strerror(iVar1);
  __format = "%s";
LAB_0041f720:
  snprintf(param_5,0x100,__format,pcVar3);
  return 0;
}

