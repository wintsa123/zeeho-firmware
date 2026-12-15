// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: file_checkStat
// address: 0x4195c8
// body: available
// range: 0x4195c8-0x4196ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4195f4 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 file_checkStat(long param_1,long param_2,uint param_3)

{
  int iVar1;
  __uid_t _Var2;
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [16];
  uint local_70;
  __uid_t local_68;
  
  if (param_1 == 0) {
    pcVar3 = "AssertException: filename at %s:%d\naborting..\n";
    uVar5 = 0x9e;
  }
  else {
    if (param_2 != 0) {
      piVar4 = __errno_location();
      *piVar4 = 0;
      iVar1 = FUN_00448ed8(param_1,auStack_80);
      if (iVar1 < 0) {
        pcVar3 = strerror(*piVar4);
        LogError("Cannot stat the %s \'%s\' -- %s\n",param_2,param_1,pcVar3);
      }
      else {
        if ((local_70 & 0xf000) == 0x8000) {
          _Var2 = geteuid();
          if (local_68 == _Var2) {
            if ((local_70 & 0x1ff & (param_3 ^ 0xffffffff)) == 0) {
              return 1;
            }
            LogError("The %s \'%s\' permission 0%o is wrong, maximum 0%o allowed\n",param_2,param_1,
                     local_70 & 0x1ff,param_3 & 0x1ff);
            return 0;
          }
          pcVar3 = "The %s \'%s\' must be owned by you.\n";
        }
        else {
          pcVar3 = "The %s \'%s\' is not a regular file.\n";
        }
        LogError(pcVar3,param_2,param_1);
      }
      return 0;
    }
    pcVar3 = "AssertException: description at %s:%d\naborting..\n";
    uVar5 = 0x9f;
  }
  LogCritical(pcVar3,"src/file.c",uVar5);
                    /* WARNING: Subroutine does not return */
  abort();
}

