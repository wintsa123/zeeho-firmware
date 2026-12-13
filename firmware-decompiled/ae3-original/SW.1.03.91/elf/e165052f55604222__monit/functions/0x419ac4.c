// 功能：功能未能确认；可见对 snprintf、open64 的调用。
// rea decompile_all
// name: file_readProc
// address: 0x419ac4
// body: available
// range: 0x419ac4-0x419c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x419af4 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 file_readProc(undefined1 *param_1,int param_2,char *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  ssize_t sVar5;
  undefined8 uVar6;
  char acStack_100 [256];
  
  if (param_1 == (undefined1 *)0x0) {
    pcVar3 = "AssertException: buf at %s:%d\naborting..\n";
    uVar6 = 0x10d;
  }
  else {
    if (param_3 != (char *)0x0) {
      if (param_4 < 0) {
        snprintf(acStack_100,0x100,"/proc/%s",param_3);
      }
      else {
        snprintf(acStack_100,0x100,"/proc/%d/%s",param_4,param_3);
      }
      iVar1 = open64(acStack_100,0);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        uVar6 = 0;
        pcVar3 = strerror(*piVar4);
        LogDebug("Cannot open proc file \'%s\' -- %s\n",acStack_100,pcVar3);
      }
      else {
        sVar5 = read(iVar1,param_1,(long)(param_2 + -1));
        iVar2 = (int)sVar5;
        if (iVar2 < 0) {
          *param_1 = 0;
          uVar6 = 0;
          piVar4 = __errno_location();
          pcVar3 = strerror(*piVar4);
          LogDebug("Cannot read proc file \'%s\' -- %s\n",acStack_100,pcVar3);
        }
        else {
          if (param_5 != (int *)0x0) {
            *param_5 = iVar2;
          }
          param_1[iVar2] = 0;
          uVar6 = 1;
        }
        iVar1 = close(iVar1);
        if (iVar1 < 0) {
          piVar4 = __errno_location();
          pcVar3 = strerror(*piVar4);
          LogError("Failed to close proc file \'%s\' -- %s\n",acStack_100,pcVar3);
        }
      }
      return uVar6;
    }
    pcVar3 = "AssertException: name at %s:%d\naborting..\n";
    uVar6 = 0x10e;
  }
  LogCritical(pcVar3,"src/file.c",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}

