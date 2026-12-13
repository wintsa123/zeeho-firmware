// 功能：功能未能确认；可见对 getpwuid、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011c250
// address: 0x11c250
// body: available
// range: 0x11c250-0x11c377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c2d4 to 0x114190 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c250(__uid_t param_1)

{
  __gid_t __group;
  int iVar1;
  passwd *ppVar2;
  int *piVar3;
  char acStack_400 [1024];
  
  ppVar2 = getpwuid(param_1);
  if (ppVar2 == (passwd *)0x0) {
    piVar3 = __errno_location();
    rs_strerror_r(*piVar3,acStack_400,0x400);
    (*DAT_00169ef0)(0,0xffffffff,"could not get username for userid %d: %s",param_1,acStack_400);
  }
  else {
    __group = getgid();
    iVar1 = initgroups(ppVar2->pw_name,__group);
    if (Debug != 0) {
      dbgprintf("initgroups(%s, %d): %d\n",ppVar2->pw_name,__group,iVar1);
    }
  }
  iVar1 = setuid(param_1);
  if (iVar1 != 0) {
    perror("could not set requested userid");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (Debug != 0) {
    dbgprintf("setuid(%d): %d\n",param_1,0);
  }
  snprintf(acStack_400,0x400,"rsyslogd\'s userid changed to %d",param_1);
  logmsgInternal(0xffffffff,0x2e,acStack_400,0);
  return;
}

