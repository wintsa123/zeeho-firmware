// 功能：功能未能确认；可见对 getsockname、getnameinfo 的调用。
// rea decompile_all
// name: Socket_getLocalHost
// address: 0x4209c0
// body: available
// range: 0x4209c0-0x420ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4209e8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * Socket_getLocalHost(long param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  socklen_t local_84;
  sockaddr asStack_80 [8];
  
  if (param_1 == 0) {
    pcVar2 = "AssertException: S at %s:%d\naborting..\n";
    uVar5 = 0x21d;
  }
  else if (param_2 == (char *)0x0) {
    pcVar2 = "AssertException: host at %s:%d\naborting..\n";
    uVar5 = 0x21e;
  }
  else {
    if (param_3 != 0) {
      local_84 = 0x80;
      iVar1 = getsockname(*(int *)(param_1 + 4),asStack_80,&local_84);
      if (iVar1 == 0) {
        iVar1 = getnameinfo(asStack_80,local_84,param_2,param_3,(char *)0x0,0,1);
        if (iVar1 == 0) {
          return param_2;
        }
        if (iVar1 == -0xb) {
          piVar3 = __errno_location();
          pcVar2 = strerror(*piVar3);
        }
        else {
          pcVar2 = gai_strerror(iVar1);
        }
        pcVar4 = "Cannot translate address to hostname -- %s\n";
      }
      else {
        piVar3 = __errno_location();
        pcVar2 = strerror(*piVar3);
        pcVar4 = "Cannot translate address to hostname -- getsockname failed: %s\n";
      }
      LogError(pcVar4,pcVar2);
      return (char *)0x0;
    }
    pcVar2 = "AssertException: hostlen at %s:%d\naborting..\n";
    uVar5 = 0x21f;
  }
  LogCritical(pcVar2,"src/socket.c",uVar5);
                    /* WARNING: Subroutine does not return */
  abort();
}

