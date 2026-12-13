// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: ProcessTree_findProcess
// address: 0x4382cc
// body: available
// range: 0x4382cc-0x43840f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4382f8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ProcessTree_findProcess(undefined8 *param_1)

{
  __pid_t _Var1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/process/ProcessTree.c",0x15e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar5 = param_1[0x32];
  if (0 < *(int *)(lVar5 + 0xc)) {
    piVar3 = __errno_location();
    *piVar3 = 0;
    _Var1 = getpgid(*(__pid_t *)(lVar5 + 0xc));
    if ((-1 < _Var1) || (*piVar3 == 1)) {
      return *(uint *)(param_1[0x32] + 0xc);
    }
  }
  if (param_1[0x17] == 0) {
    uVar2 = Util_getPid(param_1[0x37]);
    if (0 < (int)uVar2) {
      piVar3 = __errno_location();
      *piVar3 = 0;
      _Var1 = getpgid(uVar2);
      if (-1 < _Var1) {
        return uVar2;
      }
      if (*piVar3 == 1) {
        return uVar2;
      }
      uVar6 = *param_1;
      pcVar4 = strerror(*piVar3);
      LogDebug("\'%s\' process test failed [pid=%d] -- %s\n",uVar6,uVar2,pcVar4);
    }
  }
  else {
    ProcessTree_init(1);
    if ((DAT_004a5c92 >> 7 & 1) == 0) {
      LogDebug("Process information not available -- skipping service %s process existence check for this cycle\n"
               ,*param_1);
      return (uint)((*(uint *)(param_1 + 0x31) & 0x200) == 0);
    }
    uVar2 = FUN_00437afc(*(undefined8 *)(param_1[0x17] + 0x18));
    if (-1 < (int)uVar2) {
      return uVar2;
    }
  }
  Util_resetInfo(param_1);
  return 0;
}

