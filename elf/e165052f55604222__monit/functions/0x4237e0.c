// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Util_getPid
// address: 0x4237e0
// body: available
// range: 0x4237e0-0x423927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x423810 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Util_getPid(char *param_1)

{
  int iVar1;
  char *pcVar2;
  FILE *__stream;
  int *piVar3;
  char *pcVar4;
  int local_4;
  
  local_4 = -1;
  if (param_1 == (char *)0x0) {
    LogCritical("AssertException: pidfile at %s:%d\naborting..\n","src/util.c",0x5d9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = File_exist();
  if (iVar1 == 0) {
    pcVar2 = "pidfile \'%s\' does not exist\n";
  }
  else {
    iVar1 = File_isFile(param_1);
    if (iVar1 != 0) {
      __stream = fopen64(param_1,"r");
      if (__stream == (FILE *)0x0) {
        piVar3 = __errno_location();
        pcVar2 = strerror(*piVar3);
        pcVar4 = "Error opening the pidfile \'%s\' -- %s\n";
      }
      else {
        iVar1 = fscanf(__stream,"%d",&local_4);
        if (iVar1 == 1) {
          iVar1 = fclose(__stream);
          if (iVar1 != 0) {
            piVar3 = __errno_location();
            pcVar2 = strerror(*piVar3);
            LogDebug("Error closing file \'%s\' -- %s\n",param_1,pcVar2);
          }
          if (local_4 < 0) {
            local_4 = 0;
          }
          return local_4;
        }
        LogDebug("Error reading pid from file \'%s\'\n",param_1);
        iVar1 = fclose(__stream);
        if (iVar1 == 0) {
          return 0;
        }
        piVar3 = __errno_location();
        pcVar2 = strerror(*piVar3);
        pcVar4 = "Error closing file \'%s\' -- %s\n";
      }
      LogDebug(pcVar4,param_1,pcVar2);
      return 0;
    }
    pcVar2 = "pidfile \'%s\' is not a regular file\n";
  }
  LogDebug(pcVar2,param_1);
  return 0;
}

