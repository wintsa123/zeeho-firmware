// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: file_readQueue
// address: 0x419930
// body: available
// range: 0x419930-0x419ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x419960 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * file_readQueue(FILE *param_1,size_t *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  void *__ptr;
  
  if (param_1 == (FILE *)0x0) {
    LogCritical("AssertException: file at %s:%d\naborting..\n","src/file.c",0xf1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar2 = (char *)fread(param_2,1,8,param_1);
  if (pcVar2 == (char *)0x8) {
    if (0xffffe < *param_2 - 1) {
      return (void *)0x0;
    }
    __ptr = (void *)Mem_calloc(1,*param_2,"file_readQueue","src/file.c",0xfe);
    pcVar2 = (char *)fread(__ptr,1,*param_2,param_1);
    if ((char *)*param_2 == pcVar2) {
      return __ptr;
    }
    Mem_free(__ptr,"file_readQueue","src/file.c",0x100);
    iVar1 = feof(param_1);
    if ((iVar1 == 0) && (iVar1 = ferror(param_1), iVar1 == 0)) {
      pcVar3 = "Queued event file: unable to read event data -- read returned %lu bytes\n";
    }
    else {
      iVar1 = feof(param_1);
      pcVar3 = "Queued event file: unable to read event data -- %s\n";
      pcVar2 = "end of file";
      if (iVar1 == 0) {
        pcVar2 = "stream error";
      }
    }
  }
  else {
    iVar1 = feof(param_1);
    if ((iVar1 == 0) && (iVar1 = ferror(param_1), iVar1 == 0)) {
      pcVar3 = "Queued event file: unable to read event size -- read returned %lu bytes\n";
    }
    else {
      iVar1 = feof(param_1);
      pcVar3 = "Queued event file: unable to read event size -- %s\n";
      pcVar2 = "end of file";
      if (iVar1 == 0) {
        pcVar2 = "stream error";
      }
    }
  }
  LogError(pcVar3,pcVar2);
  return (void *)0x0;
}

