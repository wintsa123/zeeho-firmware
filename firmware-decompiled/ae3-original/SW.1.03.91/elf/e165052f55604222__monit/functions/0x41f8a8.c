// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: _resolve
// address: 0x41f8a8
// body: available
// range: 0x41f8a8-0x41f9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41f8d0 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _resolve(char *param_1,ulong param_2,uint param_3,char param_4)

{
  undefined4 uVar1;
  int __ecode;
  int *piVar2;
  char *pcVar3;
  char acStack_40 [8];
  addrinfo *local_38;
  addrinfo local_30;
  
  if (param_1 == (char *)0x0) {
    LogCritical("AssertException: hostname at %s:%d\naborting..\n","src/socket.c",0x11a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_30.ai_flags = 0;
  local_30.ai_family = 0;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  uVar1 = 0x11;
  if ((param_3 & 0xff) != 2) {
    uVar1 = 6;
  }
  local_30._8_8_ = CONCAT44(uVar1,param_3) & 0xffffffff000000ff;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  if (param_4 != '\x01') {
    if (param_4 != '\x02') {
      LogError("Invalid socket family %d\n",param_4);
      return 0;
    }
    local_30.ai_flags = 0;
    local_30.ai_family = 2;
  }
  snprintf(acStack_40,6,"%d",param_2 & 0xffffffff);
  __ecode = getaddrinfo(param_1,acStack_40,&local_30,&local_38);
  if (__ecode == 0) {
    return local_38;
  }
  if (__ecode == -0xb) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
  }
  else {
    pcVar3 = gai_strerror(__ecode);
  }
  LogError("Cannot translate \'%s\' to IP address -- %s\n",param_1,pcVar3);
  return 0;
}

