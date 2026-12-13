// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Util_monitId
// address: 0x423664
// body: available
// range: 0x423664-0x4237df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x423690 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * Util_monitId(char *param_1)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    LogCritical("AssertException: idfile at %s:%d\naborting..\n","src/util.c",0x5b3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = File_exist();
  if (iVar1 == 0) {
    __stream = fopen64(param_1,"w");
    if (__stream != (FILE *)0x0) {
      pcVar3 = (char *)Util_getToken(&DAT_004a5cc8);
      fputs(pcVar3,__stream);
      LogInfo(" New Monit id: %s\n Stored in \'%s\'\n",&DAT_004a5cc8,param_1);
LAB_00423708:
      iVar1 = fclose(__stream);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        LogError("Error closing file \'%s\' -- %s\n",param_1,pcVar3);
      }
      return &DAT_004a5cc8;
    }
  }
  else {
    iVar1 = File_isFile(param_1);
    if (iVar1 == 0) {
      LogError("idfile \'%s\' is not a regular file\n",param_1);
      return (undefined *)0x0;
    }
    __stream = fopen64(param_1,"r");
    if (__stream != (FILE *)0x0) {
      iVar1 = fscanf(__stream,"%64s",&DAT_004a5cc8);
      if (iVar1 == 1) goto LAB_00423708;
      LogError("Error reading id from file \'%s\'\n",param_1);
      iVar1 = fclose(__stream);
      if (iVar1 == 0) {
        return (undefined *)0x0;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "Error closing file \'%s\' -- %s\n";
      goto LAB_004236d4;
    }
  }
  piVar2 = __errno_location();
  pcVar3 = strerror(*piVar2);
  pcVar4 = "Error opening the idfile \'%s\' -- %s\n";
LAB_004236d4:
  LogError(pcVar4,param_1,pcVar3);
  return (undefined *)0x0;
}

